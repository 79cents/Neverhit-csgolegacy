#!/usr/bin/env python3
"""Build a verified ragebot/anti-aim address map for the pinned NL core.

Inputs:
  - Neverlose/research-tools/COMBAT_FRONTIER.md mermaid call graph (authored by
    sofiettes/Neverlose-Blue-cheat-reconstructed, exact-core reconstruction)
  - static core resource res_BINARY_101.bin (same SHA-256 as the pinned core)
  - a runtime dump of 0x412a0000 after a successful Blue 2.0.2+local-server run

Outputs a JSON map and a Markdown table.  The script only checks addresses,
entry bytes, disassembly and direct E8 call references; it does not claim that
these reconstructed components are complete gameplay implementations.
"""
import json
import os
import re
import struct

import capstone

ROOT = r"D:\nl\neverlose_dll_analysis"
REPO = r"D:\nl\repos\Neverlose-Blue-cheat-reconstructed"
DOC = os.path.join(REPO, r"Neverlose\research-tools\COMBAT_FRONTIER.md")
STATIC = os.path.join(ROOT, r"v153_resources\res_BINARY_101.bin")
RUNTIME = os.path.join(ROOT, "core_runtime_dump_22912.bin")
BASE = 0x412A0000
OUTDIR = os.path.join(ROOT, "blue_reference_map")


def parse_mermaid(doc_text):
    nodes = {}
    edges = []

    def add_node(ident, label):
        m = re.search(r"\b([0-9A-Fa-f]{8})\b\s*(.*)", label)
        if m:
            nodes[ident] = {"address": int(m.group(1), 16), "label": m.group(2).strip()}

    for line in doc_text.splitlines():
        s = line.strip()
        if "-->" not in s:
            # standalone node lines are not required by the current doc
            continue
        # node[text] --> node[text] or node --> node[text]
        parts = [p.strip() for p in s.split("-->")]
        prev_id = None
        for idx, part in enumerate(parts):
            m = re.match(r"([A-Za-z_][A-Za-z0-9_]*)\s*(\[(.*?)\])?", part)
            if not m:
                continue
            ident = m.group(1)
            if m.group(3) is not None:
                add_node(ident, m.group(3))
            if prev_id is not None:
                edges.append([prev_id, ident])
            prev_id = ident
    return nodes, edges


def main():
    os.makedirs(OUTDIR, exist_ok=True)
    static = open(STATIC, "rb").read()
    runtime = open(RUNTIME, "rb").read()
    doc = open(DOC, encoding="utf-8").read()
    nodes, edges = parse_mermaid(doc)
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    # Direct E8 call xrefs from the whole static image.
    call_xrefs = {}
    for i in range(len(static) - 5):
        if static[i] == 0xE8:
            rel = struct.unpack_from("<i", static, i + 1)[0]
            target = (BASE + i + 5 + rel) & 0xFFFFFFFF
            call_xrefs.setdefault(target, []).append(BASE + i)
    rows = []
    for ident, info in sorted(nodes.items(), key=lambda kv: kv[1]["address"]):
        addr = info["address"]
        off = addr - BASE
        rec = {
            "id": ident,
            "address": "0x%08X" % addr,
            "label": info["label"],
            "within_core": 0 <= off < len(static),
        }
        if rec["within_core"]:
            sb = static[off:off + 24]
            rb = runtime[off:off + 24] if off + 24 <= len(runtime) else b""
            ins = []
            for x in md.disasm(sb, addr):
                ins.append("%s %s" % (x.mnemonic, x.op_str))
                if len(ins) >= 4:
                    break
            rec["static_bytes"] = sb[:16].hex()
            rec["runtime_bytes"] = rb[:16].hex()
            rec["entry_same_after_fixups"] = (sb == rb)
            rec["disasm"] = ins
            rec["direct_callers"] = ["0x%08X" % x for x in call_xrefs.get(addr, [])[:20]]
            rec["direct_caller_count"] = len(call_xrefs.get(addr, []))
        rows.append(rec)
    (nodes_out := {
        "generated_from": DOC,
        "static_core": STATIC,
        "runtime_dump": RUNTIME,
        "core_base": "0x%08X" % BASE,
        "nodes": rows,
        "edges": [{"from": a, "to": b, "from_address": "0x%08X" % nodes[a]["address"] if a in nodes else None,
                   "to_address": "0x%08X" % nodes[b]["address"] if b in nodes else None} for a, b in edges],
    })
    jp = os.path.join(OUTDIR, "blue_combat_function_map.json")
    json.dump(nodes_out, open(jp, "w", encoding="utf-8"), indent=2, ensure_ascii=False)
    mp = os.path.join(OUTDIR, "blue_combat_function_map.md")
    lines = [
        "# Blue reconstruction -> NL core: combat call graph",
        "",
        "- Static core: `%s`" % STATIC,
        "- Runtime dump: `%s` (PID 22912, Blue 2.0.2 + local server)" % RUNTIME,
        "- Source of labels/edges: `%s`" % DOC,
        "- All addresses below are core virtual addresses (image base `0x412A0000`).",
        "- `entry same` compares the first 24 bytes of the initialized runtime image",
        "  with the original resource; patch-engine differences must be accounted for",
        "  before using a byte-level hook at that address.",
        "",
        "| Address | Part | Entry same | Direct E8 callers | Disassembly |",
        "| --- | --- | --- | ---: | --- |",
    ]
    for r in rows:
        dis = "; ".join(r.get("disasm", [])[:3]).replace("|", "\\|")
        lines.append("| `%s` | %s | %s | %d | `%s` |" % (
            r["address"], r["label"].replace("|", "\\|"),
            ("yes" if r.get("entry_same_after_fixups") else "no") if r["within_core"] else "n/a",
            r.get("direct_caller_count", 0), dis))
    lines += ["", "## Edges", ""]
    for e in nodes_out["edges"]:
        a = next((r for r in rows if r["id"] == e["from"]), None)
        b = next((r for r in rows if r["id"] == e["to"]), None)
        lines.append("- `%s %s` -> `%s %s`" % (
            a["address"] if a else e["from"], a["label"] if a else "",
            b["address"] if b else e["to"], b["label"] if b else ""))
    open(mp, "w", encoding="utf-8").write("\n".join(lines) + "\n")
    print("nodes", len(rows), "edges", len(edges))
    print("saved", jp)
    print("saved", mp)
    for r in rows:
        print("%s %-34s same=%-3s callers=%d" % (
            r["address"], r["label"][:34],
            r.get("entry_same_after_fixups") if r["within_core"] else "n/a",
            r.get("direct_caller_count", 0)))


if __name__ == "__main__":
    main()
