import csv,json
from collections import Counter
from pathlib import Path
REPO=Path(r"D:\nl\repos\Neverhit-csgolegacy"); B=REPO/"baseline"
st=json.loads((B/"N0_status.json").read_text(encoding="utf-8"))
rows=list(csv.DictReader(open(B/"N1_function_universe.csv",encoding="utf-8")))
c=Counter(r["function_status"] for r in rows)
print("universe_rows",len(rows),"unique_va",len({r["va"] for r in rows}))
print("status_counts",dict(c))
print("status_json_counts",st["counts"])
print("unclassified_targets",sum(1 for _ in csv.DictReader(open(B/"N1_unclassified_targets.csv",encoding="utf-8"))))
print("regions",sum(1 for _ in csv.DictReader(open(B/"N1_code_region_map.csv",encoding="utf-8"))))
print("manifest_rows",sum(1 for _ in csv.DictReader(open(B/"N0_artifact_manifest.csv",encoding="utf-8"))))
for k in ["strict","pending_clean","partial","documented_secondary","attempted_failed","unanalyzed"]:
    print(k, c.get(k,0), st["counts"].get("pending_clean_unintegrated" if k=="pending_clean" else ("attempted_failed_unintegrated" if k=="attempted_failed" else k), c.get(k,0)))
