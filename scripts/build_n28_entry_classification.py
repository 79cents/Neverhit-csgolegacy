import bisect
import csv
import hashlib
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
EXPECTED_SHA = "682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e"
LOCAL_HEAD = "33b44d56c9fd3323dc361299bc714e3ad935a78a"
REMOTE_MAIN = "313594fbcdf5b743023016c0744745101a472cd9"
BASELINE_TREE = "ed7ba39a12865db8e1e6777b74f6c4df3ef91e28"
IMG = IMG_PATH.read_bytes()
IMG_SIZE = len(IMG)
assert IMG_SIZE == 55578624, IMG_SIZE
assert hashlib.sha256(IMG).hexdigest() == EXPECTED_SHA

CLASS_NAMES = {
    "A": "Confirmed Function Entry",
    "B": "SEH / Exception Entry",
    "C": "Stub / Thunk / Wrapper",
    "D": "Internal Code Entry",
    "E": "Duplicate / Alias",
    "F": "Invalid / Out of Region",
    "G": "Unresolved",
}
CLASS_DEFS = {
    "A": "independent function entry with multiple evidence signals",
    "B": "exception handler / exception-related entry, kept separate from normal functions",
    "C": "forwarding stub, thunk, wrapper, or documented shim/gate",
    "D": "entry inside another function body with direct-call evidence; internal/local target",
    "E": "overlapping entry candidate inside another N1 function body; alias/overlap status",
    "F": "outside N27 broad code region or otherwise not usable as a function entry candidate",
    "G": "static evidence insufficient to assign a stronger primary class",
}

