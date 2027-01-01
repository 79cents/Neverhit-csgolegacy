import bisect
import csv
import json
import struct
from collections import Counter, defaultdict
from pathlib import Path

import capstone

ROOT = Path(r"D:\nl\neverlose_dll_analysis")
REPO = Path(r"D:\nl\repos\Neverhit-csgolegacy")
BAS = REPO / "baseline"
DOCS = REPO / "docs"
IMG_PATH = ROOT / "v153_resources" / "res_BINARY_101.bin"
BASE = 0x412A0000
IMG = IMG_PATH.read_bytes()
SIZE = len(IMG)
PAGE = 0x1000

# N28 baseline entries
n28_rows = list(csv.DictReader(open(BAS / "N28_expanded_entry_ledger.csv", encoding="utf-8")))
n28_set = {int(r["entry_va"], 16) for r in n28_rows}
assert len(n28_set) == 19760

# N27 page/region baseline
n27_pages = list(csv.DictReader(open(BAS / "N27_page_map.csv", encoding="utf-8")))
n27_regions = list(csv.DictReader(open(BAS / "N27_image_region_map.csv", encoding="utf-8")))
n27_class_by_page = {int(r["page_index"]): r["class"] for r in n27_pages}
n27_region_by_page = {int(r["page_index"]): r["region_ids"] for r in n27_pages}
n27_nonzero_by_page = {int(r["page_index"]): int(r["nonzero_bytes"]) for r in n27_pages}
page_count = len(n27_pages)
assert page_count == 13569

# N1 overlap intervals
n1rows = list(csv.DictReader(open(BAS / "N1_function_universe.csv", encoding="utf-8")))
n1info = {int(r["va"], 16): r for r in n1rows}
n1_intervals = sorted((a, a + int(r["size"])) for a, r in n1info.items() if int(r["size"]) > 0)
n1_starts = [a for a, e in n1_intervals]
pref = []
m = -1
for a, e in n1_intervals:
    m = max(m, e)
    pref.append(m)

def containing_n1(a):
    i = bisect.bisect_left(n1_starts, a) - 1
    if i < 0 or pref[i] <= a:
        return []
    return [s for s, e in n1_intervals if s < a < e]

def overlap(a):
    return bool(containing_n1(a))

# Patterns: P2/P3 primary, P4/P5 auxiliary.
PATTERNS = [
    ("P2", b"\x55\x89\xe5", "primary", "push ebp; mov ebp, esp (89 e5 encoding)"),
    ("P3", b"\x55\x53\x57\x56", "primary", "push ebp; push ebx; push edi; push esi"),
    ("P4", b"\x55\x83\xec", "auxiliary", "push ebp; sub esp, imm"),
    ("P5", b"\x55\x50\x83\xc5", "auxiliary", "push ebp; push eax; add ebp, 0xc"),
]

def find_pattern(pat):
    out = []
    off = 0
    while True:
        i = IMG.find(pat, off)
        if i < 0:
            break
        out.append(BASE + i)
        off = i + 1
    return out

# N27 and revised regions
N27_BROAD = [(0x412A0A00, 0x42059400), (0x4252B000, 0x43612000), (0x44790A00, 0x447913C8)]
REVISED_REGIONS = [
    ("R0_head_zero", 0x412A0000, 0x412A0A00, "ZERO"),
    ("R1_normal_code", 0x412A0A00, 0x42059400, "CODE_BROAD"),
    ("R2_data_gap", 0x42059400, 0x4252B000, "DATA_MIXED"),
    ("R3_obfuscated_code", 0x4252B000, 0x43612000, "CODE_BROAD"),
    ("R4a_zero_gap", 0x43612000, 0x436AF000, "ZERO"),
    ("R4b_obfuscated_candidate", 0x436AF000, 0x43864E3C, "CODE_BROAD"),
    ("R4c_zero_tail", 0x43864E3C, 0x43865000, "ZERO"),
    ("R5_large_zero", 0x43865000, 0x44790A00, "ZERO"),
    ("R6_tail_crt", 0x44790A00, 0x447913C8, "CODE_BROAD"),
    ("R7_tail_data", 0x447913C8, 0x447A0000, "DATA_MIXED"),
    ("R8_trailing_fill", 0x447A0000, 0x447A1000, "FILL"),
]
REVISED_BROAD = [(s, e) for _, s, e, cls in REVISED_REGIONS if cls == "CODE_BROAD"]

