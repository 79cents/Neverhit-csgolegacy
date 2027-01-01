import csv
import json
import re
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(r"D:\nl\neverlose_dll_analysis")
REPO = Path(r"D:\nl\repos\Neverhit-csgolegacy")
OUT = REPO / "baseline"
AN = ROOT / "baseline"

# canonical strict -> pseudo file
txt = (ROOT / "CORE_CONTROL_GRAPH_2026-12-31.md").read_text(encoding="utf-8")
sec5 = txt.split("## 5. ", 1)[1].split("\n## 6.", 1)[0]
strict = {}
for line in sec5.splitlines():
    if not line.startswith("| `0x"):
        continue
    cols = [c.strip() for c in line.strip().strip("|").split("|")]
    if len(cols) < 4:
        continue
    m1 = re.search(r"`(0x[0-9A-Fa-f]+)`", cols[0])
    m4 = re.search(r"`([^`]+\.c)`", cols[3])
    if m1 and m4:
        strict[int(m1.group(1), 16)] = m4.group(1)

pending = {
    0x41366790: "core_366790_41366790_deobf1.c",
    0x413C54C0: "core_3c54c0_413c54c0_deobf0.c",
    0x41428C40: "core_428c40_41428c40_deobf1.c",
    0x4148F180: "core_48f180_4148f180_deobf1.c",
    0x414965F0: "core_4965f0_414965f0_deobf1.c",
    0x414B4A30: "core_4b4a30_414b4a30_deobf0.c",
    0x41503480: "core_503480_41503480_deobf0.c",
    0x415728F0: "core_5728f0_415728f0_deobf0.c",
    0x415D7C80: "core_5d7c80_415d7c80_deobf0.c",
    0x419951E0: "core_9951e0_419951e0_deobf0.c",
    0x41B7DB60: "core_b7db60_41b7db60_deobf1.c",
    0x41B876B0: "core_b876b0_41b876b0_deobf0.c",
    0x41BC1CF0: "core_bc1cf0_41bc1cf0_deobf0.c",
    0x41E035F0: "core_e035f0_41e035f0_deobf0.c",
    0x41E04AB0: "core_e04ab0_41e04ab0_deobf0.c",
    0x41E08700: "core_e08700_41e08700_deobf0.c",
    0x42030F40: "core_030f40_42030f40_deobf0.c",
}
allmap = {**strict, **pending}

# N1 status by VA
n1status = {}
with open(REPO / "baseline" / "N1_function_universe.csv", encoding="utf-8") as f:
    for r in csv.DictReader(f):
        n1status[int(r["va"], 16)] = r["function_status"]

def status(a):
    if a in strict:
        return "strict"
    if a in pending:
        return "pending_clean"
    return n1status.get(a, "not_in_universe")

# all direct function calls in canonical strict + pending pseudocode
call_re = re.compile(r"func_0x([0-9a-fA-F]{8})")
edges_by_pair = defaultdict(list)
out = defaultdict(lambda: defaultdict(list))
inc = defaultdict(lambda: defaultdict(list))
for src, cf in allmap.items():
    p = ROOT / cf
    if not p.exists():
        continue
    lines = p.read_text(encoding="utf-8-sig", errors="ignore").splitlines()
    for ln, line in enumerate(lines, 1):
        for m in call_re.finditer(line):
            dst = int(m.group(1), 16)
            edges_by_pair[(src, dst)].append((ln, cf, line.strip()[:200]))
            out[src][dst].append((ln, cf))
            inc[dst][src].append((ln, cf))

