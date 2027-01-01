import csv
import json
import re
from pathlib import Path

REPO = Path(r"D:\nl\repos\Neverhit-csgolegacy")
STATUS = REPO / "baseline" / "N0_status.json"
OUT = REPO / "baseline" / "N25_consistency_report.json"
DOCS = {
    "README.md": REPO / "README.md",
    "PROGRESS.md": REPO / "PROGRESS.md",
    "docs/CORE_CONTROL_GRAPH_2026-12-31.md": REPO / "docs" / "CORE_CONTROL_GRAPH_2026-12-31.md",
}

status = json.loads(STATUS.read_text(encoding="utf-8"))
c = status["counts"]
expected = {
    "strict": c["strict"],
    "pending_clean": c["pending_clean_unintegrated"],
    "partial": c["partial"],
    "documented_secondary": c["documented_secondary"],
    "attempted_failed": c["attempted_failed_unintegrated"],
    "merged_universe": c["function_universe_total"],
    "unanalyzed": c["unanalyzed"],
}
partial_set = {x.lower() for x in status["partial_list"]}
unified = (
    f"统一口径（N25）：strict {expected['strict']}；pending_clean {expected['pending_clean']}；"
    f"partial {expected['partial']}；documented_secondary {expected['documented_secondary']}；"
    f"attempted_failed {expected['attempted_failed']}；merged universe {expected['merged_universe']:,}。"
)

checks = []

def check(name, ok, detail):
    checks.append({"name": name, "passed": bool(ok), "detail": detail})

# 1. arithmetic
total_from_parts = (
    expected["strict"] + expected["pending_clean"] + expected["partial"]
    + expected["documented_secondary"] + expected["attempted_failed"] + expected["unanalyzed"]
)
check("counts_sum_to_universe", total_from_parts == expected["merged_universe"],
      f"{expected['strict']}+{expected['pending_clean']}+{expected['partial']}+{expected['documented_secondary']}+{expected['attempted_failed']}+{expected['unanalyzed']} = {total_from_parts}")

# 2. list uniqueness
for key, field in [
    ("partial_list", "partial"),
    ("pending_clean_list", "pending_clean"),
    ("attempted_failed_list", "attempted_failed"),
    ("documented_secondary_list", "documented_secondary"),
]:
    vals = [x.lower() for x in status[key]]
    check(f"{key}_unique", len(vals) == len(set(vals)) == expected[field],
          f"rows={len(vals)} unique={len(set(vals))} expected={expected[field]}")

# 3. three current docs unified line
for label, path in DOCS.items():
    text = path.read_text(encoding="utf-8")
    check(f"{label}_unified_line", unified in text, unified)

# 4. three current docs partial set (extract first matching section)
def norm_set(s):
    return {x.lower() for x in re.findall(r"0x[0-9A-Fa-f]{8}", s)}

# README: line beginning with partial
readme = DOCS["README.md"].read_text(encoding="utf-8")
m = re.search(r"^- 剩余 partial[^\n]*", readme, flags=re.M)
check("README_partial_set", bool(m) and norm_set(m.group(0)) == partial_set,
      "same 12 partial addresses" if m and norm_set(m.group(0)) == partial_set else "mismatch")

# PROGRESS: section until next heading
progress = DOCS["PROGRESS.md"].read_text(encoding="utf-8")
m = re.search(r"## 剩余 partial[^\n]*\n(.*?)(?=\n## |\Z)", progress, flags=re.S)
check("PROGRESS_partial_set", bool(m) and norm_set(m.group(1)) == partial_set,
      "same 12 partial addresses" if m and norm_set(m.group(1)) == partial_set else "mismatch")

# CORE graph: top note line containing '作为部分完成记录'
core = DOCS["docs/CORE_CONTROL_GRAPH_2026-12-31.md"].read_text(encoding="utf-8")
line = next((ln for ln in core.splitlines() if "作为部分完成记录" in ln), "")
check("CORE_graph_partial_set", norm_set(line) == partial_set,
      "same 12 partial addresses" if norm_set(line) == partial_set else "mismatch")

# 5. stale phrases gone
for label, path in DOCS.items():
    text = path.read_text(encoding="utf-8")
    check(f"{label}_no_stale_6_partial", "6 个 partial" not in text, "6 个 partial absent")
    check(f"{label}_no_stale_294_strict", "294 个唯一函数" not in text, "294 个唯一函数 absent")

# 6. historical final report marked historical
hist = (REPO / "docs" / "CORE_RECONSTRUCTION_FINAL_STATUS_2026-12-31.md").read_text(encoding="utf-8")
check("historical_final_status_banner", "历史快照" in hist and "124 strict / 3 partial" in hist,
      "Round-60 124/3 report marked historical")
check("historical_final_status_not_current", "当前统一口径为 **321 strict / 12 partial**" in hist,
      "points to current 321/12")

# 7. reconciliation doc has 6/10/12 narrative
recon = (REPO / "baseline" / "N0_metric_reconciliation.md").read_text(encoding="utf-8")
check("reconciliation_has_6_10_12", all(x in recon for x in ["6 项", "10 项", "12 项"]),
      "6/10/12 partial history documented")

# 8. N1/N2 counts
n1_rows = list(csv.DictReader(open(REPO / "baseline" / "N1_function_universe.csv", encoding="utf-8")))
n2_rows = list(csv.DictReader(open(REPO / "baseline" / "N2_module_function_map.csv", encoding="utf-8")))
check("N1_universe_rows", len(n1_rows) == expected["merged_universe"], f"{len(n1_rows)} rows")
check("N2_clean_rows", len(n2_rows) == expected["strict"] + expected["pending_clean"], f"{len(n2_rows)} rows")

# 9. core_functions CSV row count and known-missing strict
csv_rows = list(csv.DictReader(open(REPO / "data" / "core_functions.csv", encoding="utf-8-sig")))
check("core_functions_csv_rows", len(csv_rows) == c["core_functions_csv_rows"], f"{len(csv_rows)} rows")
check("known_starts_absent", len(status["known_strict_absent_from_csv"]) == c["known_starts_absent_from_csv"],
      f"{len(status['known_strict_absent_from_csv'])} addresses")

report = {
    "audit": "N25_project_data_consistency",
    "date": "2027-01-01",
    "source_of_truth": "baseline/N0_status.json",
    "expected": expected,
    "overall": "pass" if all(x["passed"] for x in checks) else "FAIL",
    "checks": checks,
}
OUT.write_text(json.dumps(report, ensure_ascii=False, indent=2), encoding="utf-8")
print("overall", report["overall"], "checks", len(checks))
for x in checks:
    if not x["passed"]:
        print("FAIL", x["name"], x["detail"])
print("wrote", OUT)