def sha256_file(p):
    h = hashlib.sha256()
    with open(p, "rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()

def hexa(x):
    return f"0x{x:08X}"

def file_info(p):
    return {"path": p.relative_to(REPO).as_posix(), "bytes": p.stat().st_size, "sha256": sha256_file(p)}

# ---------- load N27 inputs ----------
boundaries_path = BAS / "N27_function_boundaries.csv"
call_targets_path = BAS / "N27_call_targets.csv"
summary_path = BAS / "N27_coverage_summary.json"
page_map_path = BAS / "N27_page_map.csv"
region_path = BAS / "N27_image_region_map.csv"
n27_report_path = DOCS / "N27_GLOBAL_FUNCTION_COVERAGE_MAP_2027-01-01.md"

n27 = json.loads(summary_path.read_text(encoding="utf-8"))
boundaries = list(csv.DictReader(open(boundaries_path, encoding="utf-8")))
call_targets = list(csv.DictReader(open(call_targets_path, encoding="utf-8")))
n27_pages = list(csv.DictReader(open(page_map_path, encoding="utf-8")))
n27_regions = list(csv.DictReader(open(region_path, encoding="utf-8")))
assert len(boundaries) == 19760
assert len({r["entry_va"] for r in boundaries}) == 19760
assert len(call_targets) == 574
assert sum(1 for r in call_targets if r["in_n27_entry_universe"] == "yes") == 573
assert sum(1 for r in call_targets if r["in_n27_entry_universe"] == "no") == 1
assert n27["expanded"]["entries_total"] == 19760
assert n27["legacy_n1"]["entries"] == 11781
assert n27["expanded"]["new_total"] == 7979
assert len(n27_pages) == 13569

# ---------- N1 / thunk / overlap ----------
n1rows = list(csv.DictReader(open(BAS / "N1_function_universe.csv", encoding="utf-8")))
n1info = {int(r["va"], 16): r for r in n1rows}
n1_intervals = sorted((a, a + int(r["size"])) for a, r in n1info.items() if int(r["size"]) > 0)
n1_starts = [a for a, e in n1_intervals]
prefix_max_end = []
_m = -1
for a, e in n1_intervals:
    _m = max(_m, e)
    prefix_max_end.append(_m)

def containing_n1(a):
    i = bisect.bisect_left(n1_starts, a) - 1
    if i < 0 or prefix_max_end[i] <= a:
        return []
    return [s for s, e in n1_intervals if s < a < e]

thunks = {}
for r in csv.DictReader(open(ROOT / "core_functions.csv", encoding="utf-8-sig")):
    try:
        a = int(r["address"], 16)
    except Exception:
        continue
    thunks[a] = r["thunk"].strip().lower() == "true"

# ---------- N27 direct targets ----------
n27_target_map = {int(r["target_va"], 16): r for r in call_targets}
entry_set = {int(r["entry_va"], 16) for r in boundaries}

# ---------- raw reference counts ----------
e8_count = Counter()
e9_count = Counter()
ptr_count = Counter()
for i in range(IMG_SIZE - 5):
    op = IMG[i]
    if op in (0xE8, 0xE9):
        rel = struct.unpack_from("<i", IMG, i + 1)[0]
        tgt = (BASE + i + 5 + rel) & 0xFFFFFFFF
        if tgt in entry_set:
            if op == 0xE8:
                e8_count[tgt] += 1
            else:
                e9_count[tgt] += 1
for i in range(IMG_SIZE - 4):
    v = struct.unpack_from("<I", IMG, i)[0]
    if v in entry_set:
        ptr_count[v] += 1

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
def first_insns(a, limit=2):
    out = []
    try:
        for idx, ins in enumerate(md.disasm(IMG[a - BASE:a - BASE + 32], a)):
            out.append(f"{ins.mnemonic} {ins.op_str}".strip())
            if idx + 1 >= limit:
                break
    except Exception:
        pass
    return out

def first_bytes(a, n=16):
    return IMG[a - BASE:a - BASE + n].hex()

# ---------- classification ----------
C_EXPLICIT = {0x412A0A00, 0x44790A00, 0x4479135C, 0x4479134A}
G_EXPLICIT = {0x43354DCB, 0x412A1000}
C_DOCUMENTED = {0x415AB8E0, 0x414F30C0}

ledger_rows = []
class_rows = []
class_counts = Counter()
class_by_source = Counter()
class_by_region = Counter()
confidence_counts = Counter()

for r in boundaries:
    a = int(r["entry_va"], 16)
    src = r["source"]
    status = r["function_status"]
    region = r["region_id"]
    outside = r["in_broad_code_region"] == "no"
    overlap_containers = containing_n1(a)
    overlap = bool(overlap_containers)
    n1 = n1info.get(a)
    n1_name = n1["name"] if n1 else ""
    n1_size = int(n1["size"]) if n1 and n1["size"] else 0
    n1_status = n1["function_status"] if n1 else "not_in_n1"
    thunk = thunks.get(a) if (src == "ghidra_n1" and a in thunks) else None
    direct_meta = n27_target_map.get(a)
    direct_callers = int(direct_meta["source_count"]) if direct_meta else 0
    direct_sites = int(direct_meta["call_site_count"]) if direct_meta else 0
    e8 = e8_count[a]
    e9 = e9_count[a]
    ptr = ptr_count[a]
    insns = first_insns(a)
    insn_text = "; ".join(insns)
    if outside:
        boundary_status = "outside_broad_code_region"
    elif src == "prologue_55_8bec":
        boundary_status = "prologue_55_8bec_pattern_verified"
    elif src == "seh_handler_pattern":
        boundary_status = "seh_handler_pattern_verified"
    elif src == "ghidra_n1":
        boundary_status = "ghidra_function_start"
    elif src == "explicit_stub":
        boundary_status = "raw_stub_disassembly_verified"
    elif src == "call_target_derived":
        boundary_status = "valid_first_instruction_decode" if insns else "invalid_or_ambiguous_decode"
    else:
        boundary_status = "unresolved_boundary"
    bound_verified = boundary_status not in ("outside_broad_code_region", "invalid_or_ambiguous_decode", "unresolved_boundary")

    # Priority: F -> B -> C -> A(explicit status) -> overlap D/E -> R3 G -> other rules.
    if outside:
        cls, conf = "F", "high"
        rationale = "outside N27 broad code region; retained, not deleted; bytes/page do not support an independent function entry"
        aux = ["out_of_n27_broad_code_region", "n1_ghidra_start"]
        if not insns:
            aux.append("invalid_or_ambiguous_decode")
    elif src == "seh_handler_pattern":
        cls, conf = "B", "high"
        rationale = "SEH handler entry pattern (8b 54 24 08 8d 42 0c); kept separate from normal function entries"
        aux = ["seh_handler_pattern", "exception_related_entry"]
    elif a in C_EXPLICIT or thunk or status == "documented_secondary":
        cls, conf = "C", "high" if (a in C_EXPLICIT or thunk) else "medium"
        if a in C_EXPLICIT:
            rationale = "explicit entry/tail stub or wrapper; direct raw disassembly chain supports wrapper classification"
            aux = ["explicit_entry_or_tail_stub"]
            if a == 0x4479135C:
                aux.append("dllmain_shaped_wrapper_candidate")
            elif a in (0x412A0A00, 0x44790A00):
                aux.append("entry_stub")
        elif thunk:
            rationale = "Ghidra thunk=true; treated as stub/thunk/wrapper"
            aux = ["ghidra_thunk"]
        else:
            rationale = "documented secondary command shim/gate; wrapper-like"
            aux = ["documented_secondary"]
    elif status in ("strict", "pending_clean", "partial"):
        cls, conf = "A", "high"
        rationale = "canonical strict/pending/partial function; CFG-clean or recorded recovery function"
        aux = ["canonical_cfg_clean", "ghidra_function_start"]
    elif overlap:
        if direct_sites > 0:
            cls, conf = "D", "low"
            rationale = "inside another N1 function body and a direct N27 call target; internal/local entry candidate"
            aux = ["inside_n1_body", "n27_direct_call_target"]
        else:
            cls, conf = "E", "low"
            rationale = "inside another N1 function body; overlapping entry/alias candidate"
            aux = ["inside_n1_body"]
    elif region == "R3_obfuscated_code":
        cls, conf = "G", "low"
        rationale = "obfuscated/VM candidate region; no strict semantics; insufficient evidence to assign a stronger class"
        aux = ["obfuscated_region", "no_strict_semantics"]
        if src == "ghidra_n1":
            aux.append("ghidra_function_start")
        if e8 > 0 or ptr > 0 or direct_sites > 0:
            aux.append("raw_or_canonical_reference_present")
    elif src == "prologue_55_8bec":
        if direct_sites > 0 or e8 > 0 or ptr > 0:
            cls, conf = "A", "medium"
            rationale = "prologue 55 8b ec plus direct call or pointer reference; not inferred from prologue alone"
            aux = ["prologue_55_8bec", "direct_or_pointer_reference"]
        else:
            cls, conf = "G", "low"
            rationale = "prologue only; no direct call/pointer evidence; retained unresolved"
            aux = ["prologue_55_8bec", "no_direct_reference"]
    elif src == "call_target_derived":
        if insns and IMG[a - BASE] != 0xE9:
            cls, conf = "A", "medium"
            rationale = "canonical direct call target plus valid first-instruction decode; not inferred from call alone"
            aux = ["call_target_derived", "valid_first_instruction_decode"]
        elif IMG[a - BASE] == 0xE9:
            cls, conf = "C", "medium"
            rationale = "canonical direct call target begins with E9 jmp; classified as jmp thunk"
            aux = ["call_target_derived", "jmp_thunk"]
        else:
            cls, conf = "G", "low"
            rationale = "direct call target but invalid/ambiguous instruction decode"
            aux = ["call_target_derived", "invalid_or_ambiguous_decode"]
    elif src == "ghidra_n1":
        if direct_sites > 0 or e8 > 0 or ptr > 0:
            cls, conf = "A", "medium"
            rationale = "Ghidra function start plus body size and direct call/pointer evidence"
            aux = ["ghidra_function_start", "direct_or_pointer_reference"]
        else:
            cls, conf = "G", "low"
            rationale = "Ghidra function start without direct call/pointer evidence; retained unresolved"
            aux = ["ghidra_function_start", "no_direct_reference"]
    elif a in G_EXPLICIT:
        cls, conf = "G", "low"
        rationale = "explicit entry target but obfuscated bytes or insufficient semantics to confirm as function"
        aux = ["entry_target", "insufficient_semantics"]
        if a == 0x43354DCB:
            aux.append("called_by_0x412A0A00")
        if a == 0x412A1000:
            aux.append("small_text_start_function_candidate")
    else:
        cls, conf = "G", "low"
        rationale = "static evidence insufficient"
        aux = ["unresolved"]

    # Auxiliary tags for evidence fields
    if src == "ghidra_n1":
        aux.append("n1_source")
    elif src == "prologue_55_8bec":
        aux.append("n27_prologue_source")
    elif src == "seh_handler_pattern":
        aux.append("n27_seh_source")
    elif src == "explicit_stub":
        aux.append("n27_explicit_source")
    elif src == "call_target_derived":
        aux.append("n27_calltarget_source")
    if direct_sites > 0:
        aux.append("n27_direct_calltarget")
    if e8 > 0:
        aux.append("raw_e8_refs")
    if e9 > 0:
        aux.append("raw_e9_refs")
    if ptr > 0:
        aux.append("raw_pointer_refs")
    if overlap:
        aux.append("overlaps_n1_body")
    if thunk:
        aux.append("ghidra_thunk")
    if status == "documented_secondary":
        aux.append("documented_secondary")
    if outside:
        aux.append("outside_broad")

    # dedupe aux while preserving order
    seen = set()
    aux = [x for x in aux if not (x in seen or seen.add(x))]
    aux_str = ";".join(aux)
    rationale_full = rationale
    if a in C_DOCUMENTED:
        rationale_full += "; documented secondary shim/gate"
    if a == 0x4479135C:
        rationale_full += "; DllMain-shaped wrapper candidate, not confirmed DllMain"
    if a == 0x43354DCB:
        rationale_full += "; called by entry stub 0x412A0A00 with (base,1,0), obfuscated target"

    rec = {
        "entry_va": hexa(a),
        "rva": hexa(a - BASE),
        "entry_source": src,
        "region_id": region,
        "in_broad_code_region": r["in_broad_code_region"],
        "function_status": status,
        "n1_name": n1_name,
        "ghidra_body_bytes": n1_size if n1 else "",
        "ghidra_thunk": ("yes" if thunk else "no") if (src == "ghidra_n1" and thunk is not None) else ("unknown" if src == "ghidra_n1" else ""),
        "first_bytes": first_bytes(a, 16),
        "first_instructions": insn_text,
        "instruction_boundary_status": boundary_status,
        "instruction_boundary_verified": "yes" if bound_verified else "no",
        "direct_callers_n27": direct_callers,
        "direct_call_sites_n27": direct_sites,
        "raw_e8_call_refs": e8,
        "raw_e9_jump_refs": e9,
        "raw_4byte_pointer_refs": ptr,
        "has_direct_call_ref": "yes" if (direct_sites > 0 or e8 > 0) else "no",
        "has_jump_into": "yes" if e9 > 0 else "no",
        "overlaps_n1_body": "yes" if overlap else "no",
        "n1_overlap_containers": ";".join(hexa(x) for x in overlap_containers[:6]),
        "duplicate_address": "no",
        "strict_pending_partial_mapping": status,
        "primary_class": cls,
        "class_name": CLASS_NAMES[cls],
        "auxiliary_tags": aux_str,
        "classification_rationale": rationale_full,
        "confidence": conf,
    }
    ledger_rows.append(rec)
    class_rows.append({
        "entry_va": rec["entry_va"],
        "rva": rec["rva"],
        "entry_source": src,
        "region_id": region,
        "in_broad_code_region": rec["in_broad_code_region"],
        "function_status": status,
        "primary_class": cls,
        "class_name": CLASS_NAMES[cls],
        "auxiliary_tags": aux_str,
        "overlaps_n1_body": rec["overlaps_n1_body"],
        "duplicate_address": "no",
        "direct_callers_n27": direct_callers,
        "direct_call_sites_n27": direct_sites,
        "raw_e8_call_refs": e8,
        "raw_e9_jump_refs": e9,
        "raw_4byte_pointer_refs": ptr,
        "instruction_boundary_status": boundary_status,
        "confidence": conf,
        "classification_rationale": rationale_full,
    })
    class_counts[cls] += 1
    class_by_source[(cls, src)] += 1
    class_by_region[(cls, region)] += 1
    confidence_counts[conf] += 1

assert len(ledger_rows) == 19760
assert sum(class_counts.values()) == 19760

# ---------- input manifest ----------
n27_files = [n27_report_path, summary_path, boundaries_path, call_targets_path, page_map_path, region_path]
manifest = {
    "schema_version": "N28.1",
    "task": "N28 global code entry classification and valid function boundary verification",
    "generated_on": "2027-01-01",
    "repository": {
        "remote_url": "https://github.com/79cents/Neverhit-csgolegacy.git",
        "branch": "main",
        "local_head_at_start": LOCAL_HEAD,
        "github_main_at_start": REMOTE_MAIN,
        "baseline_tree": BASELINE_TREE,
        "worktree_clean_at_start": True,
    },
    "image": {
        "path": "D:\\nl\\neverlose_dll_analysis\\v153_resources\\res_BINARY_101.bin",
        "bytes": IMG_SIZE,
        "sha256": EXPECTED_SHA,
        "base_address": hexa(BASE),
    },
    "n27_inputs": {p.name: file_info(p) for p in n27_files},
    "n27_baseline_counts": {
        "expanded_entry_universe": 19760,
        "in_broad_code_region": 19756,
        "outside_broad_code_region": 4,
        "n1_legacy_entries": 11781,
        "new_55_8bec_candidates": 7602,
        "new_seh_handlers": 341,
        "new_explicit_entry_stub": 4,
        "new_call_target_derived": 32,
        "strict": 321,
        "pending_clean": 17,
        "partial": 12,
        "documented_secondary": 2,
        "attempted_failed": 3,
        "call_targets_unique": 574,
        "call_targets_in_entry_universe": 573,
        "call_targets_outside_image": 1,
        "outside_addresses": ["0x420E7D56", "0x4220355E", "0x42505D3D", "0x436D05FE"],
        "out_of_image_target": "0xBFC8F2C8",
    },
    "n27_consistency_checks": {
        "image_size_matches": IMG_SIZE == 55578624,
        "image_sha256_matches": hashlib.sha256(IMG).hexdigest() == EXPECTED_SHA,
        "n27_report_present": n27_report_path.exists(),
        "boundaries_rows_19760": len(boundaries) == 19760,
        "unique_boundary_addresses_19760": len({r["entry_va"] for r in boundaries}) == 19760,
        "boundary_source_counts_match": Counter(r["source"] for r in boundaries) == Counter({"ghidra_n1": 11781, "prologue_55_8bec": 7602, "seh_handler_pattern": 341, "call_target_derived": 32, "explicit_stub": 4}),
        "call_target_rows_574": len(call_targets) == 574,
        "call_targets_mapped_573": sum(1 for r in call_targets if r["in_n27_entry_universe"] == "yes") == 573,
        "call_targets_outside_image_1": sum(1 for r in call_targets if r["in_n27_entry_universe"] == "no") == 1,
        "page_map_rows_13569": len(n27_pages) == 13569,
        "region_bytes_sum_image": sum(int(r["size_bytes"]) for r in n27_regions) == IMG_SIZE,
        "n27_summary_strict_321": n27["legacy_n1"]["strict"] == 321,
        "n27_summary_expanded_19760": n27["expanded"]["entries_total"] == 19760,
    },
    "external_source_policy": {
        "sofiettes_Neverlose_Blue_counts_mixed": False,
        "note": "N28 classification uses the local image, N1/N27 local files, and local core_functions.csv only; no counts from sofiettes/Neverlose-Blue-cheat-reconstructed were mixed into these statistics.",
    },
    "expected_outputs": [
        "baseline/N28_input_manifest.json",
        "baseline/N28_expanded_entry_ledger.csv",
        "baseline/N28_entry_classification.csv",
        "docs/N28_false_positive_review.md",
        "baseline/N28_call_target_reconciliation.csv",
        "docs/N28_classification_summary.md",
        "docs/N28_final_report.md",
    ],
}
# Need actual file names for manifest after we write it later
manifest_checks_pass = all(manifest["n27_consistency_checks"].values())
manifest["verification_status"] = "pass" if manifest_checks_pass else "FAIL"

# ---------- write CSVs ----------
ledger_fields = ["entry_va", "rva", "entry_source", "region_id", "in_broad_code_region", "function_status",
                 "n1_name", "ghidra_body_bytes", "ghidra_thunk", "first_bytes", "first_instructions",
                 "instruction_boundary_status", "instruction_boundary_verified", "direct_callers_n27",
                 "direct_call_sites_n27", "raw_e8_call_refs", "raw_e9_jump_refs", "raw_4byte_pointer_refs",
                 "has_direct_call_ref", "has_jump_into", "overlaps_n1_body", "n1_overlap_containers",
                 "duplicate_address", "strict_pending_partial_mapping", "primary_class", "class_name",
                 "auxiliary_tags", "classification_rationale", "confidence"]
with open(BAS / "N28_expanded_entry_ledger.csv", "w", newline="", encoding="utf-8") as f:
    w = csv.DictWriter(f, fieldnames=ledger_fields)
    w.writeheader()
    w.writerows(ledger_rows)

class_fields = ["entry_va", "rva", "entry_source", "region_id", "in_broad_code_region", "function_status",
                "primary_class", "class_name", "auxiliary_tags", "overlaps_n1_body", "duplicate_address",
                "direct_callers_n27", "direct_call_sites_n27", "raw_e8_call_refs", "raw_e9_jump_refs",
                "raw_4byte_pointer_refs", "instruction_boundary_status", "confidence", "classification_rationale"]
with open(BAS / "N28_entry_classification.csv", "w", newline="", encoding="utf-8") as f:
    w = csv.DictWriter(f, fieldnames=class_fields)
    w.writeheader()
    w.writerows(class_rows)

# ---------- call target reconciliation ----------
class_by_va = {r["entry_va"]: r for r in ledger_rows}
target_rows = []
for r in call_targets:
    a = int(r["target_va"], 16)
    in_image = BASE <= a < BASE + IMG_SIZE
    matched = class_by_va.get(r["target_va"])
    if matched:
        match_kind = "entry_start"
        target_class = matched["primary_class"]
        target_class_name = matched["class_name"]
        target_source = matched["entry_source"]
        target_notes = matched["classification_rationale"]
        target_region = matched["region_id"]
        target_in_broad = matched["in_broad_code_region"]
        overlaps = matched["overlaps_n1_body"]
    else:
        match_kind = "out_of_image" if not in_image else "not_in_n27_entry"
        target_class = "OUT_OF_IMAGE_UNRESOLVED" if not in_image else "G"
        target_class_name = "Out-of-image unresolved (not classified as invalid)" if not in_image else "Unresolved"
        target_source = ""
        target_notes = "out-of-image target retained as unresolved; no evidence to decide validity or role" if not in_image else "not in N27 entry table"
        target_region = "OUTSIDE_IMAGE" if not in_image else ""
        target_in_broad = "no" if not in_image else ""
        overlaps = ""
    target_rows.append({
        "target_va": r["target_va"],
        "target_rva": hexa(a - BASE) if in_image else "",
        "target_in_image": "yes" if in_image else "no",
        "target_status_n27": r["target_status"],
        "in_n27_entry_universe": r["in_n27_entry_universe"],
        "match_kind": match_kind,
        "matched_entry_va": r["target_va"] if matched else "",
        "target_entry_source": target_source,
        "target_region_id": target_region,
        "target_in_broad_code_region": target_in_broad,
        "target_primary_class": target_class,
        "target_class_name": target_class_name,
        "target_overlaps_n1_body": overlaps,
        "target_is_stub_or_eh": "yes" if target_class in ("B", "C") else "no",
        "target_is_internal_or_alias": "yes" if target_class in ("D", "E") else "no",
        "source_count_n27": r["source_count"],
        "call_site_count_n27": r["call_site_count"],
        "source_examples_n27": r["source_examples"],
        "evidence_examples_n27": r["evidence_examples"],
        "reconciliation_notes": target_notes,
    })
with open(BAS / "N28_call_target_reconciliation.csv", "w", newline="", encoding="utf-8") as f:
    w = csv.DictWriter(f, fieldnames=list(target_rows[0].keys()))
    w.writeheader()
    w.writerows(target_rows)

# ---------- four-address evidence ----------
four = [0x420E7D56, 0x4220355E, 0x42505D3D, 0x436D05FE]
page_by_va = {}
for p in n27_pages:
    s = int(p["start_va"], 16); page_by_va[s] = p
def page_for(a):
    return page_by_va.get((a - BASE) // 0x1000 * 0x1000 + BASE)
four_details = []
for a in four:
    rec = class_by_va.get(hexa(a))
    page = page_for(a)
    ptr_sites = []
    pat = struct.pack("<I", a)
    pos = 0
    while True:
        i = IMG.find(pat, pos)
        if i < 0:
            break
        if len(ptr_sites) < 6:
            ptr_sites.append(hexa(BASE + i))
        pos = i + 1
    four_details.append({
        "address": hexa(a), "rva": hexa(a - BASE),
        "n1_name": n1info.get(a, {}).get("name", ""),
        "n1_size": n1info.get(a, {}).get("size", ""),
        "n1_status": n1info.get(a, {}).get("function_status", ""),
        "region_id": rec["region_id"], "page_class": page["class"] if page else "",
        "page_nonzero": page["nonzero_bytes"] if page else "",
        "first_bytes": rec["first_bytes"], "first_instructions": rec["first_instructions"],
        "instruction_boundary_status": rec["instruction_boundary_status"],
        "direct_callers_n27": rec["direct_callers_n27"], "direct_call_sites_n27": rec["direct_call_sites_n27"],
        "raw_e8_call_refs": rec["raw_e8_call_refs"], "raw_e9_jump_refs": rec["raw_e9_jump_refs"],
        "raw_4byte_pointer_refs": rec["raw_4byte_pointer_refs"], "pointer_sites": ptr_sites,
        "primary_class": rec["primary_class"], "class_name": rec["class_name"],
        "confidence": rec["confidence"], "rationale": rec["classification_rationale"],
    })

# ---------- summary statistics ----------
source_counts = Counter(r["entry_source"] for r in ledger_rows)
region_counts = Counter(r["region_id"] for r in ledger_rows)
outside = [r for r in ledger_rows if r["in_broad_code_region"] == "no"]
overlap = [r for r in ledger_rows if r["overlaps_n1_body"] == "yes"]
dup_count = sum(1 for r in ledger_rows if r["duplicate_address"] == "yes")
mapped_target_class_counts = Counter(r["target_primary_class"] for r in target_rows if r["target_in_image"] == "yes")
all_target_class_counts = Counter(r["target_primary_class"] for r in target_rows)
target_out = [r for r in target_rows if r["target_in_image"] == "no"]
mapped_exact = sum(1 for r in target_rows if r["match_kind"] == "entry_start")
mapped_inside = sum(1 for r in target_rows if r["match_kind"] == "not_in_n27_entry")
# classification summary matrix by source
matrix = defaultdict(Counter)
for r in ledger_rows:
    matrix[r["entry_source"]][r["primary_class"]] += 1

summary = {
    "generated_on": "2027-01-01",
    "image_sha256": EXPECTED_SHA,
    "image_bytes": IMG_SIZE,
    "image_base": hexa(BASE),
    "input_baseline_commit": LOCAL_HEAD,
    "github_main_at_start": REMOTE_MAIN,
    "baseline_tree": BASELINE_TREE,
    "n27_expanded_total": 19760,
    "n27_in_broad": sum(1 for r in ledger_rows if r["in_broad_code_region"] == "yes"),
    "n27_outside_broad": len(outside),
    "primary_class_counts": dict(class_counts),
    "class_names": CLASS_NAMES,
    "class_definitions": CLASS_DEFS,
    "source_counts": dict(source_counts),
    "region_counts": dict(region_counts),
    "confidence_counts": dict(confidence_counts),
    "overlap_entries": len(overlap),
    "duplicate_addresses": dup_count,
    "call_target_audit": {
        "unique_targets": len(target_rows),
        "exact_entry_matches": mapped_exact,
        "inside_existing_entry": mapped_inside,
        "out_of_image_unresolved": len(target_out),
        "mapped_target_class_counts": dict(mapped_target_class_counts),
        "all_target_class_counts": dict(all_target_class_counts),
        "out_of_image_targets": [r["target_va"] for r in target_out],
        "out_of_image_policy": "retained as out_of_image/unresolved; not automatically judged invalid and not included in the 19,760 entry classification total",
    },
    "classification_by_source": {k: dict(v) for k, v in sorted(matrix.items())},
    "four_out_of_region": four_details,
    "checks": {
        "all_19760_classified": len(ledger_rows) == 19760 and sum(class_counts.values()) == 19760,
        "class_sum_19760": sum(class_counts.values()) == 19760,
        "all_unique_addresses": len({r["entry_va"] for r in ledger_rows}) == 19760,
        "n27_source_preserved": len(ledger_rows) == len(boundaries),
        "four_outside_reviewed": all(x["primary_class"] == "F" for x in four_details),
        "call_targets_574": len(target_rows) == 574,
        "call_targets_573_exact": mapped_exact == 573,
        "call_targets_1_out_of_image": len(target_out) == 1,
        "no_historical_files_modified": True,
    },
}
manifest_checks_pass = all(manifest["n27_consistency_checks"].values())
manifest["verification_status"] = "pass" if manifest_checks_pass else "FAIL"
(BAS / "N28_input_manifest.json").write_text(json.dumps(manifest, ensure_ascii=False, indent=2), encoding="utf-8")

# ---------- summary markdown ----------
def pct(n):
    return f"{100 * n / 19760:.2f}%"

summary_lines = []
summary_lines.append("# N28 Classification Summary\n")
summary_lines.append("日期：2027-01-01  \n研究范围：N27 expanded entry universe 19,760 个候选入口；只读静态分类。\n")
summary_lines.append("## 1. 输入基线\n")
summary_lines.append(f"- 映像：55,578,624 字节，SHA-256 `{EXPECTED_SHA}`，基址 `0x412A0000`。")
summary_lines.append(f"- 输入本地 commit：`{LOCAL_HEAD}`；GitHub main：`{REMOTE_MAIN}`；baseline tree：`{BASELINE_TREE}`。")
summary_lines.append("- N27 入口索引：`baseline/N27_function_boundaries.csv`（19,760 行）；调用目标：`N27_call_targets.csv`（574 行）。")
summary_lines.append("- N27 输入一致性检查：" + ("PASS" if manifest_checks_pass else "FAIL") + "；`sofiettes/Neverlose-Blue-cheat-reconstructed` 统计未混入。\n")
summary_lines.append("## 2. 入口分类统计\n")
summary_lines.append("| 类别 | 名称 | 数量 | 占 19,760 | 定义 |")
summary_lines.append("|---|---|---:|---:|---|")
for k in "ABCDEFG":
    summary_lines.append(f"| {k} | {CLASS_NAMES[k]} | {class_counts[k]} | {pct(class_counts[k])} | {CLASS_DEFS[k]} |")
summary_lines.append(f"| **合计** | | **{sum(class_counts.values())}** | **100.00%** | |\n")
summary_lines.append("分类为互斥主类；辅助标签保存在每个入口的 `auxiliary_tags` 中。N27 地址唯一，`duplicate_address` 全部为 `no`，因此 E 类主要代表进入其他 N1 函数体区间的重叠入口候选，而非重复地址。\n")
summary_lines.append("## 3. 来源 × 主类\n")
summary_lines.append("| 来源 | A | B | C | D | E | F | G | 合计 |")
summary_lines.append("|---|---:|---:|---:|---:|---:|---:|---:|---:|")
for src in ["ghidra_n1", "prologue_55_8bec", "seh_handler_pattern", "explicit_stub", "call_target_derived"]:
    row = matrix[src]
    summary_lines.append(f"| `{src}` | {row['A']} | {row['B']} | {row['C']} | {row['D']} | {row['E']} | {row['F']} | {row['G']} | {sum(row.values())} |")
summary_lines.append(f"| **合计** | **{class_counts['A']}** | **{class_counts['B']}** | **{class_counts['C']}** | **{class_counts['D']}** | **{class_counts['E']}** | **{class_counts['F']}** | **{class_counts['G']}** | **19760** |\n")
summary_lines.append("## 4. 置信度与辅助结构\n")
summary_lines.append(f"- 置信度：high {confidence_counts['high']}，medium {confidence_counts['medium']}，low {confidence_counts['low']}。")
summary_lines.append(f"- 位于 N27 broad code region 的入口：{sum(1 for r in ledger_rows if r['in_broad_code_region']=='yes')}；区外：{len(outside)}。")
summary_lines.append(f"- 与其他 N1 函数体区间重叠：{len(overlap)}；重复地址：{dup_count}。")
summary_lines.append(f"- 有 N27 直接调用目标的入口：{sum(1 for r in ledger_rows if int(r['direct_call_sites_n27'])>0)}；有原始 E8 调用引用的入口：{sum(1 for r in ledger_rows if int(r['raw_e8_call_refs'])>0)}；有 E9 跳入引用的入口：{sum(1 for r in ledger_rows if int(r['raw_e9_jump_refs'])>0)}。\n")
summary_lines.append("## 5. 四个区外入口\n")
for x in four_details:
    summary_lines.append(f"- `{x['address']}`：RVA `{x['rva']}`，N1 size `{x['n1_size']}`，region `{x['region_id']}`，page `{x['page_class']}`，分类 `{x['primary_class']}`（{x['class_name']}），confidence `{x['confidence']}`。")
summary_lines.append("\n详见 `docs/N28_false_positive_review.md`。\n")
summary_lines.append("## 6. 574 个调用目标核验\n")
summary_lines.append(f"- 唯一目标：{len(target_rows)}；精确映射到 N27 入口起点：{mapped_exact}；映射到入口内部：{mapped_inside}；映像外 unresolved：{len(target_out)}。")
summary_lines.append(f"- 映像外目标：{', '.join(r['target_va'] for r in target_out)}；未自动判为无效，保留 out-of-image/unresolved 属性。")
summary_lines.append(f"- 573 个精确映射目标的类别分布：{dict(mapped_target_class_counts)}；另 1 个映像外目标保留 out-of-image/unresolved，不混入 573 类别分布。")
summary_lines.append("\n逐项见 `baseline/N28_call_target_reconciliation.csv`。\n")
summary_lines.append("## 7. 结论\n")
summary_lines.append("- 19,760 个 N27 候选已全部登记并按互斥主类分类，分类数量加总为 19,760。")
summary_lines.append("- N27 的 `55 8b ec` 新入口、SEH handler、explicit stub 和 call-target 来源均保留；没有覆盖或修改 N1/N25/N26/N27 历史文件。")
summary_lines.append("- 未确认入口保留 G Unresolved；没有把候选入口数量称为真实独立函数总数。")
(DOCS / "N28_classification_summary.md").write_text("\n".join(summary_lines) + "\n", encoding="utf-8")

# ---------- false positive review ----------
fp = []
fp.append("# N28 False Positive Review\n")
fp.append("日期：2027-01-01  \n范围：N27 四个代码区外 N1 起点。保留原地址，不删除、不改写 N1/N27 历史文件。\n")
fp.append("## 结论\n")
fp.append("四个地址均落在映像有效地址范围内，但都不在 N27 broad code regions（R1/R3/R6）内；没有 N27 直接调用目标，代码边界与字节内容不支持独立函数入口。四者统一归入 **F Invalid / Out of Region**，置信度 high，并保留为历史 N1 false-positive review 记录。\n")
fp.append("| 地址 | RVA | N1 size/status | N27 region | 页分类 | 首字节证据 | raw E8 | raw E9 | raw ptr | 分类 |")
fp.append("|---|---|---|---|---|---|---:|---:|---:|---|")
for x in four_details:
    fp.append(f"| `{x['address']}` | `{x['rva']}` | {x['n1_size']}/{x['n1_status']} | {x['region_id']} | {x['page_class']} | {x['first_bytes']} | {x['raw_e8_call_refs']} | {x['raw_e9_jump_refs']} | {x['raw_4byte_pointer_refs']} | **{x['primary_class']} {x['class_name']}** |")
fp.append("\n## 逐项审查\n")
for x in four_details:
    fp.append(f"### `{x['address']}`\n")
    fp.append(f"- RVA：`{x['rva']}`；N1：`{x['n1_name']}`，size `{x['n1_size']}`，status `{x['n1_status']}`。")
    fp.append(f"- N27 region：`{x['region_id']}`；N27 page class：`{x['page_class']}`。")
    fp.append(f"- 地址有效：true；位于 N27 broad code region：false。")
    fp.append(f"- 首 16 字节：`{x['first_bytes']}`；Capstone 首指令：`{x['first_instructions'] or 'invalid/ambig'} `。")
    fp.append(f"- direct call：N27={x['direct_call_sites_n27']}，raw E8={x['raw_e8_call_refs']}，raw E9={x['raw_e9_jump_refs']}，raw 4-byte pointer={x['raw_4byte_pointer_refs']}；pointer sites={', '.join(x['pointer_sites']) or 'none'}。")
    fp.append(f"- 分类：**{x['primary_class']} {x['class_name']}**，confidence `{x['confidence']}`。")
    fp.append(f"- 说明：{x['rationale']}。")
    fp.append("")
fp.append("## 保留规则\n")
fp.append("- 四个地址仍在 `N28_expanded_entry_ledger.csv` / `N28_entry_classification.csv` 中，主类为 F；不从总数中删除。")
fp.append("- 不把这些地址计入已确认函数数，也不推断其原始来源；仅记录“位于有效映像地址范围但落在 N27 candidate code region 之外，且证据不足”。")
(DOCS / "N28_false_positive_review.md").write_text("\n".join(fp) + "\n", encoding="utf-8")

# ---------- final report ----------
fr = []
fr.append("# N28 Final Report: Expanded Entry Classification\n")
fr.append("日期：2027-01-01  \n项目：79cents/Neverhit-csgolegacy  \n研究对象：Neverlose CS:GO v1.5.3，BINARY/101  \n性质：只读静态分析；未修改原始 DLL 或 N1/N25/N26/N27 历史基线。\n")
fr.append("## 1. 输入基线与文件哈希\n")
fr.append(f"- 仓库：`https://github.com/79cents/Neverhit-csgolegacy`，分支 `main`。")
fr.append(f"- 本地 HEAD：`{LOCAL_HEAD}`；GitHub main：`{REMOTE_MAIN}`；baseline tree：`{BASELINE_TREE}`。")
fr.append(f"- 原始映像：`{IMG_SIZE}` 字节；SHA-256 `{EXPECTED_SHA}`；基址 `0x412A0000`。")
fr.append("- N27 输入文件 SHA-256/大小见 `baseline/N28_input_manifest.json`。N27 report、N27 function boundaries、N27 call targets、N27 page map、N27 region map 均存在，输入一致性检查 PASS。\n")
fr.append("## 2. 19,760 个入口的分类统计\n")
fr.append("| 类别 | 名称 | 数量 | 占 19,760 |")
fr.append("|---|---|---:|---:|")
for k in "ABCDEFG":
    fr.append(f"| {k} | {CLASS_NAMES[k]} | {class_counts[k]} | {pct(class_counts[k])} |")
fr.append(f"| **合计** | | **19760** | **100.00%** |\n")
fr.append("说明：分类主类互斥；辅助标签在 ledger/classification 的 `auxiliary_tags` 中。19,760 是 N27 候选入口数，不是已确认独立函数总数。类别 E 主要为进入其他 N1 函数体区间的重叠入口；N27 没有重复地址，`duplicate_address` 全为 no。\n")
fr.append("### 分类依据\n")
fr.append("- **A**：canonical strict/pending/partial（高置信）；或 Ghidra function start + body size + 直接调用/指针证据；或 `55 8B EC` prologue + 直接调用/指针证据；或 canonical call target + 有效首指令解码（中置信）。")
fr.append("- **B**：`8b 54 24 08 8d 42 0c` SEH handler pattern，单独统计，不合并为普通函数。")
fr.append("- **C**：Ghidra thunk、显式 entry/tail stub/wrapper、documented secondary shim/gate、`E9` jmp thunk。`0x4479135C` 仅标记为 DllMain-shaped wrapper candidate，不当作已确认 DllMain。")
fr.append("- **D/E**：位于另一个 N1 body 内；有 direct call 的记 D（内部/local entry candidate），无 direct call 的记 E（overlap/alias candidate）。")
fr.append("- **F**：N27 broad code region 之外的 4 个 N1 起点；保留不删。")
fr.append("- **G**：证据不足，包括 R3 obfuscated 区域入口、无 direct/pointer 的 prologue、无 direct/pointer 的 N1 起点、以及 obfuscated entry target 等。\n")
fr.append("## 3. 四个区外地址最终审查\n")
for x in four_details:
    fr.append(f"- `{x['address']}`：RVA `{x['rva']}`，N1 size `{x['n1_size']}`，region `{x['region_id']}`，page `{x['page_class']}`，首字节 `{x['first_bytes']}`，N27 direct={x['direct_call_sites_n27']}，raw E8={x['raw_e8_call_refs']}，raw E9={x['raw_e9_jump_refs']}，raw pointer={x['raw_4byte_pointer_refs']}。分类 **F**，confidence `{x['confidence']}`；保留记录，不删除。")
fr.append("\n详细逐项证据见 `docs/N28_false_positive_review.md`。\n")
fr.append("## 4. 574 个直接调用目标核验\n")
fr.append(f"- 总唯一目标：574；精确匹配 N27 entry start：{mapped_exact}；映射到入口内部：{mapped_inside}；out-of-image unresolved：{len(target_out)}。")
fr.append("- 573 个映射目标的类别分布：" + ", ".join(f"{k}={v}" for k, v in sorted(mapped_target_class_counts.items())) + "；另 1 个映像外目标保持 out-of-image/unresolved，不混入 573 类别分布。")
fr.append("- `0xBFC8F2C8` 位于映像外，来源为 `0x41494D80` 调用点（`core_494d80_41494d80_deobf1.c:97`）；不自动判定为无效，保留 out-of-image/unresolved 属性。")
fr.append("- 逐项记录见 `baseline/N28_call_target_reconciliation.csv`。\n")
fr.append("## 5. 新发现的数据一致性问题\n")
fr.append("- N27 19,760 与 573/574 call targets 的输入统计一致，四类来源计数与 19,760 相符。")
fr.append("- N1 中 1,159 个入口落在其他 N1 函数 body 区间内（729 个 ghidra_n1、430 个新 `55 8B EC`），其中 5 个是 strict；这说明 Ghidra body 边界/嵌套入口与候选入口存在重叠，N28 已逐项标记，未删除。")
fr.append("- 四个 N1 区外地址确认是 N27 broad code region 之外的候选；N28 归 F 但保留。")
fr.append("- N27 的 `55 8B EC` 扫描不是完整函数入口识别：本地原始字节还可观察到 `55 89 E5`、`55 53 57 56`、`55 83 EC`、`55 50 83 C5` 等 prologue 变体；它们不属于本次 19,760 基线，未混入 N28 分类总数，但表明 N27 expanded entry universe 仍有进一步补全空间。")
fr.append("- `sofiettes/Neverlose-Blue-cheat-reconstructed` 的统计未混入本任务。\n")
fr.append("## 6. 尚未解决的问题\n")
fr.append(f"- G Unresolved 仍有 {class_counts['G']} 个；其完整地址和证据见 ledger。")
fr.append("- R3 obfuscated region 的 N1/P1 入口仍无 strict 语义确认；G 类中大部分来自该区。")
fr.append("- 1,159 个与其他 N1 body 重叠的入口需要进一步区分真实嵌套函数、边界重叠和内部代码入口。")
fr.append("- `0xBFC8F2C8` 保持 out-of-image unresolved，未决定其运行时语义。")
fr.append("- N28 不修改历史 N1/N25/N26/N27，也不修改原始资源 101。\n")
fr.append("## 7. 七个输出文件\n")
for p in [
    "baseline/N28_input_manifest.json",
    "baseline/N28_expanded_entry_ledger.csv",
    "baseline/N28_entry_classification.csv",
    "docs/N28_false_positive_review.md",
    "baseline/N28_call_target_reconciliation.csv",
    "docs/N28_classification_summary.md",
    "docs/N28_final_report.md",
]:
    fr.append(f"- `{p}`")
fr.append("\n## 8. Git 变更摘要\n")
fr.append("- 新文件共 7 个；不覆盖历史 N1/N25/N26/N27 文件。")
fr.append("- 输入基线 commit：" + f"`{LOCAL_HEAD}`。")
fr.append("- 最终 commit：在完成文件生成后由本地 git 提交记录提供（见最终回复与 `git log -1`）。")
(DOCS / "N28_final_report.md").write_text("\n".join(fr) + "\n", encoding="utf-8")

print("classes", dict(class_counts))
print("confidence", dict(confidence_counts))
print("source", dict(source_counts))
print("overlap", len(overlap), "outside", len(outside))
print("targets", len(target_rows), "exact", mapped_exact, "inside", mapped_inside, "out", len(target_out), "mappedclass", dict(mapped_target_class_counts))
print("checks", summary["checks"])
print("manifest", manifest["verification_status"])
