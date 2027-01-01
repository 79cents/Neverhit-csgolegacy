import csv,collections
rows=list(csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\data\core_functions.csv",encoding="utf-8")))
addrs=sorted(int(r["address"],16) for r in rows)
print("count",len(addrs),"min",hex(addrs[0]),"max",hex(addrs[-1]))
# bucket per 0x100000
for base in range(0x41200000,0x42200000,0x100000):
    n=sum(1 for a in addrs if base<=a<base+0x100000)
    if n: print(hex(base),n)
print("by 0x10000 tail:",[(hex(k),v) for k,v in collections.Counter(a>>16 for a in addrs).items()][-20:])
# max function end
ends=[]
for r in rows:
    try: ends.append((int(r["address"],16)+int(r["size"]),r["address"],r["size"]))
    except: pass
print("max end",hex(max(e[0] for e in ends)),"at",max(ends)[1:])
