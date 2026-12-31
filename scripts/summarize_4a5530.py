import re
p=r"D:\nl\neverlose_dll_analysis\core_4a5530_414a5530_deobf2.c"
lines=open(p,encoding="utf-8-sig").read().splitlines()
print("lines",len(lines))
for i,l in enumerate(lines,1):
    if any(k in l for k in ("WARNING","halt_baddata","Could not recover jumptable","Too many branches")): print(" W",i,l[:170])
tg={}
for i,l in enumerate(lines,1):
    for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l):
        a=int(m.group(1),16); tg.setdefault(a,[]).append(i)
print("calls",sum(len(v) for v in tg.values()),"unique",len(tg))
for a,ls in sorted(tg.items()):
    tag=" OUT" if not (0x412A0000<=a<0x42600000) else ""
    print(hex(a),ls[:8],"count",len(ls),tag)
print("--- around 414ab5d0 ---")
for i,l in enumerate(lines,1):
    if '414ab5d0' in l.lower():
        for j in range(max(1,i-35),min(len(lines),i+25)+1): print(f"{j}: {lines[j-1][:200]}")
print("--- around 413f8870/413f3a40/413fe970 calls ---")
for i,l in enumerate(lines,1):
    if any(k in l.lower() for k in ('func_0x413f8870','func_0x413f3a40','func_0x413fe970','func_0x414c0590','func_0x414b6a00')):
        for j in range(max(1,i-12),min(len(lines),i+10)+1): print(f"{j}: {lines[j-1][:200]}")
print("--- E4 mentions ---")
for i,l in enumerate(lines,1):
    if '0xe4' in l.lower() or '+ 0xe4' in l.lower() or '0x58' in l.lower(): print(i,l[:200])
print("--- tail 35 ---")
for i in range(max(1,len(lines)-34),len(lines)+1): print(f"{i}: {lines[i-1][:200]}")
