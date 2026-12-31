import re
p=r"D:\nl\neverlose_dll_analysis\core_34e630_4134e630_deobf4.c"
lines=open(p,encoding="utf-8-sig").read().splitlines(); tg={}
for i,l in enumerate(lines,1):
    for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l):
        a=int(m.group(1),16); tg.setdefault(a,[]).append(i)
print("calls",sum(len(v) for v in tg.values()),"unique",len(tg))
for a,ls in sorted(tg.items()): print(hex(a),ls[:6],"count",len(ls))
print("--- around 413f3a40 ---")
for i,l in enumerate(lines,1):
    if 'func_0x413f3a40' in l or 'func_0x413f8870' in l or 'func_0x41b6ff10' in l:
        for j in range(max(1,i-5),min(len(lines),i+8)+1): print(f"{j}: {lines[j-1]}")
print("--- first 25 ---")
for i in range(1,26): print(f"{i}: {lines[i-1]}")
print("--- last 25 ---")
for i in range(max(1,len(lines)-24),len(lines)+1): print(f"{i}: {lines[i-1]}")
