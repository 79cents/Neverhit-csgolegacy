import csv
rows=list(csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\data\core_functions.csv",encoding="utf-8")))
sub=[r for r in rows if 0x42050000<=int(r["address"],16)<0x421D0000]
print("count",len(sub))
for r in sub: print(r["address"],r["size"],r["body_end"],r["name"])