# Round 24 strict additions (17)
ROUND24 = {
    0x413999E0: ("actor state snapshot/copy", "OTHER_ROUND24",
                 "no direct Lua-stack or FS-TLS evidence; calls 0x41396300 and stack-cookie check 0x41DA7C5C",
                 "calls 0x41396300, 0x41DA7C5C"),
    0x41459880: ("Lua table setup helper", "LUA",
                 "called by member-registration 0x41927920 and writer registrar 0x41A39380; calls stack check 0x41DB91F0, 0x41DB9620, 0x41DB9820, and error throw 0x41DAC0C0",
                 "direct callers are Lua register chain; stack/TValue calls"),
    0x41479120: ("Lua table/vector formatting helper", "LUA",
                 "called by 0x41494F90; calls stack top/set-top 0x41DB9040/0x41DB9050, five push-number 0x41DB97B0 and five push-string 0x41DB9E10 sites",
                 "strong stack/format loop evidence"),
    0x4148B150: ("interval/geometry helper", "OTHER_ROUND24",
                 "only direct callee is 0x414F21D0; no Lua-stack or FS-TLS edge",
                 "non-runtime geometry"),
    0x414AC330: ("lazy client.dll signature resolver", "RESOLVER",
                 "callers 0x41494D80/0x414B2930 call it before vtable dispatch loop; decodes 'client.dll', resolves 0x412A3310, uses FS:[0x2C] epoch and 0x41DA7C6A/0x41DA7CE4",
                 "TLS consumer; not a TLS implementation"),
    0x4150A130: ("command/actor helper", "OTHER_ROUND24",
                 "calls 0x414FAAE0 x2, 0x41B6ABD0, 0x41DA7C5C; no Lua-stack/TLS epoch evidence",
                 "command actor helper"),
    0x41573E80: ("2D angular difference/metric helper", "OTHER_ROUND24",
                 "calls 0x42026D1B x4, 0x42031040 x2, 0x41DA7C5C; no Lua/TLS epoch evidence",
                 "math + cookie check"),
    0x41575380: ("angle-to-direction vector helper", "OTHER_ROUND24",
                 "calls 0x42030390 x2 and 0x420338D0 x2; no Lua/TLS evidence",
                 "trig vector helper"),
    0x4159F590: ("command/event helper", "COMMAND_BRIDGE",
                 "called by command update 0x41595380; reads 0x42500864 listener table, calls Lua stack helper 0x41DBD620, lock helpers 0x41DAA472/0x41DAA4A4, error helpers 0x41DA8AFC/0x41DA8DAC/0x42028CEF",
                 "command/event to Lua/runtime bridge"),
    0x41B86230: ("entity array getter", "OTHER_ROUND24",
                 "calls only 0x41DA7C5C; no Lua/TLS epoch evidence",
                 "entity array, cookie check"),
    0x41DA7BAC: ("lock/initialization wait helper (historical name)", "RUNTIME",
                 "only callers 0x41342820 (0x50-stride vector grow) and 0x414B8870 (0xF1A0-stride pool grow) pass block sizes/alignment; loops on 0x42025D15/0x42025F67 then failure helpers 0x41DA8937/0x41DA8C98/0x4200A118",
                 "allocation retry gate is better-supported than init wait"),
    0x41DA7CB9: ("TLS slot clear (historical name)", "RUNTIME",
                 "calls indirect lock 0x421B8CC0(0x4251853C), writes *param=0, indirect unlock 0x421B8F24, then 0x421B8FBC(0x42518538); no FS:[0x2C] or 0x42518540 access",
                 "lock-protected pointer reset; TLS-slot-clear label unsupported"),
    0x41DB9910: ("Lua stack/table register helper", "LUA",
                 "called by 0x41927920 and 0x41A39380; bounds-checks stack, writes TValue tag -9, calls 0x41DB00F0, grows via 0x41DBE330, error path 0x41DAB660/0x41DAB870",
                 "stack write + grow evidence"),
    0x41DB9BE0: ("Lua stack/table write helper", "LUA",
                 "called by 0x41494F90, 0x414BF4F0, 0x415728F0, 0x41A39380; writes TValue tag -12, calls 0x41E04F90, grows via 0x41DBE330",
                 "stack write + grow evidence"),
    0x41DB9EB0: ("Lua userdata/table helper", "LUA",
                 "called by 0x41927920 and 0x41A39380; reads TValue via 0x41DBA520, converts via 0x41E05930, moves two dwords; conditional flag bit4 free-list path",
                 "stack/TValue move evidence"),
    0x4200D2F0: ("strstr-like substring search", "OTHER_ROUND24",
                 "no direct internal calls; callers 0x414B8A10 and 0x415A4C60",
                 "string search implementation"),
    0x42030090: ("CRT floating-point routine", "OTHER_ROUND24",
                 "calls 0x42027064, 0x420447EF, 0x42044935 x3, 0x420454D7, 0x42051533; caller 0x4149DFE0",
                 "math/CRT"),
}

PRIMARY = {
    0x41459880, 0x41479120, 0x414AC330, 0x4159F590, 0x41DA7BAC,
    0x41DA7CB9, 0x41DB9910, 0x41DB9BE0, 0x41DB9EB0,
}

# context + supporting nodes used for module aggregation
MODULE = {
    # Lua register chain / context
    0x41927920: "LUA",
    0x41A39380: "LUA",
    0x41A241F0: "LUA",
    0x419F7C80: "LUA",
    # Round-24 Lua stack nodes
    0x41459880: "LUA",
    0x41479120: "LUA",
    0x41DB9910: "LUA",
    0x41DB9BE0: "LUA",
    0x41DB9EB0: "LUA",
    # direct Lua stack/table primitives observed in call graph
    0x41DB91F0: "LUA",
    0x41DB9040: "LUA",
    0x41DB9050: "LUA",
    0x41DB9620: "LUA",
    0x41DB97B0: "LUA",
    0x41DB9E10: "LUA",
    0x41DBA520: "LUA",
    0x41DAC0C0: "LUA",
    0x41DAC370: "LUA",
    0x41DBE330: "LUA",
    0x41DAB660: "LUA",
    0x41DAB870: "LUA",
    0x41DBD620: "LUA",
    0x413D4550: "LUA",
    0x413DFD40: "LUA",
    0x4135F5F0: "LUA",
    0x41494F90: "LUA",
    0x414BF4F0: "LUA",
    0x415728F0: "LUA",
    0x4132CAB0: "LUA",
    0x41334340: "LUA",
    0x413833B0: "LUA",
    0x41382BD0: "LUA",
    0x41394770: "LUA",
    0x41DBD570: "LUA",
    # TLS epoch primitives
    0x41DA7C6A: "TLS",
    0x41DA7CE4: "TLS",
    0x41DA7E9B: "TLS",
    # Resolver
    0x414AC330: "RESOLVER",
    # Runtime/allocator/lock/error
    0x41DA7BAC: "RUNTIME",
    0x41DA7B7C: "RUNTIME",
    0x41DA7CB9: "RUNTIME",
    0x41DA7C5C: "RUNTIME",
    0x41DA8AFC: "RUNTIME",
    0x41DA8DAC: "RUNTIME",
    0x41DA8937: "RUNTIME",
    0x41DA8C98: "RUNTIME",
    0x4200A118: "RUNTIME",
    0x42025D15: "RUNTIME",
    0x42025F67: "RUNTIME",
    0x42025FA2: "RUNTIME",
    0x41DAA472: "RUNTIME",
    0x41DAA4A4: "RUNTIME",
    0x41DA7BE5: "RUNTIME",
    0x4200ACE5: "RUNTIME",
    0x42028CEF: "RUNTIME",
    0x4137C3A0: "RUNTIME",
    # Command bridge
    0x4159F590: "COMMAND_BRIDGE",
}

