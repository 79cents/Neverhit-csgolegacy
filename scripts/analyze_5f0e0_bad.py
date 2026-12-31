import re
p=r"D:\nl\neverlose_dll_analysis\core_5f0e0_4135f0e0_deobf2.c"
lines=open(p,encoding="utf-8-sig").read().splitlines(); tg={}
for i,l in enumerate(lines,1):
    for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l):
        a=int(m.group(1),16); tg.setdefault(a,[]).append(i)
for a,ls in sorted(tg.items()):
    if not (0x412A0000<=a<0x42600000): print("OUT",hex(a),ls[:8])
print("unique calls",len(tg),"total",sum(len(v) for v in tg.values()))
