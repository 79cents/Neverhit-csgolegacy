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

n27 = list(csv.DictReader(open(B / "N27_function_boundaries.csv", encoding="utf-8")))
ledger = list(csv.DictReader(open(B / "N28_expanded_entry_ledger.csv", encoding="utf-8")))
cls = list(csv.DictReader(open(B / "N28_entry_classification.csv", encoding="utf-8")))
targets = list(csv.DictReader(open(B / "N28_call_target_reconciliation.csv", encoding="utf-8")))
manifest = json.loads((B / "N28_input_manifest.json").read_text(encoding="utf-8"))

req(len(ledger) == 19760, f"ledger rows {len(ledger)}")
req(len(cls) == 19760, f"classification rows {len(cls)}")
req(len({r["entry_va"] for r in ledger}) == 19760, "ledger duplicate addresses")
req(len({r["entry_va"] for r in cls}) == 19760, "classification duplicate addresses")
req({r["entry_va"] for r in ledger} == {r["entry_va"] for r in n27}, "ledger addresses != N27")
req({r["entry_va"] for r in cls} == {r["entry_va"] for r in ledger}, "classification addresses != ledger")
req(all(r["primary_class"] in "ABCDEFG" for r in ledger), "bad ledger class")
req(all(r["primary_class"] in "ABCDEFG" for r in cls), "bad classification class")
req(all(r["duplicate_address"] == "no" for r in ledger), "duplicate address marked yes")

cnt = Counter(r["primary_class"] for r in ledger)
expected = Counter({"A": 9519, "B": 341, "C": 309, "D": 3, "E": 1137, "F": 4, "G": 8447})
req(cnt == expected, f"class counts {dict(cnt)} != {dict(expected)}")
req(sum(cnt.values()) == 19760, "class sum != 19760")
req(sum(1 for r in ledger if r["in_broad_code_region"] == "no") == 4, "outside count != 4")
req(all(r["primary_class"] == "F" for r in ledger if r["in_broad_code_region"] == "no"), "outside entries not F")
req(sum(1 for r in ledger if r["overlaps_n1_body"] == "yes") == 1159, "overlap count != 1159")
req(sum(1 for r in ledger if r["function_status"] == "strict" and r["overlaps_n1_body"] == "yes") == 5, "strict overlap != 5")
req(Counter(r["entry_source"] for r in ledger) == Counter({"ghidra_n1": 11781, "prologue_55_8bec": 7602, "seh_handler_pattern": 341, "explicit_stub": 4, "call_target_derived": 32}), "source counts mismatch")
req(sum(1 for r in ledger if r["primary_class"] == "B" and r["entry_source"] != "seh_handler_pattern") == 0, "B outside SEH")
# special addresses
byva = {r["entry_va"]: r for r in ledger}
for a in ["0x412A0A00", "0x44790A00", "0x43354DCB", "0x4479135C", "0x4479134A"]:
    req(a in byva, f"missing special {a}")
req(byva["0x412A0A00"]["primary_class"] == "C", "0x412A0A00 not C")
req(byva["0x44790A00"]["primary_class"] == "C", "0x44790A00 not C")
req(byva["0x4479135C"]["primary_class"] == "C", "0x4479135C not C")
req("dllmain_shaped_wrapper_candidate" in byva["0x4479135C"]["auxiliary_tags"], "0x4479135C missing wrapper tag")
req(byva["0x43354DCB"]["primary_class"] == "G", "0x43354DCB not G")
req(byva["0x4479134A"]["primary_class"] == "C", "0x4479134A not C")

req(len(targets) == 574, "target rows != 574")
req(sum(1 for r in targets if r["target_in_image"] == "yes") == 573, "targets in image != 573")
req(sum(1 for r in targets if r["target_in_image"] == "no") == 1, "targets outside image != 1")
req(sum(1 for r in targets if r["match_kind"] == "entry_start") == 573, "exact matches != 573")
req(sum(1 for r in targets if r["match_kind"] == "out_of_image") == 1, "out-of-image match != 1")
req(any(r["target_va"] == "0xBFC8F2C8" and r["target_in_image"] == "no" and r["target_primary_class"] == "OUT_OF_IMAGE_UNRESOLVED" for r in targets), "0xBFC8F2C8 handling")
req(all(r["target_primary_class"] in ("A", "B", "C", "D", "E", "F", "G", "OUT_OF_IMAGE_UNRESOLVED") for r in targets), "bad target class")
req(sum(1 for r in targets if r["target_primary_class"] == "A") == 561, "mapped A count != 561")
req(manifest.get("verification_status") == "pass", "manifest status not pass")
req(all(manifest["n27_consistency_checks"].values()), "manifest consistency checks failed")
# output markdown presence / checks
for p in [D / "N28_false_positive_review.md", D / "N28_classification_summary.md", D / "N28_final_report.md"]:
    req(p.exists() and p.stat().st_size > 1000, f"missing/too small {p}")
req("19,760" in (D / "N28_classification_summary.md").read_text(encoding="utf-8"), "summary lacks 19,760")
req("0xBFC8F2C8" in (D / "N28_final_report.md").read_text(encoding="utf-8"), "final report lacks out-of-image target")
req("0x4479135C" in (D / "N28_final_report.md").read_text(encoding="utf-8"), "final report lacks wrapper candidate")
print("ledger", len(ledger), "classification", len(cls), "targets", len(targets))
print("classes", dict(cnt))
print("overlap", sum(1 for r in ledger if r["overlaps_n1_body"] == "yes"))
print("problems", len(problems))
for p in problems:
    print("PROBLEM", p)
raise SystemExit(1 if problems else 0)