CONTEXT_LABEL = {
    0x41927920: "member-registration visitor",
    0x41A39380: "Lua writer registrar",
    0x41A241F0: "lazy descriptor initializer / selector-1 context",
    0x419F7C80: "Lua registration caller (previous N3 context; noncanonical)",
    0x41DA7C6A: "TLS epoch wait/acquire",
    0x41DA7CE4: "TLS epoch publish",
    0x41DA7E9B: "TLS helper leaf (calls 0x41DA7EB0)",
    0x414AC330: "lazy client.dll resolver",
    0x41DA7BAC: "block allocation retry gate",
    0x41DA7CB9: "lock-protected pointer reset",
    0x41DA7C5C: "stack-cookie check / fastfail",
    0x41DA7B7C: "allocator wait-loop sibling",
    0x41DA8AFC: "terminal runtime error helper",
    0x41DA8DAC: "terminal runtime error helper",
    0x41DA8937: "small object clear helper",
    0x41DA8C98: "small object clear helper",
    0x4200A118: "runtime error/abort message helper",
    0x42025D15: "allocation retry helper A (unresolved pseudocode)",
    0x42025F67: "allocation retry helper B",
    0x41DAA472: "lock helper",
    0x41DAA4A4: "unlock helper",
    0x41DA7BE5: "runtime allocation/free helper",
    0x42028CEF: "fastfail/terminate helper",
    0x4137C3A0: "allocation/exception path helper",
}

# write inventory for 17 Round24
inv_fields = ["va", "module", "round24_role", "function_status", "pseudocode_file",
              "direct_call_sites", "direct_unique_callees", "inbound_call_sites",
              "inbound_unique_callers", "inbound_callers", "module_assignment_basis", "notes"]
inventory = []
for a in sorted(ROUND24):
    role, module, basis, notes = ROUND24[a]
    outs = out.get(a, {})
    ins = inc.get(a, {})
    inventory.append({
        "va": f"0x{a:08X}",
        "module": module,
        "round24_role": role,
        "function_status": status(a),
        "pseudocode_file": allmap.get(a, ""),
        "direct_call_sites": sum(len(v) for v in outs.values()),
        "direct_unique_callees": len(outs),
        "inbound_call_sites": sum(len(v) for v in ins.values()),
        "inbound_unique_callers": len(ins),
        "inbound_callers": ";".join(f"0x{x:08X}" for x in sorted(ins)),
        "module_assignment_basis": basis,
        "notes": notes,
    })
with open(OUT / "N26_round24_inventory.csv", "w", newline="", encoding="utf-8") as f:
    w = csv.DictWriter(f, fieldnames=inv_fields)
    w.writeheader()
    w.writerows(inventory)

# N2 labels for comparison
n2map = {}
with open(OUT / "N2_module_function_map.csv", encoding="utf-8") as f:
    for row in csv.DictReader(f):
        n2map[int(row["va"], 16)] = row["module_id"]

# edges: outbound from primary + registration context; inbound to primary; outbound from Round24 other (for completeness)
edge_rows = []
def add_edge(src, dst, scope):
    src_mod = MODULE.get(src, "UNRESOLVED")
    dst_mod = MODULE.get(dst, "UNRESOLVED")
    recs = edges_by_pair.get((src, dst), [])
    if not recs:
        return
    lines = [str(x[0]) for x in recs]
    cf = recs[0][1]
    # for a same src/dst edge all should be in same file
    edge_rows.append({
        "src_va": f"0x{src:08X}",
        "src_status": status(src),
        "src_module": src_mod,
        "src_label": CONTEXT_LABEL.get(src, ROUND24.get(src, ("",))[0]),
        "dst_va": f"0x{dst:08X}",
        "dst_status": status(dst),
        "dst_module": dst_mod,
        "dst_label": CONTEXT_LABEL.get(dst, ROUND24.get(dst, ("",))[0]),
        "edge_scope": scope,
        "call_site_count": len(recs),
        "line_numbers": ";".join(lines),
        "evidence_file": cf,
        "evidence_excerpt": recs[0][2],
    })

# primary outbound
for src in sorted(PRIMARY):
    for dst in sorted(out.get(src, {})):
        add_edge(src, dst, "primary_out")
# registration context outbound (only to assigned or primary/Lua-relevant targets? all direct calls)
for src in [0x41927920, 0x41A39380, 0x41A241F0]:
    for dst in sorted(out.get(src, {})):
        add_edge(src, dst, "registration_context_out")
# inbound to primary
for dst in sorted(PRIMARY):
    for src in sorted(inc.get(dst, {})):
        add_edge(src, dst, "inbound_to_primary")
