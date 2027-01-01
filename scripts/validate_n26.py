import csv
import json
import re
from collections import Counter
from pathlib import Path

REPO = Path(r"D:\nl\repos\Neverhit-csgolegacy")
BASE = REPO / "baseline"
DOC = REPO / "docs" / "N26_LUA_RUNTIME_MODULE_RELATIONSHIPS_2027-01-01.md"

problems = []

def req(cond, msg):
    if not cond:
        problems.append(msg)

inv = list(csv.DictReader(open(BASE / "N26_round24_inventory.csv", encoding="utf-8")))
edges = list(csv.DictReader(open(BASE / "N26_lua_runtime_edges.csv", encoding="utf-8")))
mod_edges = list(csv.DictReader(open(BASE / "N26_module_edges.csv", encoding="utf-8")))
ind = list(csv.DictReader(open(BASE / "N26_runtime_indirect_refs.csv", encoding="utf-8")))
summary = json.loads((BASE / "N26_module_summary.json").read_text(encoding="utf-8"))
doc = DOC.read_text(encoding="utf-8")

req(len(inv) == 17, f"inventory rows {len(inv)} != 17")
req(all(r["function_status"] == "strict" for r in inv), "inventory contains non-strict rows")
req(Counter(r["module"] for r in inv)["LUA"] == 5, "LUA count != 5")
req(Counter(r["module"] for r in inv)["OTHER_ROUND24"] == 8, "OTHER_ROUND24 count != 8")
req(summary["round24_total"] == 17, "summary round24_total != 17")
req(summary["focused_round24_count"] == 9, "summary focused count != 9")

# key evidence edges
edge_map = {}
for r in edges:
    key = (r["src_va"], r["dst_va"])
    edge_map[key] = max(edge_map.get(key, 0), int(r["call_site_count"]))
expected_edges = {
    ("0x41927920", "0x41459880"): 2,
    ("0x41927920", "0x41DB9910"): 2,
    ("0x41927920", "0x41DB9EB0"): 2,
    ("0x41A39380", "0x41459880"): 6,
    ("0x41A39380", "0x41DB9EB0"): 7,
    ("0x41A39380", "0x41A241F0"): 1,
    ("0x41A241F0", "0x41DA7C6A"): 1,
    ("0x41A241F0", "0x41DA7CE4"): 1,
    ("0x414AC330", "0x41DA7C6A"): 1,
    ("0x414AC330", "0x41DA7CE4"): 1,
    ("0x4159F590", "0x41DBD620"): 1,
    ("0x41DA7BAC", "0x42025D15"): 1,
    ("0x41DA7BAC", "0x42025F67"): 1,
}
for (src, dst), want in expected_edges.items():
    got = edge_map.get((src, dst))
    req(got == want, f"key edge {src}->{dst}: got {got}, want {want}")

# direct calls for 0x41DA7CB9 must be absent in primary_out; indirect refs must show lock + no FS
req(not any(r["src_va"] == "0x41DA7CB9" and r["edge_scope"] == "primary_out" for r in edges),
    "0x41DA7CB9 unexpectedly has direct primary_out edges")
req(any(r["src_va"] == "0x41DA7CB9" and "no FS:[0x2C] access" in r["evidence_note"] for r in ind),
    "0x41DA7CB9 missing no-FS evidence row")

# module edge summary has required cross-module edges
mod_pairs = {(r["src_module"], r["dst_module"]) for r in mod_edges}
for pair in [("LUA", "TLS"), ("RESOLVER", "TLS"), ("COMMAND_BRIDGE", "LUA"), ("COMMAND_BRIDGE", "RUNTIME"), ("LUA", "RUNTIME")]:
    req(pair in mod_pairs, f"module edge missing {pair}")

req("0x41DA7BAC" in doc and "分配重试门" in doc, "doc missing alloc-retry correction")
req("0x41DA7CB9" in doc and "不能确认为 TLS slot clear" in doc, "doc missing TLS-clear downgrade")
req("0x41DA7C5C" in doc and "不是 TLS" in doc, "doc missing cookie correction")
req("N27、N28 尚未开始" in doc, "doc must state N27/N28 not started")

print("inventory", len(inv), "edges", len(edges), "module_edges", len(mod_edges), "indirect_refs", len(ind))
print("problems", len(problems))
for p in problems:
    print("PROBLEM", p)
raise SystemExit(1 if problems else 0)
