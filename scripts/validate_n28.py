import csv
import json
import xml.etree.ElementTree as ET
from collections import Counter
from pathlib import Path

REPO = Path(r"D:\nl\repos\Neverhit-csgolegacy")
B = REPO / "baseline"
DOC = REPO / "docs" / "N28_GLOBAL_ARCHITECTURE_2027-01-01.md"
SVG = REPO / "docs" / "N28_global_architecture.svg"
problems = []

def req(cond, msg):
    if not cond:
        problems.append(msg)

layers = list(csv.DictReader(open(B / "N28_architecture_layers.csv", encoding="utf-8")))
edges = list(csv.DictReader(open(B / "N28_architecture_edges.csv", encoding="utf-8")))
issues = list(csv.DictReader(open(B / "N28_open_issues.csv", encoding="utf-8")))
S = json.loads((B / "N28_summary.json").read_text(encoding="utf-8"))
doc = DOC.read_text(encoding="utf-8")

req(len(layers) == 8, f"layers {len(layers)} != 8")
req(len(edges) == 44, f"edges {len(edges)} != 44")
req(len(issues) == 16, f"issues {len(issues)} != 16")
req(sum(int(r["n2_function_count"]) for r in layers) == 338, "N2 layer counts sum != 338")
req(Counter(r["priority"] for r in issues) == Counter({"P0": 3, "P1": 6, "P2": 7}), "priority counts mismatch")
req(S["layer_count"] == 8 and S["open_issues"]["count"] == 16, "summary counts mismatch")
req(abs(S["n2_module_coverage"] - 338 / 19760) < 1e-12, "N2 module coverage mismatch")
req(S["n27"]["expanded_entries"] == 19760 and S["n27"]["legacy_n1_entries"] == 11781, "N27 denominators mismatch")
req(S["n27"]["broad_code_region_bytes"] == 32113608 and S["n27"]["strict_body_bytes"] == 354486, "N27 byte counts mismatch")
req(S["n3_globals"] == 19 and S["n3_callbacks"] == 8, "N3 counts mismatch")
req(S["n4_fields"] == 52 and S["n4_interfaces"] == 37, "N4 counts mismatch")
for key in ["0x412A0A00", "0x44790A00", "0x4479135C", "0x43354DCB", "0x42500864", "0x4147A2A0", "0x419F7C80"]:
    req(key in doc, f"report missing {key}")
for key in ["19,760", "32,113,608", "354,486", "3,013", "12,341,248"]:
    req(key in doc, f"report missing {key}")
req("N28" in doc and "N26" in doc and "N27" in doc, "report missing integration references")
req("0x41DA7CB9" in doc and "锁保护指针重置" in doc, "report missing N3/N26 reconciliation")
try:
    root = ET.parse(SVG).getroot()
    req(root.tag.endswith("svg"), "SVG root is not svg")
    req(len(list(root)) > 20, "SVG has too few elements")
except Exception as e:
    req(False, f"SVG parse error: {e}")
print("layers", len(layers), "edges", len(edges), "issues", len(issues), "svg elements", len(list(ET.parse(SVG).getroot())))
print("priority", dict(Counter(r["priority"] for r in issues)))
print("problems", len(problems))
for p in problems:
    print("PROBLEM", p)
raise SystemExit(1 if problems else 0)