# outbound from other Round24 functions (all)
for src in sorted(ROUND24):
    if src in PRIMARY:
        continue
    for dst in sorted(out.get(src, {})):
        add_edge(src, dst, "other_round24_out")

# dedupe identical (src,dst,scope); sort
seen = set()
uniq_edges = []
for r in edge_rows:
    key = (r["src_va"], r["dst_va"], r["edge_scope"])
    if key in seen:
        continue
    seen.add(key)
    uniq_edges.append(r)
uniq_edges.sort(key=lambda r: (r["edge_scope"], r["src_va"], r["dst_va"]))
edge_fields = ["src_va", "src_status", "src_module", "src_label", "dst_va", "dst_status",
               "dst_module", "dst_label", "edge_scope", "call_site_count", "line_numbers",
               "evidence_file", "evidence_excerpt"]
with open(OUT / "N26_lua_runtime_edges.csv", "w", newline="", encoding="utf-8") as f:
    w = csv.DictWriter(f, fieldnames=edge_fields)
    w.writeheader()
    w.writerows(uniq_edges)

# indirect/global evidence rows (manual, from inspected pseudocode)
indirect = [
    ("0x41DA7C6A", "TLS", "indirect_call", "_DAT_421B8CC0", "lock-acquire/guard", "10", "core_da7c6a_41da7c6a_deobf0.c", "calls indirect pointer with 0x4251853C"),
    ("0x41DA7C6A", "TLS", "indirect_call", "_DAT_421B8F24", "lock-release", "15", "core_da7c6a_41da7c6a_deobf0.c", "calls indirect pointer with 0x4251853C"),
    ("0x41DA7C6A", "TLS", "tls_field_access", "FS:[0x2C]+0x42518540*4+8", "write _DAT_422626EC", "19", "core_da7c6a_41da7c6a_deobf0.c", "TLS slot local epoch store"),
    ("0x41DA7C6A", "TLS", "direct_call_unresolved", "0x41DA7D35", "wait-loop leaf (no pseudocode)", "23", "core_da7c6a_41da7c6a_deobf0.c", "loop when epoch is -1"),
    ("0x41DA7CE4", "TLS", "indirect_call", "_DAT_421B8CC0", "lock-acquire/guard", "10", "core_da7ce4_41da7ce4_deobf0.c", "locks 0x4251853C"),
    ("0x41DA7CE4", "TLS", "global_increment", "_DAT_422626EC", "epoch counter", "11", "core_da7ce4_41da7ce4_deobf0.c", "increments epoch"),
    ("0x41DA7CE4", "TLS", "tls_field_access", "FS:[0x2C]+0x42518540*4+8", "publish epoch", "13", "core_da7ce4_41da7ce4_deobf0.c", "stores epoch into TLS slot"),
    ("0x41DA7CE4", "TLS", "indirect_call", "_DAT_421B8F24", "lock-release", "14", "core_da7ce4_41da7ce4_deobf0.c", "unlocks 0x4251853C"),
    ("0x41DA7CE4", "TLS", "indirect_call", "_DAT_421B8FBC", "notify/release helper", "15", "core_da7ce4_41da7ce4_deobf0.c", "argument 0x42518538"),
    ("0x41DA7CB9", "RUNTIME", "indirect_call", "_DAT_421B8CC0", "lock-acquire/guard", "8", "core_da7cb9_41da7cb9_deobf0.c", "locks 0x4251853C"),
    ("0x41DA7CB9", "RUNTIME", "pointer_write", "*param_1", "clear caller pointer", "9", "core_da7cb9_41da7cb9_deobf0.c", "writes 0"),
    ("0x41DA7CB9", "RUNTIME", "indirect_call", "_DAT_421B8F24", "lock-release", "10", "core_da7cb9_41da7cb9_deobf0.c", "unlocks 0x4251853C"),
    ("0x41DA7CB9", "RUNTIME", "indirect_call", "_DAT_421B8FBC", "notify/release helper", "11", "core_da7cb9_41da7cb9_deobf0.c", "argument 0x42518538; no FS:[0x2C] access"),
    ("0x414AC330", "RESOLVER", "tls_field_access", "FS:[0x2C]+0x42518540*4+8", "compare with _DAT_425057FC", "47", "core_4ac330_414ac330_deobf0.c", "conditional TLS epoch acquire"),
    ("0x414AC330", "RESOLVER", "global_compare", "_DAT_425057FC", "epoch/cache token", "48", "core_4ac330_414ac330_deobf0.c", "if local epoch < token, call 0x41DA7C6A"),
    ("0x414AC330", "RESOLVER", "direct_call", "0x412A3310", "resolver call", "76", "core_4ac330_414ac330_deobf0.c", "stores result in _DAT_425057F0"),
    ("0x414AC330", "RESOLVER", "indirect_call", "_DAT_421B8DFC", "resolve DLL handle", "74", "core_4ac330_414ac330_deobf0.c", "argument stack string client.dll"),
    ("0x41A241F0", "LUA", "tls_field_access", "FS:[0x2C]+0x42518540*4+8", "compare with _DAT_42513880", "19", "core_a241f0_41a241f0_deobf0.c", "Lua descriptor initializer uses TLS epoch"),
    ("0x41A241F0", "LUA", "global_compare", "_DAT_42513880", "epoch/cache token", "20", "core_a241f0_41a241f0_deobf0.c", "calls 0x41DA7C6A when behind"),
    ("0x41A241F0", "LUA", "global_return", "_DAT_425114D4", "returned object/state", "34", "core_a241f0_41a241f0_deobf0.c", "returns static object after init"),
    ("0x4159F590", "COMMAND_BRIDGE", "indirect_call", "0x42500864", "event listener lookup", "69", "core_59f590_4159f590_deobf0.c", "reads listener table base"),
    ("0x4159F590", "COMMAND_BRIDGE", "indirect_call", "(*in_stack_0000002c+8)", "callback dispatch", "114", "core_59f590_4159f590_deobf0.c", "invokes callback object vtable+8"),
    ("0x4159F590", "COMMAND_BRIDGE", "direct_call", "0x41DBD620", "Lua stack helper", "120", "core_59f590_4159f590_deobf0.c", "command/event path calls Lua stack helper"),
]
ind_fields = ["src_va", "src_module", "kind", "target_symbol", "meaning_candidate", "line_numbers", "evidence_file", "evidence_note"]
with open(OUT / "N26_runtime_indirect_refs.csv", "w", newline="", encoding="utf-8") as f:
    w = csv.writer(f)
    w.writerow(ind_fields)
    for r in indirect:
        w.writerow([r[0], r[1], r[2], r[3], r[4], r[5], r[6], r[7]])

