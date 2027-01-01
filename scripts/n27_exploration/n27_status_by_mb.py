import csv,collections
rows=list(csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\baseline\N1_function_universe.csv",encoding="utf-8")))
# 1MB buckets status
for b in range(0x412A0000,0x44800000,0x100000):
    sub=[r for r in rows if b<=int(r["va"],16)<b+0x100000]
    if not sub: continue
    c=collections.Counter(r["function_status"] for r in sub)
    if c.get("strict",0) or b>=0x42000000:
        print(f"{b:08X} n={len(sub):4d} strict={c.get('strict',0):3d} pending={c.get('pending_clean',0):2d} partial={c.get('partial',0):1d} unanalyzed={c.get('unanalyzed',0):4d}")
