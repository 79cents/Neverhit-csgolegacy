import re
p=r"D:\nl\neverlose_dll_analysis\core_f8ab0_413f8ab0_deobf1.c"
lines=open(p,encoding="utf-8-sig").read().splitlines()
targets={}
for i,l in enumerate(lines,1):
    for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l):
        a=int(m.group(1),16); targets.setdefault(a,[]).append(i)
print("all unique call targets",len(targets))
for a,ls in sorted(targets.items()):
    if not (0x412A0000<=a<0x42600000): print("OUT",hex(a),ls[:10])
print("line count",len(lines))
for i,l in enumerate(lines,1):
    if re.search(r"halt_baddata|func_0x24f10de7|5f67|4df7|indirect|WARNING",l,re.I): print(i,l.strip()[:180])