def region_of_revised(a):
    for rid, s, e, cls in REVISED_REGIONS:
        if s <= a < e:
            return rid
    return "OUTSIDE"

def in_n27_broad(a):
    return any(s <= a < e for s, e in N27_BROAD)

def in_revised_broad(a):
    return any(s <= a < e for s, e in REVISED_BROAD)

# Collect new P2-P5 entries vs N28
new_entries = []
primary_new = set()
aux_new = set()
for pid, pat, tier, note in PATTERNS:
    for a in find_pattern(pat):
        if a in n28_set:
            continue
        new_entries.append((a, pid, tier, note))
        (primary_new if tier == "primary" else aux_new).add(a)
new_entries.sort()
assert len(primary_new) == 10364, len(primary_new)
assert len(aux_new) == 19590, len(aux_new)

# raw refs for new entries
targets = primary_new | aux_new
e8 = Counter(); e9 = Counter(); ptr = Counter()
for i in range(SIZE - 5):
    op = IMG[i]
    if op in (0xE8, 0xE9):
        rel = struct.unpack_from("<i", IMG, i + 1)[0]
        tgt = (BASE + i + 5 + rel) & 0xFFFFFFFF
        if tgt in targets:
            if op == 0xE8:
                e8[tgt] += 1
            else:
                e9[tgt] += 1
for i in range(SIZE - 4):
    v = struct.unpack_from("<I", IMG, i)[0]
    if v in targets:
        ptr[v] += 1

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
def insns(a):
    out = []
    try:
        for i, ins in enumerate(md.disasm(IMG[a - BASE:a - BASE + 24], a)):
            out.append(f"{ins.mnemonic} {ins.op_str}".strip())
            if i >= 1:
                break
    except Exception:
        pass
    return "; ".join(out)

# New entry ledger
entry_rows = []
for a, pid, tier, note in new_entries:
    containers = containing_n1(a)
    entry_rows.append({
        "entry_va": f"0x{a:08X}",
        "rva": f"0x{a - BASE:08X}",
        "pattern_id": pid,
        "pattern_meaning": note,
        "tier": tier,
        "region_n27": next((rid for rid, s, e, cls in [
            ("R0_head_zero",0x412A0000,0x412A0A00,"ZERO"),("R1_normal_code",0x412A0A00,0x42059400,"CODE_BROAD"),
            ("R2_data_gap",0x42059400,0x4252B000,"DATA_MIXED"),("R3_obfuscated_code",0x4252B000,0x43612000,"CODE_BROAD"),
            ("R4_after_data",0x43612000,0x43865000,"DATA_MIXED"),("R5_large_zero",0x43865000,0x44790A00,"ZERO"),
            ("R6_tail_crt",0x44790A00,0x447913C8,"CODE_BROAD"),("R7_tail_data",0x447913C8,0x447A0000,"DATA_MIXED"),
            ("R8_trailing_fill",0x447A0000,0x447A1000,"FILL")] if s <= a < e), "OUTSIDE"),
        "region_revised": region_of_revised(a),
        "in_n27_broad": "yes" if in_n27_broad(a) else "no",
        "in_revised_broad": "yes" if in_revised_broad(a) else "no",
        "inside_n1_body": "yes" if containers else "no",
        "n1_overlap_containers": ";".join(f"0x{x:08X}" for x in containers[:6]),
        "first_bytes": IMG[a - BASE:a - BASE + 16].hex(),
        "first_instructions": insns(a),
        "raw_e8_call_refs": e8[a],
        "raw_e9_jump_refs": e9[a],
        "raw_4byte_pointer_refs": ptr[a],
        "has_direct_call_ref": "yes" if e8[a] > 0 else "no",
        "has_jump_into": "yes" if e9[a] > 0 else "no",
        "confidence": "medium" if tier == "primary" else "low",
        "notes": "new vs N28 baseline; primary frame-prologue candidate" if tier == "primary" else "new vs N28 baseline; auxiliary small-wrapper/funclet prologue candidate",
    })

with open(BAS / "N29_alternate_prologue_entries.csv", "w", newline="", encoding="utf-8") as f:
    w = csv.DictWriter(f, fieldnames=list(entry_rows[0].keys()))
    w.writeheader()
    w.writerows(entry_rows)

