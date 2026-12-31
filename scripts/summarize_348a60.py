import re,collections
p=r"D:\nl\neverlose_dll_analysis\core_348a60_41348a60_deobf2.c"
lines=open(p,encoding="utf-8-sig").read().splitlines()
print("lines",len(lines))
tg={}
for i,l in enumerate(lines,1):
    for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l):
        a=int(m.group(1),16); tg.setdefault(a,[]).append(i)
print("calls",sum(len(v) for v in tg.values()),"unique",len(tg))
for a,ls in sorted(tg.items()): print(hex(a),ls[:5],"count",len(ls))
print("--- first 55 ---")
for i in range(1,56): print(f"{i}: {lines[i-1]}")
print("--- last 35 ---")
for i in range(max(1,len(lines)-34),len(lines)+1): print(f"{i}: {lines[i-1]}")
