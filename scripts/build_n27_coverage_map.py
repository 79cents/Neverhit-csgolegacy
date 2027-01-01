import csv
import json
import re
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(r"D:\nl\neverlose_dll_analysis")
REPO = Path(r"D:\nl\repos\Neverhit-csgolegacy")
OUT = REPO / "baseline"
AN = ROOT / "baseline"
IMG = (ROOT / "v153_resources" / "res_BINARY_101.bin").read_bytes()
BASE = 0x412A0000
SIZE = len(IMG)
PAGE = 0x1000

REGIONS = [
    ("R0_head_zero", 0x412A0000, 0x412A0A00, "ZERO", "zero header/prefix"),
    ("R1_normal_code", 0x412A0A00, 0x42059400, "CODE_BROAD", "normal x86 code-bearing mixed region (entry stub, functions, embedded tables)"),
    ("R2_data_gap", 0x42059400, 0x4252B000, "DATA_MIXED", "data/rodata and zero gap"),
    ("R3_obfuscated_code", 0x4252B000, 0x43612000, "CODE_BROAD", "obfuscated/VM code-bearing candidate region"),
    ("R4_after_data", 0x43612000, 0x43865000, "DATA_MIXED", "data/rodata and zero gap after obfuscated region"),
    ("R5_large_zero", 0x43865000, 0x44790A00, "ZERO", "large zero gap"),
    ("R6_tail_crt", 0x44790A00, 0x447913C8, "CODE_BROAD", "tail CRT/stub code region"),
    ("R7_tail_data", 0x447913C8, 0x447A0000, "DATA_MIXED", "tail data/imports/zero"),
    ("R8_trailing_fill", 0x447A0000, 0x447A1000, "FILL", "0x47 trailing fill"),
]
CODE_BROAD = [(s, e) for _, s, e, cls, _ in REGIONS if cls == "CODE_BROAD"]

def intersects_broad(a, b):
    return any(max(a, s) < min(b, e) for s, e in CODE_BROAD)

def region_intersections(a, b):
    return [rid for rid, s, e, cls, _ in REGIONS if max(a, s) < min(b, e)]

def region_of(a):
    for rid, s, e, cls, _ in REGIONS:
        if s <= a < e:
            return rid
    return "OUTSIDE"

def in_broad(a):
    return any(s <= a < e for s, e in CODE_BROAD)

# N1 universe
n1rows = list(csv.DictReader(open(REPO / "baseline" / "N1_function_universe.csv", encoding="utf-8")))
n1 = {}
for r in n1rows:
    a = int(r["va"], 16)
    n1[a] = {
        "size": int(r["size"]) if r["size"] else 0,
        "status": r["function_status"],
        "name": r["name"],
        "in_csv": r["in_core_functions_csv"],
    }
n1_set = set(n1)

def find_all(pat):
    res = []
    i = 0
    while True:
        i = IMG.find(pat, i)
        if i < 0:
            break
        res.append(BASE + i)
        i += 1
    return set(res)

prologue_all = find_all(b"\x55\x8b\xec")
prologue_new = prologue_all - n1_set
seh_all = find_all(b"\x8b\x54\x24\x08\x8d\x42\x0c")
seh_new = seh_all - n1_set
hotpatch_all = find_all(b"\x8b\xff\x55\x8b\xec")
hotpatch_new = hotpatch_all - n1_set

# explicit outer-code entries found from entry/tail stubs and local disassembly
EXPLICIT = {
    0x412A0A00: "entry_stub (FemboyLose entry.cpp:3 corrob.)",
    0x412A1000: "small function at .text start",
    0x43354DCB: "entry stub indirect target (base,1,0)",
    0x44790A00: "tail helper stub",
}
explicit_new = set(EXPLICIT) - n1_set - prologue_all - seh_all

