import csv
from pathlib import Path
base=Path(r"D:\nl\repos\Neverhit-csgolegacy\baseline")
for f in ["N27_page_map.csv","N27_function_boundaries.csv","N27_call_targets.csv","N27_unknown_regions.csv"]:
    rows=list(csv.DictReader(open(base/f,encoding="utf-8")))
    print(f,len(rows),list(rows[0].keys()))
    print(" first",rows[0])
