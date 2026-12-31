import re
p=r"D:\nl\neverlose_dll_analysis\core_34e630_4134e630_deobf4.c"
lines=open(p,encoding="utf-8-sig").read().splitlines(); tg={}
for i,l in enumerate(lines,1):
    for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l):
        a=int(m.group(1),16); tg.setdefault(a,[]).append(i)
print("lines",len(lines),"unique calls",len(tg),"total",sum(len(v) for v in tg.values()))
for a in sorted(tg):
    if not (0x412A0000<=a<0x42600000): print("OUT",hex(a),tg[a][:10])
print("warnings:")
for i,l in enumerate(lines,1):
    if "WARNING" in l or "Could not recover jumptable" in l or "halt_baddata" in l: print(i,l.strip())