# canonical strict/pending pseudocode direct call targets (needed before page map)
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
    0x41366790: "core_366790_41366790_deobf1.c", 0x413C54C0: "core_3c54c0_413c54c0_deobf0.c",
    0x41428C40: "core_428c40_41428c40_deobf1.c", 0x4148F180: "core_48f180_4148f180_deobf1.c",
    0x414965F0: "core_4965f0_414965f0_deobf1.c", 0x414B4A30: "core_4b4a30_414b4a30_deobf0.c",
    0x41503480: "core_503480_41503480_deobf0.c", 0x415728F0: "core_5728f0_415728f0_deobf0.c",
    0x415D7C80: "core_5d7c80_415d7c80_deobf0.c", 0x419951E0: "core_9951e0_419951e0_deobf0.c",
    0x41B7DB60: "core_b7db60_41b7db60_deobf1.c", 0x41B876B0: "core_b876b0_41b876b0_deobf0.c",
    0x41BC1CF0: "core_bc1cf0_41bc1cf0_deobf0.c", 0x41E035F0: "core_e035f0_41e035f0_deobf0.c",
    0x41E04AB0: "core_e04ab0_41e04ab0_deobf0.c", 0x41E08700: "core_e08700_41e08700_deobf0.c",
    0x42030F40: "core_030f40_42030f40_deobf0.c",
}
allmap = {**strict, **pending}
call_re = re.compile(r"func_0x([0-9a-fA-F]{8})")
targets = defaultdict(lambda: {"sources": set(), "calls": 0, "evidence": []})
for src, cf in allmap.items():
    p = ROOT / cf
    if not p.exists():
        continue
    for ln, line in enumerate(p.read_text(encoding="utf-8-sig", errors="ignore").splitlines(), 1):
        for m in call_re.finditer(line):
            dst = int(m.group(1), 16)
            t = targets[dst]
            t["sources"].add(src)
            t["calls"] += 1
            t["evidence"].append(f"{cf}:{ln}")
manual_targets = [
    (0x412A0A00, 0x44790A00, "entry stub call eax (eax=0x44790A00)", "0x412A0A0B"),
    (0x412A0A00, 0x43354DCB, "entry stub call eax (eax=0x43354DCB)", "0x412A0A24"),
    (0x44790A00, 0x4479135C, "tail stub call eax (eax=0x4479135C)", "0x44790A1D"),
    (0x4479134A, 0x44791061, "tail function direct call", "0x44791350"),
    (0x4479134A, 0x447911C8, "tail function tail jump", "0x44791357"),
    (0x4479135C, 0x4479134A, "tail DllMain-like wrapper direct call", "0x44791368"),
]
for src, dst, why, site in manual_targets:
    t = targets[dst]
    t["sources"].add(src)
    t["calls"] += 1
    t["evidence"].append(why + " at " + site)
call_target_new = {
    dst for dst in targets
    if BASE <= dst < BASE + SIZE
    and dst not in n1_set and dst not in prologue_new
    and dst not in seh_new and dst not in explicit_new
}

