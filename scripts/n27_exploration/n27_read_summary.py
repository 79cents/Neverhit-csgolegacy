import json
s=json.load(open(r"D:\nl\repos\Neverhit-csgolegacy\baseline\N27_coverage_summary.json",encoding="utf-8"))
print(json.dumps({k:s[k] for k in ["page_classes","page_class_bytes","code_evidence_pages","code_evidence_page_bytes","unknown_in_broad_pages","unknown_in_broad_bytes","expanded","call_targets"]},ensure_ascii=False,indent=2))
print("regionmap")
for r in s["regions"]: print(r)