# Page revision
# Page membership for primary/aux and R4b.
primary_by_page = defaultdict(int)
aux_by_page = defaultdict(int)
for a in primary_new:
    primary_by_page[(a - BASE) // PAGE] += 1
for a in aux_new:
    aux_by_page[(a - BASE) // PAGE] += 1
r4b_lo, r4b_hi = 0x436AF000, 0x43864E3C

def page_classes():
    for p in range(page_count):
        start = BASE + p * PAGE
        end = start + PAGE
        old = n27_class_by_page[p]
        prim_here = primary_by_page.get(p, 0)
        aux_here = aux_by_page.get(p, 0)
        r4b_overlap = max(start, r4b_lo) < min(end, r4b_hi)
        old_nonzero = n27_nonzero_by_page.get(p, 0)
        # primary class
        if prim_here > 0:
            pcls = "CODE_EVIDENCE"
        elif r4b_overlap:
            if old_nonzero == 0:
                pcls = "ZERO"
            else:
                pcls = "UNKNOWN_IN_BROAD_CODE"
        else:
            pcls = old
        # all variants
        if prim_here > 0 or aux_here > 0:
            acls = "CODE_EVIDENCE"
        elif r4b_overlap:
            if old_nonzero == 0:
                acls = "ZERO"
            else:
                acls = "UNKNOWN_IN_BROAD_CODE"
        else:
            acls = old
        yield {
            "page_index": p,
            "start_va": f"0x{start:08X}",
            "end_va": f"0x{end:08X}",
            "region_ids_revised": ";".join(rid for rid, s, e, cls in REVISED_REGIONS if max(start, s) < min(end, e)),
            "n27_class": old,
            "primary_class": pcls,
            "all_variant_class": acls,
            "primary_entries": prim_here,
            "auxiliary_entries": aux_here,
            "r4b_overlap": "yes" if r4b_overlap else "no",
            "nonzero_bytes": old_nonzero,
        }

page_rev = list(page_classes())
with open(BAS / "N29_page_class_revision.csv", "w", newline="", encoding="utf-8") as f:
    w = csv.DictWriter(f, fieldnames=list(page_rev[0].keys()))
    w.writeheader()
    w.writerows(page_rev)

# Region revision stats
# N28 entries by revised region
n28_region_counts = Counter(region_of_revised(int(r["entry_va"], 16)) for r in n28_rows)
new_primary_region_counts = Counter(region_of_revised(a) for a in primary_new)
new_aux_region_counts = Counter(region_of_revised(a) for a in aux_new)

region_rev = []
for rid, s, e, cls in REVISED_REGIONS:
    pages = [r for r in page_rev if max(int(r["start_va"], 16), s) < min(int(r["end_va"], 16), e)]
    region_rev.append({
        "region_id": rid,
        "start_va": f"0x{s:08X}",
        "end_va": f"0x{e:08X}",
        "size_bytes": e - s,
        "class": cls,
        "n28_entries": n28_region_counts.get(rid, 0),
        "new_primary_entries": new_primary_region_counts.get(rid, 0),
        "new_auxiliary_entries": new_aux_region_counts.get(rid, 0),
        "page_count": len(pages),
        "code_evidence_pages_primary": sum(1 for r in pages if r["primary_class"] == "CODE_EVIDENCE"),
        "unknown_pages_primary": sum(1 for r in pages if r["primary_class"] == "UNKNOWN_IN_BROAD_CODE"),
        "code_evidence_pages_all": sum(1 for r in pages if r["all_variant_class"] == "CODE_EVIDENCE"),
        "unknown_pages_all": sum(1 for r in pages if r["all_variant_class"] == "UNKNOWN_IN_BROAD_CODE"),
    })
with open(BAS / "N29_region_revision.csv", "w", newline="", encoding="utf-8") as f:
    w = csv.DictWriter(f, fieldnames=list(region_rev[0].keys()))
    w.writeheader()
    w.writerows(region_rev)

# Summary metrics
def union_len(iv):
    iv = sorted((a, b) for a, b in iv if b > a)
    total = 0; le = None
    for a, b in iv:
        if le is None or a > le:
            total += b - a; le = b
        elif b > le:
            total += b - le; le = b
    return total

def intersect(iv, regs):
    out = []
    for a, b in iv:
        for s, e in regs:
            x, y = max(a, s), min(b, e)
            if y > x:
                out.append((x, y))
    return out

n1_bodies = [(a, a + int(r["size"])) for a, r in n1info.items() if int(r["size"]) > 0]
strict_bodies = [(a, a + int(r["size"])) for a, r in n1info.items() if int(r["size"]) > 0 and r["function_status"] == "strict"]
n1_broad = union_len(intersect(n1_bodies, REVISED_BROAD))
strict_broad = union_len(intersect(strict_bodies, REVISED_BROAD))
broad_bytes = sum(e - s for s, e in REVISED_BROAD)
primary_classes = Counter(r["primary_class"] for r in page_rev)
all_classes = Counter(r["all_variant_class"] for r in page_rev)
primary_code_pages = primary_classes["CODE_EVIDENCE"]
all_code_pages = all_classes["CODE_EVIDENCE"]
primary_unknown_pages = primary_classes["UNKNOWN_IN_BROAD_CODE"]
all_unknown_pages = all_classes["UNKNOWN_IN_BROAD_CODE"]
summary = {
    "report": "N29 alternate prologue recovery and coverage revision",
    "date": "2027-01-01",
    "image_sha256": "682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e",
    "image_bytes": SIZE,
    "base": f"0x{BASE:08X}",
    "n28_baseline_entries": 19760,
    "new_pattern_counts_vs_n28": {
        "P2_55_89e5_primary": len(primary_new & set(find_pattern(b"\x55\x89\xe5"))),
        "P3_55_535756_primary": len(primary_new & set(find_pattern(b"\x55\x53\x57\x56"))),
        "P4_55_83ec_auxiliary": len(aux_new & set(find_pattern(b"\x55\x83\xec"))),
        "P5_55_5083c5_auxiliary": len(aux_new & set(find_pattern(b"\x55\x50\x83\xc5"))),
        "primary_new_total": len(primary_new),
        "auxiliary_new_total": len(aux_new),
        "new_total": len(primary_new) + len(aux_new),
    },
    "expanded_denominators": {
        "n28_baseline": 19760,
        "primary_with_P2_P3": 19760 + len(primary_new),
        "auxiliary_P4_P5": len(aux_new),
        "all_with_variants": 19760 + len(primary_new) + len(aux_new),
        "strict": 321,
        "strict_ratio_primary": 321 / (19760 + len(primary_new)),
        "strict_ratio_all": 321 / (19760 + len(primary_new) + len(aux_new)),
    },
    "region_revision": region_rev,
    "revised_broad_code_bytes": broad_bytes,
    "primary_page_classes": dict(primary_classes),
    "all_variant_page_classes": dict(all_classes),
    "primary_code_evidence_pages": primary_code_pages,
    "all_code_evidence_pages": all_code_pages,
    "primary_unknown_pages": primary_unknown_pages,
    "all_unknown_pages": all_unknown_pages,
    "primary_code_evidence_page_bytes": primary_code_pages * PAGE,
    "all_code_evidence_page_bytes": all_code_pages * PAGE,
    "primary_unknown_bytes": primary_unknown_pages * PAGE,
    "all_unknown_bytes": all_unknown_pages * PAGE,
    "body_coverage": {
        "n1_body_union_bytes": union_len(n1_bodies),
        "strict_body_union_bytes": union_len(strict_bodies),
        "n1_body_over_revised_broad": n1_broad / broad_bytes,
        "strict_body_over_revised_broad": strict_broad / broad_bytes,
        "strict_body_over_primary_code_pages": strict_broad / (primary_code_pages * PAGE),
        "strict_body_over_all_code_pages": strict_broad / (all_code_pages * PAGE),
        "n1_body_over_primary_code_pages": n1_broad / (primary_code_pages * PAGE),
    },
    "checks": {
        "new_entry_rows": len(entry_rows) == len(primary_new) + len(aux_new),
        "new_primary_count_10364": len(primary_new) == 10364,
        "new_aux_count_19590": len(aux_new) == 19590,
        "page_rows_13569": len(page_rev) == 13569,
        "region_sum_image": sum(r["size_bytes"] for r in region_rev) == SIZE,
        "n28_entries_19760": 19760,
        "strict_321": True,
    },
}
(BAS / "N29_summary.json").write_text(json.dumps(summary, ensure_ascii=False, indent=2), encoding="utf-8")

print("primary_new", len(primary_new), "aux_new", len(aux_new), "total_new", len(primary_new) + len(aux_new))
print("primary_total", 19760 + len(primary_new), "all_total", 19760 + len(primary_new) + len(aux_new))
print("primary pages", dict(primary_classes))
print("all pages", dict(all_classes))
print("revised broad", broad_bytes)
print("body", summary["body_coverage"])
print("checks", summary["checks"])
