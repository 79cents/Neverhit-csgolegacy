import re,collections
p=r"D:\nl\neverlose_dll_analysis\core_6b2e0_4146b2e0_deobf4.c"
lines=open(p,encoding="utf-8-sig").read().splitlines()
print("total lines",len(lines))
tg={}
for i,l in enumerate(lines,1):
    for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l):
        a=int(m.group(1),16); tg.setdefault(a,[]).append(i)
print("calls total",sum(len(v) for v in tg.values()),"unique",len(tg))
for a,ls in sorted(tg.items()):
    print(hex(a),ls[:6],"count",len(ls))
print("--- out of image ---")
for a in tg:
    if not (0x412A0000<=a<0x42600000): print("OUT",hex(a))
print("--- first 60 lines ---")
for i in range(1,61): print(f"{i}: {lines[i-1]}")
print("--- last 50 lines ---")
for i in range(max(1,len(lines)-49),len(lines)+1): print(f"{i}: {lines[i-1]}")