# N1 body page spans (raw Ghidra body size; used only as evidence/page attribution)
funcs_sorted = sorted((a, n1[a]["size"]) for a in n1)
n1_body_pages = defaultdict(int)
for i, (a, s) in enumerate(funcs_sorted):
    if s <= 0:
        continue
    if not in_broad(a):
        continue
    end = a + s
    if i + 1 < len(funcs_sorted):
        end = min(end, funcs_sorted[i + 1][0])
    if end <= a:
        continue
    for p in range((a - BASE) // PAGE, (end - 1 - BASE) // PAGE + 1):
        n1_body_pages[p] += 1

# page universe
page_count = (SIZE + PAGE - 1) // PAGE
page_rows = []
page_classes = Counter()
for p in range(page_count):
    start = BASE + p * PAGE
    end = min(start + PAGE, BASE + SIZE)
    blk = IMG[p * PAGE:(p + 1) * PAGE]
    nz = sum(1 for x in blk if x != 0)
    n1_here = [a for a in n1_set if start <= a < end]
    n1_broad = [a for a in n1_here if intersects_broad(a, a + 1)]
    n1_outside = [a for a in n1_here if not intersects_broad(a, a + 1)]
    p_here = [a for a in prologue_new if start <= a < end]
    s_here = [a for a in seh_new if start <= a < end]
    e_here = [a for a in explicit_new if start <= a < end]
    ct_here = [a for a in call_target_new if start <= a < end]
    body_span = n1_body_pages.get(p, 0) > 0
    broad_overlap = bool(region_intersections(start, end) and any(
        max(start, s) < min(end, e) for s, e in CODE_BROAD
    ))
    code_evidence = bool(body_span or n1_broad or p_here or s_here or e_here or ct_here)
    if nz == 0 and n1_outside and not code_evidence:
        cls = "ZERO_WITH_SUSPECT_N1_ENTRY"
    elif nz == 0:
        cls = "ZERO"
    elif code_evidence:
        cls = "CODE_EVIDENCE"
    elif broad_overlap:
        cls = "UNKNOWN_IN_BROAD_CODE"
    elif n1_outside:
        cls = "SUSPECT_N1_ENTRY_PAGE"
    elif "R8_trailing_fill" in region_intersections(start, end):
        cls = "TRAILING_FILL"
    else:
        cls = "DATA"
    page_classes[cls] += 1
    page_rows.append({
        "page_index": p,
        "start_va": f"0x{start:08X}",
        "end_va": f"0x{end:08X}",
        "region_ids": ";".join(region_intersections(start, end)),
        "class": cls,
        "nonzero_bytes": nz,
        "n1_entry_count": len(n1_here),
        "n1_broad_entry_count": len(n1_broad),
        "n1_outside_entry_count": len(n1_outside),
        "new_prologue_count": len(p_here),
        "seh_entry_count": len(s_here),
        "explicit_entry_count": len(e_here),
        "call_target_entry_count": len(ct_here),
        "n1_body_span": "yes" if body_span else "no",
        "broad_code_overlap": "yes" if broad_overlap else "no",
    })

page_fields = ["page_index", "start_va", "end_va", "region_ids", "class", "nonzero_bytes",
               "n1_entry_count", "n1_broad_entry_count", "n1_outside_entry_count",
               "new_prologue_count", "seh_entry_count", "explicit_entry_count",
               "call_target_entry_count", "n1_body_span", "broad_code_overlap"]
with open(OUT / "N27_page_map.csv", "w", newline="", encoding="utf-8") as f:
    w = csv.DictWriter(f, fieldnames=page_fields)
    w.writeheader()
    w.writerows(page_rows)

# region map
region_rows = []
for rid, s, e, cls, note in REGIONS:
    a = max(s, BASE)
    z = min(e, BASE + SIZE)
    if z < a:
        continue
    n1c = sum(1 for x in n1_set if s <= x < e)
    pro = sum(1 for x in prologue_new if s <= x < e)
    seh = sum(1 for x in seh_new if s <= x < e)
    exp = sum(1 for x in explicit_new if s <= x < e)
    ct = sum(1 for x in call_target_new if s <= x < e)
    pages = [p for p in page_rows if max(int(p["start_va"], 16), s) < min(int(p["end_va"], 16), e)]
    cls_counts = Counter(p["class"] for p in pages)
    region_rows.append({
        "region_id": rid,
        "name": rid.split("_", 1)[1],
        "start_va": f"0x{s:08X}",
        "end_va": f"0x{e:08X}",
        "size_bytes": e - s,
        "class": cls,
        "evidence_notes": note,
        "n1_entries": n1c,
        "new_prologue_entries": pro,
        "seh_entries": seh,
        "explicit_entries": exp,
        "call_target_entries": ct,
        "page_count": len(pages),
        "code_evidence_pages": cls_counts.get("CODE_EVIDENCE", 0),
        "unknown_pages": cls_counts.get("UNKNOWN_IN_BROAD_CODE", 0),
        "data_pages": cls_counts.get("DATA", 0),
        "zero_pages": cls_counts.get("ZERO", 0),
    })
with open(OUT / "N27_image_region_map.csv", "w", newline="", encoding="utf-8") as f:
    w = csv.DictWriter(f, fieldnames=list(region_rows[0].keys()))
    w.writeheader()
    w.writerows(region_rows)

# function entries / boundaries
entries = []
for a in n1_set:
    lo = n1[a]["size"]
    entries.append({
        "entry_va": a,
        "source": "ghidra_n1",
        "function_status": n1[a]["status"],
        "name_or_label": n1[a]["name"],
        "region_id": region_of(a),
        "in_broad_code_region": "yes" if in_broad(a) else "no",
        "ghidra_body_bytes": lo,
        "body_end_from_size": f"0x{a + lo:08X}" if lo > 0 else "",
        "boundary_quality": "ghidra_body_size",
        "notes": "N1 universe; size is Ghidra Function.getBody().getNumAddresses()" if n1[a]["in_csv"] == "yes" else "N1 universe; start absent from core_functions.csv",
    })
for a in prologue_new:
    entries.append({
        "entry_va": a, "source": "prologue_55_8bec", "function_status": "new_unanalyzed",
        "name_or_label": "", "region_id": region_of(a), "in_broad_code_region": "yes" if in_broad(a) else "no",
        "ghidra_body_bytes": "", "body_end_from_size": "", "boundary_quality": "entry_only",
        "notes": "new 55 8b ec entry not in N1; no known body size",
    })
for a in seh_new:
    entries.append({
        "entry_va": a, "source": "seh_handler_pattern", "function_status": "new_unanalyzed",
        "name_or_label": "", "region_id": region_of(a), "in_broad_code_region": "yes" if in_broad(a) else "no",
        "ghidra_body_bytes": "", "body_end_from_size": "", "boundary_quality": "eh_funclet_entry",
        "notes": "8b 54 24 08 8d 42 0c exception/continue handler entry",
    })
for a in explicit_new:
    entries.append({
        "entry_va": a, "source": "explicit_stub", "function_status": "new_unanalyzed",
        "name_or_label": EXPLICIT.get(a, ""), "region_id": region_of(a),
        "in_broad_code_region": "yes" if in_broad(a) else "no",
        "ghidra_body_bytes": "", "body_end_from_size": "", "boundary_quality": "entry_only",
        "notes": EXPLICIT.get(a, ""),
    })
for a in call_target_new:
    entries.append({
        "entry_va": a, "source": "call_target_derived", "function_status": "new_unanalyzed",
        "name_or_label": "", "region_id": region_of(a),
        "in_broad_code_region": "yes" if in_broad(a) else "no",
        "ghidra_body_bytes": "", "body_end_from_size": "", "boundary_quality": "entry_only",
        "notes": "direct call target in canonical strict/pending pseudocode not found by N1/prologue/SEH scan",
    })
entries.sort(key=lambda r: r["entry_va"])
# next entry and overlap
for i, r in enumerate(entries):
    nxt = entries[i + 1]["entry_va"] if i + 1 < len(entries) else None
    r["next_entry_va"] = f"0x{nxt:08X}" if nxt else ""
    r["gap_to_next_bytes"] = (nxt - r["entry_va"]) if nxt else ""
    if r["ghidra_body_bytes"]:
        be = r["entry_va"] + int(r["ghidra_body_bytes"])
        r["overlap_next_bytes"] = max(0, be - nxt) if nxt else 0
    else:
        r["overlap_next_bytes"] = ""
entry_fields = ["entry_va", "source", "function_status", "name_or_label", "region_id",
                "in_broad_code_region", "ghidra_body_bytes", "body_end_from_size",
                "boundary_quality", "next_entry_va", "gap_to_next_bytes",
                "overlap_next_bytes", "notes"]
for e in entries:
    e["entry_va"] = f"0x{e['entry_va']:08X}"
with open(OUT / "N27_function_boundaries.csv", "w", newline="", encoding="utf-8") as f:
    w = csv.DictWriter(f, fieldnames=entry_fields)
    w.writeheader()
    w.writerows(entries)

# call target index rows (targets collected before page map)
target_rows = []
for dst, t in sorted(targets.items()):
    st = n1[dst]["status"] if dst in n1 else ("new_unanalyzed" if dst in (prologue_new | seh_new | explicit_new | call_target_new) else "not_in_N27_entries")
    target_rows.append({
        "target_va": f"0x{dst:08X}",
        "target_status": st,
        "in_n27_entry_universe": "yes" if (dst in n1_set or dst in prologue_new or dst in seh_new or dst in explicit_new or dst in call_target_new) else "no",
        "target_region": region_of(dst),
        "in_broad_code_region": "yes" if in_broad(dst) else "no",
        "source_count": len(t["sources"]),
        "call_site_count": t["calls"],
        "source_examples": ";".join(f"0x{x:08X}" for x in sorted(t["sources"])[:8]),
        "evidence_examples": " | ".join(t["evidence"][:5]),
    })
with open(OUT / "N27_call_targets.csv", "w", newline="", encoding="utf-8") as f:
    w = csv.DictWriter(f, fieldnames=list(target_rows[0].keys()))
    w.writeheader()
    w.writerows(target_rows)

# unknown runs in broad regions
unknown_runs = []
cur = None
for p in page_rows:
    if p["class"] == "UNKNOWN_IN_BROAD_CODE":
        if cur is None:
            cur = {"start": p["start_va"], "end": p["end_va"], "pages": 1, "region_ids": p["region_ids"], "p": p["page_index"]}
        else:
            cur["end"] = p["end_va"]; cur["pages"] += 1
    else:
        if cur:
            cur["id"] = f"U{len(unknown_runs)+1:04d}"
            cur["size_bytes"] = cur["pages"] * PAGE
            unknown_runs.append(cur)
            cur = None
if cur:
    cur["id"] = f"U{len(unknown_runs)+1:04d}"
    cur["size_bytes"] = cur["pages"] * PAGE
    unknown_runs.append(cur)
unknown_runs.sort(key=lambda r: (-r["size_bytes"], r["start"]))
with open(OUT / "N27_unknown_regions.csv", "w", newline="", encoding="utf-8") as f:
    w = csv.writer(f)
    w.writerow(["unknown_id", "start_va", "end_va", "size_bytes", "page_count", "region_ids", "reason"])
    for r in unknown_runs:
        w.writerow([r["id"], r["start"], r["end"], r["size_bytes"], r["pages"], r["region_ids"],
                    "no N1 start/body, no new prologue, no SEH handler, no explicit entry in this page run"])

# interval union helpers
def union_len(iv):
    iv = sorted((a, b) for a, b in iv if b > a)
    total = 0; le = None
    for a, b in iv:
        if le is None or a > le:
            total += b - a; le = b
        elif b > le:
            total += b - le; le = b
    return total

def intersect_broad(iv):
    out = []
    for a, b in iv:
        for s, e in CODE_BROAD:
            x, y = max(a, s), min(b, e)
            if y > x:
                out.append((x, y))
    return out

n1_bodies = [(a, a + n1[a]["size"]) for a in n1_set if n1[a]["size"] > 0]
strict_bodies = [(a, a + n1[a]["size"]) for a in n1_set if n1[a]["size"] > 0 and n1[a]["status"] == "strict"]
pending_bodies = [(a, a + n1[a]["size"]) for a in n1_set if n1[a]["size"] > 0 and n1[a]["status"] == "pending_clean"]
partial_bodies = [(a, a + n1[a]["size"]) for a in n1_set if n1[a]["size"] > 0 and n1[a]["status"] == "partial"]
spb = strict_bodies + pending_bodies + partial_bodies
n1_overlap_pairs = 0
n1_overlap_bytes = 0
for i, (a, sz) in enumerate(funcs_sorted[:-1]):
    nxt = funcs_sorted[i + 1][0]
    if a + sz > nxt:
        n1_overlap_pairs += 1
        n1_overlap_bytes += a + sz - nxt

broad_bytes = sum(e - s for s, e in CODE_BROAD)
code_pages = page_classes["CODE_EVIDENCE"]
class_bytes = {k: v * PAGE for k, v in page_classes.items()}
expanded_total = len(n1_set) + len(prologue_new) + len(seh_new) + len(explicit_new) + len(call_target_new)
expanded_status = Counter(["strict"] * 321 + ["pending_clean"] * 17 + ["partial"] * 12 + ["documented_secondary"] * 2 + ["attempted_failed"] * 3 + ["unanalyzed"] * 11426 + ["new_unanalyzed"] * (len(prologue_new) + len(seh_new) + len(explicit_new) + len(call_target_new)))
expanded_unanalyzed = expanded_status["unanalyzed"] + expanded_status["new_unanalyzed"]
# N1 entries outside all broad code regions
outside_n1 = sorted(a for a in n1_set if not in_broad(a))
prologue_nested = 0
for a in prologue_new:
    for b in n1_set:
        if b <= a < b + n1[b]["size"]:
            prologue_nested += 1
            break

summary = {
    "report": "N27 global function coverage map",
    "date": "2027-01-01",
    "image": {"size_bytes": SIZE, "base": f"0x{BASE:08X}", "pages": page_count, "page_size": PAGE},
    "regions": [
        {"id": r["region_id"], "start": r["start_va"], "end": r["end_va"], "bytes": r["size_bytes"],
         "class": r["class"], "n1_entries": r["n1_entries"], "new_entries": r["new_prologue_entries"] + r["seh_entries"] + r["explicit_entries"] + r["call_target_entries"]}
        for r in region_rows
    ],
    "broad_code_region_bytes": broad_bytes,
    "page_classes": dict(page_classes),
    "page_class_bytes": class_bytes,
    "code_evidence_pages": code_pages,
    "code_evidence_page_bytes": class_bytes["CODE_EVIDENCE"],
    "unknown_in_broad_pages": page_classes["UNKNOWN_IN_BROAD_CODE"],
    "unknown_in_broad_bytes": class_bytes["UNKNOWN_IN_BROAD_CODE"],
    "legacy_n1": {
        "entries": len(n1_set),
        "strict": 321,
        "pending_clean": 17,
        "partial": 12,
        "documented_secondary": 2,
        "attempted_failed": 3,
        "unanalyzed": 11426,
        "strict_ratio": 321 / len(n1_set),
        "body_union_bytes": union_len(n1_bodies),
        "strict_body_union_bytes": union_len(strict_bodies),
    },
    "expanded": {
        "entries_total": expanded_total,
        "entries_in_broad_code_region": expanded_total - len(outside_n1),
        "new_prologue_55_8bec": len(prologue_new),
        "new_seh_handler_entries": len(seh_new),
        "new_explicit_stub_entries": len(explicit_new),
        "new_call_target_entries": len(call_target_new),
        "new_total": len(prologue_new) + len(seh_new) + len(explicit_new) + len(call_target_new),
        "prologue_inside_n1_size_interval": prologue_nested,
        "outside_broad_n1_entries": [f"0x{a:08X}" for a in outside_n1],
        "status_counts": dict(expanded_status),
        "unanalyzed_total": expanded_unanalyzed,
        "strict_ratio_all": 321 / expanded_total,
        "strict_ratio_in_broad": 321 / (expanded_total - len(outside_n1)),
    },
    "body_coverage": {
        "n1_body_union_bytes": union_len(n1_bodies),
        "strict_body_union_bytes": union_len(strict_bodies),
        "pending_body_union_bytes": union_len(pending_bodies),
        "partial_body_union_bytes": union_len(partial_bodies),
        "strict_pending_partial_body_union_bytes": union_len(spb),
        "n1_body_intersect_broad_code": union_len(intersect_broad(n1_bodies)),
        "strict_body_intersect_broad_code": union_len(intersect_broad(strict_bodies)),
        "n1_body_overlap_pairs": n1_overlap_pairs,
        "n1_body_overlap_bytes": n1_overlap_bytes,
        "strict_body_over_broad_code_ratio": union_len(intersect_broad(strict_bodies)) / broad_bytes,
        "strict_body_over_code_evidence_pages_ratio": union_len(intersect_broad(strict_bodies)) / class_bytes["CODE_EVIDENCE"],
        "strict_body_over_image_ratio": union_len(intersect_broad(strict_bodies)) / SIZE,
        "n1_body_over_broad_code_ratio": union_len(intersect_broad(n1_bodies)) / broad_bytes,
        "n1_body_over_code_evidence_pages_ratio": union_len(intersect_broad(n1_bodies)) / class_bytes["CODE_EVIDENCE"],
        "n1_body_over_image_ratio": union_len(intersect_broad(n1_bodies)) / SIZE,
        "strict_pending_partial_over_broad_code_ratio": union_len(intersect_broad(spb)) / broad_bytes,
    },
    "call_targets": {
        "unique_targets": len(target_rows),
        "targets_in_entry_universe": sum(1 for r in target_rows if r["in_n27_entry_universe"] == "yes"),
        "targets_not_in_entry_universe": sum(1 for r in target_rows if r["in_n27_entry_universe"] == "no"),
        "target_status_counts": dict(Counter(r["target_status"] for r in target_rows)),
        "manual_entry_targets": 6,
    },
    "unknown_regions": {
        "runs": len(unknown_runs),
        "largest": unknown_runs[:10],
    },
    "checks": {
        "region_bytes_sum_equals_image": sum(r["size_bytes"] for r in region_rows) == SIZE,
        "expanded_total_expected": expanded_total == 19760,
        "n1_entries_11781": len(n1_set) == 11781,
        "n1_outside_broad_4": len(outside_n1) == 4,
    },
}
(OUT / "N27_coverage_summary.json").write_text(json.dumps(summary, ensure_ascii=False, indent=2), encoding="utf-8")

print("pages", page_count, "classes", dict(page_classes))
print("regions", [(r["region_id"], r["size_bytes"]) for r in region_rows])
print("broad", broad_bytes, "code_pages", code_pages, "unknown_runs", len(unknown_runs))
print("expanded", expanded_total, "new", len(prologue_new), len(seh_new), len(explicit_new), len(call_target_new), "outside_n1", [hex(a) for a in outside_n1])
print("body", summary["body_coverage"])
print("call_targets", summary["call_targets"])
print("checks", summary["checks"])
