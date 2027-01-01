import csv
import json
from collections import Counter
from pathlib import Path

REPO = Path(r"D:\nl\repos\Neverhit-csgolegacy")
B = REPO / "baseline"
D = REPO / "docs"
problems = []

def req(cond, msg):
    if not cond:
        problems.append(msg)

n28 = list(csv.DictReader(open(B / "N28_expanded_entry_ledger.csv", encoding="utf-8")))
entries = list(csv.DictReader(open(B / "N29_alternate_prologue_entries.csv", encoding="utf-8")))
pages = list(csv.DictReader(open(B / "N29_page_class_revision.csv", encoding="utf-8")))
regions = list(csv.DictReader(open(B / "N29_region_revision.csv", encoding="utf-8")))
S = json.loads((B / "N29_summary.json").read_text(encoding="utf-8"))
report = (D / "N29_ALTERNATE_PROLOGUE_RECOVERY_2027-01-01.md").read_text(encoding="utf-8")

req(len(n28) == 19760, "N28 baseline rows != 19760")
req(len(entries) == 29954, f"N29 rows {len(entries)} != 29954")
req(len({r["entry_va"] for r in entries}) == 29954, "N29 duplicate addresses")
req(len({r["entry_va"] for r in entries} & {r["entry_va"] for r in n28}) == 0, "N29 overlaps N28")
req(Counter(r["tier"] for r in entries) == Counter({"primary": 10364, "auxiliary": 19590}), "tier counts mismatch")
req(Counter(r["pattern_id"] for r in entries) == Counter({"P2": 8488, "P3": 1876, "P4": 16169, "P5": 3421}), "pattern counts mismatch")
req(len(pages) == 13569, f"pages {len(pages)} != 13569")
req(sum(int(r["size_bytes"]) for r in regions) == 55578624, "region sum != image size")
req(S["expanded_denominators"]["primary_with_P2_P3"] == 30124, "primary total != 30124")
req(S["expanded_denominators"]["all_with_variants"] == 49714, "all total != 49714")
req(S["new_pattern_counts_vs_n28"]["new_total"] == 29954, "new total mismatch")
req(S["revised_broad_code_bytes"] == 33907204, "broad bytes != 33907204")
req(S["primary_page_classes"] == {"CODE_EVIDENCE": 5913, "UNKNOWN_IN_BROAD_CODE": 2363, "DATA": 1114, "SUSPECT_N1_ENTRY_PAGE": 2, "ZERO": 4175, "ZERO_WITH_SUSPECT_N1_ENTRY": 1, "TRAILING_FILL": 1}, "primary page classes mismatch")
req(S["all_variant_page_classes"] == {"CODE_EVIDENCE": 5950, "UNKNOWN_IN_BROAD_CODE": 2326, "DATA": 1114, "SUSPECT_N1_ENTRY_PAGE": 2, "ZERO": 4175, "ZERO_WITH_SUSPECT_N1_ENTRY": 1, "TRAILING_FILL": 1}, "all page classes mismatch")
req(S["primary_code_evidence_page_bytes"] == 24219648, "primary code bytes mismatch")
req(S["all_code_evidence_page_bytes"] == 24371200, "all code bytes mismatch")
req(S["checks"]["new_entry_rows"] and S["checks"]["new_primary_count_10364"] and S["checks"]["new_aux_count_19590"], "summary checks failed")
req("30,124" in report and "49,714" in report and "R4b" in report, "report missing key numbers")
req("4,562,944" in report, "report DATA bytes missing")
print("entries", len(entries), "primary", sum(1 for r in entries if r["tier"] == "primary"), "aux", sum(1 for r in entries if r["tier"] == "auxiliary"))
print("pages", len(pages), "primary classes", S["primary_page_classes"])
print("problems", len(problems))
for p in problems:
    print("PROBLEM", p)
raise SystemExit(1 if problems else 0)
