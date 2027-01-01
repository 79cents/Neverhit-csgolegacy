import csv
rows=list(csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\data\core_functions.csv",encoding="utf-8")))
for lo,hi in [(0x42050000,0x42070000),(0x421C0000,0x42590000),(0x42520000,0x42560000),(0x433C0000,0x433E0000),(0x43600000,0x436E0000)]:
    sub=[r for r in rows if lo<=int(r["address"],16)<hi]
    print("range",hex(lo),hex(hi),"count",len(sub))
    for r in sub[:10]: print(" ",r["address"],r["size"],r["body_end"])