# module edge aggregation from all canonical edges with both endpoints assigned
mod_pairs = defaultdict(lambda: [0, set()])
module_edge_rows = []
for (src, dst), recs in edges_by_pair.items():
    if src in MODULE and dst in MODULE:
        key = (MODULE[src], MODULE[dst])
        mod_pairs[key][0] += len(recs)
        mod_pairs[key][1].add((src, dst))
        module_edge_rows.append({
            "src_module": MODULE[src],
            "dst_module": MODULE[dst],
            "src_va": f"0x{src:08X}",
            "dst_va": f"0x{dst:08X}",
            "call_site_count": len(recs),
            "line_numbers": ";".join(str(x[0]) for x in recs),
            "evidence_file": recs[0][1],
        })
module_edge_rows.sort(key=lambda r: (r["src_module"], r["dst_module"], r["src_va"], r["dst_va"]))
with open(OUT / "N26_module_edges.csv", "w", newline="", encoding="utf-8") as f:
    w = csv.DictWriter(f, fieldnames=["src_module", "dst_module", "src_va", "dst_va", "call_site_count", "line_numbers", "evidence_file"])
    w.writeheader()
    w.writerows(module_edge_rows)
mod_edges = []
for (s, d), (n, pairs) in sorted(mod_pairs.items(), key=lambda kv: (-kv[1][0], kv[0])):
    mod_edges.append({"src_module": s, "dst_module": d, "call_sites": n, "unique_edges": len(pairs)})

# module node counts
primary_mod = Counter(ROUND24[a][1] for a in ROUND24)
focused_mod = Counter(ROUND24[a][1] for a in PRIMARY)
context_mod = Counter(MODULE.values())

summary = {
    "report": "N26 Lua/runtime module relationships",
    "date": "2027-01-01",
    "method": "direct func_0x calls in canonical strict/pending pseudocode; module labels assigned from call-chain and data-structure evidence, not function names",
    "round24_total": len(ROUND24),
    "focused_round24_count": len(PRIMARY),
    "primary_modules": dict(primary_mod),
    "focused_modules": dict(focused_mod),
    "assigned_node_modules": dict(context_mod),
    "module_edges": mod_edges,
    "unresolved_callees_primary": sorted({
        f"0x{dst:08X}" for src in PRIMARY for dst in out.get(src, {}) if dst not in MODULE
    }),
    "checks": {
        "round24_rows": len(inventory) == 17,
        "all_round24_strict": all(x["function_status"] == "strict" for x in inventory),
        "primary9_count": len(PRIMARY) == 9,
        "all_primary_have_pseudocode": all(allmap.get(a) for a in PRIMARY),
    },
}
(OUT / "N26_module_summary.json").write_text(json.dumps(summary, ensure_ascii=False, indent=2), encoding="utf-8")

