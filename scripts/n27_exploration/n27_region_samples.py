import csv,collections
rows=list(csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\data\core_functions.csv",encoding="utf-8")))
# pick samples in 0x4259.. and 0x433D.. and 0x436d
for region in [(0x42590000,0x425A0000),(0x433C0000,0x433D0000),(0x436D0000,0x436E0000)]:
    sub=[r for r in rows if region[0]<=int(r["address"],16)<region[1]]
    print("region",hex(region[0]),"count",len(sub),"thunk",sum(r["thunk"]=="true" for r in sub),"external",sum(r["external"]=="true" for r in sub))
    for r in sub[:8]: print(r)
# size stats
for region in [(0x412A0000,0x42100000),(0x42590000,0x433C0000),(0x433D0000,0x43610000)]:
    sub=[int(r["size"]) for r in rows if region[0]<=int(r["address"],16)<region[1] and int(r["size"])>0]
    print("region",hex(region[0]),"n",len(sub),"median",sorted(sub)[len(sub)//2],"max",max(sub),"sum",sum(sub))
