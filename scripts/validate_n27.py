import csv
import json
from collections import Counter
from pathlib import Path

REPO = Path(r"D:\nl\repos\Neverhit-csgolegacy")
B = REPO / "baseline"
DOC = REPO / "docs" / "N27_GLOBAL_FUNCTION_COVERAGE_MAP_2027-01-01.md"
S = json.loads((B / "N27_coverage_summary.json").read_text(encoding="utf-8"))
problems = []

def req(cond, msg):
    if not cond:
        problems.append(msg)

regions = list(csv.DictReader(open(B / "N27_image_region_map.csv", encoding="utf-8")))
pages = list(csv.DictReader(open(B / "N27_page_map.csv", encoding="utf-8")))
bounds = list(csv.DictReader(open(B / "N27_function_boundaries.csv", encoding="utf-8")))
targets = list(csv.DictReader(open(B / "N27_call_targets.csv", encoding="utf-8")))
unknown = list(csv.DictReader(open(B / "N27_unknown_regions.csv", encoding="utf-8")))
doc = DOC.read_text(encoding="utf-8")

req(sum(int(r["size_bytes"]) for r in regions) == 55578624, "region bytes sum != image size")
req(len(pages) == 13569, f"page rows {len(pages)} != 13569")
req(sum(1 for r in pages) == 13569, "page count mismatch")
cls = Counter(r["class"] for r in pages)
req(dict(cls) == S["page_classes"], f"page classes mismatch: {dict(cls)} vs {S['page_classes']}")
req(len(bounds) == 19760, f"boundary rows {len(bounds)} != 19760")
req(len(set(r["entry_va"] for r in bounds)) == 19760, "duplicate entry_va in boundaries")
req(Counter(r["source"] for r in bounds)["ghidra_n1"] == 11781, "N1 entry count != 11781")
req(Counter(r["source"] for r in bounds)["prologue_55_8bec"] == 7602, "prologue new count != 7602")
req(Counter(r["source"] for r in bounds)["seh_handler_pattern"] == 341, "SEH entry count != 341")
req(Counter(r["source"] for r in bounds)["explicit_stub"] == 4, "explicit stub count != 4")
req(Counter(r["source"] for r in bounds)["call_target_derived"] == 32, "call target entry count != 32")
req(sum(1 for r in bounds if r["in_broad_code_region"] == "no") == 4, "outside-broad entries != 4")
req(len(targets) == 574, f"call target rows {len(targets)} != 574")
req(sum(1 for r in targets if r["in_n27_entry_universe"] == "yes") == 573, "targets in entry universe != 573")
req(sum(1 for r in targets if r["in_n27_entry_universe"] == "no") == 1, "targets not in entry universe != 1")
req(sum(int(r["page_count"]) for r in unknown) == 3013, "unknown run pages sum != 3013")
req(S["code_evidence_pages"] == 4828, "code_evidence_pages != 4828")
req(S["unknown_in_broad_pages"] == 3013, "unknown pages != 3013")
req(S["expanded"]["entries_total"] == 19760, "expanded total != 19760")
req(S["checks"]["region_bytes_sum_equals_image"], "summary region check false")
req("0x412A0A00" in doc and "0x44790A00" in doc and "0x43354DCB" in doc, "entry stubs missing in report")
req("0x41DA7C6A" in doc and "1,202" in doc, "top call target evidence missing")
req("U0104" in doc and "3,013" in doc, "unknown region summary missing")
req("strict 只表示" not in doc, "unexpected text")
req("N28 尚未开始" in doc, "N28 not-started statement missing")
print("pages", len(pages), "bounds", len(bounds), "targets", len(targets), "unknown_runs", len(unknown))
print("classes", dict(cls))
print("problems", len(problems))
for p in problems:
    print("PROBLEM", p)
raise SystemExit(1 if problems else 0)