# report
r = summary
report = f"""# N26 Lua 与运行时模块关系报告

日期：2027-01-01  
身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

> 编号说明：N25-N28 为新规划编号，与既有 N0-N4 并行。本报告是 N26 的独立模块关系研究；N27、N28 尚未开始。

## 1. 方法与边界

- 主证据：canonical strict + pending_clean 的 Ghidra 伪代码中的直接 `func_0x...` 调用；逐条保留调用点、伪代码文件和行号。
- 模块归属依据：调用链、栈/TValue 布局、FS:[0x2C] TLS 访问、分配/锁/错误路径等结构证据。**不以函数名或单一助记符作为模块依据**。
- 外部脚本仅作辅助：`core_927920_41927920_deobf0.c` 的 metatable/registration 结构和 Round 24 报告中的对照；N3 的 `0x419F7C80` 链仅作上下文，不作为本轮主证据。
- 范围：Round 24 的 17 个 strict 函数中，挑出 9 个与 Lua/TLS/运行时直接相关的函数，并沿其直接调用/被调用关系扩展到关键上下文节点。其余 8 个 Round 24 函数列在 `OTHER_ROUND24`，不强行归入 Lua/TLS 模块。

## 2. 结论摘要

- Round 24 17 个函数中，本轮聚焦 9 个：`0x41459880`、`0x41479120`、`0x41DB9910`、`0x41DB9BE0`、`0x41DB9EB0`（LUA）；`0x414AC330`（RESOLVER）；`0x4159F590`（COMMAND_BRIDGE）；`0x41DA7BAC`、`0x41DA7CB9`（RUNTIME）。
- 其余 8 个 Round 24 函数为 actor/geometry/math/entity/string 模块，不作为 Lua/TLS 模块。
- **已确认的跨模块关系：**
  - Lua writer registrar `0x41A39380` → Round 24 Lua 节点 `0x41459880`×6、`0x41DB9910`、`0x41DB9BE0`、`0x41DB9EB0`×7 等；并调用 `0x41927920` 和 `0x41A241F0`。
  - member-registration `0x41927920` → `0x41459880`×2、`0x41DB9910`×2、`0x41DB9EB0`×2，并设置 `+200` 的 `0x10000`/`0x8000000` 标志。
  - Lua selector-1 initializer `0x41A241F0` 使用同一 TLS epoch 机制：`0x41DA7C6A`、`0x41DA7CE4`、`0x41DA7E9B`。
  - lazy resolver `0x414AC330` 同样使用 `0x41DA7C6A`/`0x41DA7CE4`，并在解析后通过 `_DAT_425057F0(1)` 调用缓存指针。
  - command update `0x41595380` → command/event helper `0x4159F590` → Lua stack helper `0x41DBD620` 与 runtime error/lock helpers。
  - 大块分配调用者 `0x41342820`（0x50 stride）和 `0x414B8870`（0xF1A0 stride）→ `0x41DA7BAC`；它循环重试 `0x42025D15`/`0x42025F67`，失败进入 `0x41DA8937`/`0x41DA8C98`/`0x4200A118`。
- **需要降级的历史标签：**
  - `0x41DA7BAC` 更符合“大块分配重试门”，而不是已证实的“初始化等待”；它没有直接访问初始化状态字段，调用者是 vector/pool 扩容路径。
  - `0x41DA7CB9` 没有 `FS:[0x2C]` 或 `_DAT_42518540` 访问；它只是锁 `0x4251853C`、写 `*param_1=0`、解锁、通知 `0x42518538` 的“锁保护指针重置”，不能继续称为已证实的 TLS slot clear。
  - `0x41DA7C5C` 是 stack-cookie 比较/`0xc0000409` fastfail 路径，不是 TLS；Round 24 多个函数对它的调用只是安全 cookie guard。

## 3. 模块节点表

### 3.1 Round 24 聚焦节点（9）

| 地址 | N26 模块 | Round 24 原始描述 | 直接调用点 | 唯一 callee | 直接 caller |
|---|---|---|---:|---:|---|
""" + "\n".join(
    f"| `{x['va']}` | `{x['module']}` | {x['round24_role']} | {x['direct_call_sites']} | {x['direct_unique_callees']} | {x['inbound_callers'] or '—'} |"
    for x in inventory if int(x["va"], 16) in PRIMARY
) + f"""

### 3.2 其余 Round 24 节点（8）

| 地址 | 模块 | 原始描述 | 直接 callee |
|---|---|---|---:|
""" + "\n".join(
    f"| `{x['va']}` | `{x['module']}` | {x['round24_role']} | {x['direct_unique_callees']} |"
    for x in inventory if int(x["va"], 16) not in PRIMARY
) + f"""

### 3.3 与 N2 候选模块的关系

| 地址 | N2 模块 | N26 模块 | 说明 |
|---|---|---|---|
""" + "\n".join(
    f"| `{x['va']}` | `{n2map.get(int(x['va'], 16), 'UNKNOWN')}` | `{x['module']}` | {'N26 对 N2 的子图细分' if n2map.get(int(x['va'], 16)) != x['module'] else '一致'} |"
    for x in inventory
) + f"""

## 4. 主要关系图

```text
Lua registration chain (context)
  0x419F7C80 (noncanonical, N3 context)
      -> 0x41A39380 (writer registrar)
           -> 0x41927920 (member registration visitor)
                -> 0x41459880 [LUA]  x2
                -> 0x41DB9910 [LUA]  x2
                -> 0x41DB9EB0 [LUA]  x2
                -> 0x41DB91F0 / 0x41DAC0C0 [LUA support]
           -> 0x41459880 [LUA]  x6
           -> 0x41DB9910 [LUA]  x1
           -> 0x41DB9BE0 [LUA]  x1
           -> 0x41DB9EB0 [LUA]  x7
           -> 0x41A241F0 [LUA lazy initializer]
                -> 0x41DA7C6A [TLS] -> 0x41DA7D35 (unresolved)
                -> 0x41DA7E9B [TLS] -> 0x41DA7EB0 (unresolved)
                -> 0x41DA7CE4 [TLS]
           -> 0x41DBD620 [LUA support] x3

Lazy interface resolver
  0x41494D80 / 0x414B2930 -> 0x414AC330 [RESOLVER]
      -> 0x41DA7C6A [TLS]
      -> 0x412A3310 (resolve cached function pointer)
      -> 0x41DA7CE4 [TLS]
      -> _DAT_425057F0(1)

Command/event bridge
  0x41595380 command update -> 0x4159F590 [COMMAND_BRIDGE]
      -> 0x41DBD620 [LUA support]
      -> 0x41DA8AFC / 0x41DA8DAC / 0x42028CEF [RUNTIME]
      -> 0x41DAA472 / 0x41DAA4A4 [RUNTIME lock pair]
      -> 0x4132CAB0 / 0x41346B50 / 0x4134BAD0 / ... (other cleanup/adapter nodes)

Allocation retry gate
  0x41342820 (stride 0x50) / 0x414B8870 (stride 0xF1A0) -> 0x41DA7BAC [RUNTIME]
      -> 0x42025D15 / 0x42025F67
      -> 0x41DA8937 / 0x41DA8C98 / 0x4200A118
```

### 4.1 模块边汇总（两端均已分配模块）

下表由 canonical strict + pending_clean 的已分配节点汇总；其中 `0x415728F0` 为 pending_clean 上下文节点，9 个主节点均为 strict。逐个 edge 的行号和文件见 `baseline/N26_module_edges.csv`。

| 源模块 | 目标模块 | call sites | 唯一 src→dst 边 |
|---|---|---:|---:|
""" + "\n".join(
    f"| `{e['src_module']}` | `{e['dst_module']}` | {e['call_sites']} | {e['unique_edges']} |"
    for e in mod_edges
) + f"""

逐条证据见 `baseline/N26_module_edges.csv`；未分配模块的目标列在 `N26_module_summary.json` 的 `unresolved_callees_primary`。

## 5. Lua 模块（LUA）

### 5.1 归属证据

- `0x41927920` 的伪代码存在 `0x10000` / `0x8000000` 两个分支，直接调用 `0x41459880`、`0x41DB9910`、`0x41DB9EB0` 并修改 `param_1[2]+200` 标志；这与 N3 的 metatable/member-registration 语义一致。
- `0x41A39380` 按 `param_2` 1..5 选择不同 writer descriptor，随后调用 `0x41459880`、`0x41DB9910`、`0x41DB9BE0`、`0x41DB9EB0`、`0x41DBD620` 等；它还调用 `0x41927920` 与 `0x41A241F0`，属于 Lua binding/registration 层。
- 这些函数共享栈结构证据：`+0x10` 基址、`+0x14` 当前 top、`+0x18` end，栈槽为 8 字节；TValue tag 出现 `-5`、`-9`、`-12` 等小负值。
- 例如 `0x41479120` 直接调用 `0x41DB9040`（`(top-base)>>3`）、`0x41DB9050`（set top）、`0x41DB91F0`（stack capacity/8000 上限）、`0x41DB97B0`（写入 double）和 `0x41DB9E10`（写入 string）。
- `0x41DB9910` / `0x41DB9BE0` 都调用 `0x41DBE330` 进行栈数组扩容；`0x41DB9EB0` 调用 `0x41DBA520` 解析栈槽并通过 `0x41E05930` 写回两 dword。

### 5.2 主要调用关系

- `0x41459880` → `0x41DB91F0` / `0x41DAC0C0` / `0x412B6250` / `0x41DB9820` / `0x41DB9620`。
- `0x41479120` → `0x4135F5F0`、`0x413D4550`、`0x413DFD40`×2、`0x41DB9040`、`0x41DB9050`、`0x41DB91F0`×5、`0x41DB97B0`×5、`0x41DB9E10`×5、`0x41DAC0C0`×5。
- `0x41DB9910` → `0x41DAB660`、`0x41DAB870`、`0x41DAC370`、`0x41DB00F0`、`0x41DBE330`。
- `0x41DB9BE0` → `0x41DAB660`、`0x41DAB870`、`0x41DAC370`、`0x41DBE330`、`0x41E04F90`。
- `0x41DB9EB0` → `0x41DBA520`、`0x41E05930`。
- `0x41A39380` / `0x41927920` 的调用点和计数见 `N26_lua_runtime_edges.csv`（`registration_context_out`）。

## 6. TLS 与初始化相关模块

### 6.1 `0x41DA7C6A` / `0x41DA7CE4`：TLS epoch guard

- `0x414AC330` 在 `core_4ac330_414ac330_deobf0.c:47` 比较 `FS:[0x2C]+_DAT_42518540*4+8` 与 `_DAT_425057FC`；不满足时在行 48 调用 `0x41DA7C6A`。
- `0x41DA7C6A` 行 10 间接调用 `_DAT_421B8CC0(0x4251853C)`；行 12–21 检查 `*param_1` 为 0 / -1 / 其他，并在行 19 写入 `FS:[0x2C]` 派生的 TLS 字段。
- `0x41DA7CE4` 行 11 自增 `_DAT_422626EC`，行 12 写入 `*param_1`，行 13 写入 TLS slot，行 14 释放锁，行 15 调用 `_DAT_421B8FBC(0x42518538)`。
- `0x41A241F0` 使用同一对 epoch 函数保护自身的 lazy initializer；因此 Lua 注册层与 TLS 层存在直接跨模块边。
- `0x41DA7E9B` 是 `0x41A241F0` 初始化序列中的叶子（调用 `0x41DA7EB0`）；其具体语义未确认。

### 6.2 `0x41DA7BAC`：分配重试门，而非已确认初始化等待

- Round 24 称其为 lock/initialization wait，但直接 caller 是：
  - `0x41342820`：0x50 stride 的 vector grow；在 `0x41342820` 行 29 以 `(uVar6*0x50, (0x33<uVar6)*0x10+0x10)` 调用。
  - `0x414B8870`：0xF1A0 stride 的 pool grow；在行 63 调用，参数上下文包含 `uStack_28*0xF1A0` 与 0x20。
- 函数体循环调用 `0x42025D15` 与 `0x42025F67`；两者都没有完整可审计伪代码（`0x42025D15` 无 `.c`，`0x42025F67` 仅调用 `0x42025FA2`/间接表）。失败分支走 `0x41DA8937`、`0x41DA8C98`、`0x4200A118`。
- 同族上下文函数 `0x41DA7B7C` 使用 `0x42032493` 代替 `0x42025D15`，但共享 `0x42025F67` 和同一组失败 helper；它由 allocation/exception helper `0x4137C3A0` 调用，进一步支持“分配重试/阻塞门”而非初始化等待的解释。
- 因此本轮只确认它是“大块分配的重试/阻塞门候选”，不把它标成已验证的初始化等待函数。

### 6.3 `0x41DA7CB9`：不能确认为 TLS slot clear

- 函数体只有：锁 `0x4251853C`、`*param_1=0`、解锁、调用 `_DAT_421B8FBC(0x42518538)`。
- 没有出现 `FS:[0x2C]`、`_DAT_42518540` 或 epoch 字段；caller 为 `0x41477AF0`、`0x414B2B20`。
- 因此本轮把其模块角色降级为 `RUNTIME / lock-protected pointer reset`，不继续把 Round 24 的“TLS slot clear”当作已证实语义。

### 6.4 `0x41DA7C5C`：cookie/failfast，不是 TLS

- `0x41DA7C5C` 比较 `in_ECX` 与 `_DAT_42262700`；不等时构造异常记录，填 `0xc0000409` 并调用 `0x41E026DE`。这是 stack-cookie failfast 路径。
- Round 24 的 `0x413999E0`、`0x4150A130`、`0x41573E80`、`0x41B86230` 等对它的调用只是 cookie guard，不应据此归入 TLS。

## 7. Command/event 与 Lua 桥接

- `0x41595380` command update 直接调用 `0x4159F590`（`0x41596EA3`）。
- `0x4159F590` 读取 `0x42500864` listener table（行 69），遍历回调记录，调用 `0x41DBD620`（行 120）进行 Lua stack/表值处理；失败路径调用 `0x41DA8AFC`（行 199/213）、`0x41DA8DAC`（行 223）和 `0x42028CEF`（行 226）。
- `0x41DBD620` 进一步调用 `0x41DB9040`、`0x41DB9B80`、`0x41DB9F00`、`0x41DB97F0`，把 command/event 结果写入/调整为 Lua stack 形态。
- 这条链证明 command/event 和 Lua 之间不是仅靠名称相似：存在 `0x4159F590 → 0x41DBD620` 的直接调用边。

## 8. 未解析节点与限制

- `0x42025D15`：仅被 `0x41DA7BAC` 调用，无伪代码文件；`0x42025FA2` 同样无伪代码。
- `0x41DA7D35`：TLS wait 的 -1 分支 callee，无伪代码。
- `0x41DA7EB0`：TLS helper 的 callee，无伪代码。
- `0x41DB9820`、`0x41DB00F0`、`0x41E04F90`、`0x41E05930`、`0x41DB9350` 等 Lua 支持函数没有完整伪代码，故只能记录直接调用边；`0x41DBD570` 已在 strict 中并纳入模块边。
- `0x4134BAD0`、`0x41B413A0`、`0x41B56B00`、`0x415D7C80` 等 command bridge callee 属于对象/字符串/部分完成路径，未强行归入 Lua 核心模块。
- 当前没有原版源码/PDB；所有模块标签是结构证据标签，不是产品源码中的模块命名。

## 9. 结论与下一步

- Round 24 的 9 个函数可归为四类：LUA 栈/表操作（5）、TLS consumer/lazy resolver（1）、command/Lua bridge（1）、runtime allocator/lock（2）。
- 关键跨模块链为 `Lua writer registrar → Lua stack nodes`、`Lua/TLS initializer → TLS epoch`、`lazy resolver → TLS epoch`、`command/update → Lua stack helper`。
- 下一阶段（N27）应以本报告的边集为输入，建立全映像可执行区域/函数边界/未知区域索引与审计分母；N28 再合并全局架构。

## 10. 产物

- `baseline/N26_round24_inventory.csv`
- `baseline/N26_lua_runtime_edges.csv`
- `baseline/N26_module_edges.csv`
- `baseline/N26_runtime_indirect_refs.csv`
- `baseline/N26_module_summary.json`
- `scripts/build_n26_lua_runtime.py`
"""
(OUT.parent / "docs").joinpath("N26_LUA_RUNTIME_MODULE_RELATIONSHIPS_2027-01-01.md").write_text(report, encoding="utf-8")

# copy analysis side (optional baseline copies)
for name in ["N26_round24_inventory.csv", "N26_lua_runtime_edges.csv", "N26_module_edges.csv", "N26_runtime_indirect_refs.csv", "N26_module_summary.json"]:
    (AN / name).write_bytes((OUT / name).read_bytes())

print("N26 written", len(inventory), "inventory", len(uniq_edges), "edges", len(mod_edges), "module edges")
print("checks", summary["checks"])
