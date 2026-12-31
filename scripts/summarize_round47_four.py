import re
d=r"D:\nl\neverlose_dll_analysis"
files=["core_343d00_41343d00_deobf0.c","core_f45c0_413f45c0_deobf0.c","core_f89c0_413f89c0_deobf0.c","core_f77e0_413f77e0_deobf2.c"]
for fn in files:
    lines=open(d+"\\"+fn,encoding="utf-8-sig").read().splitlines()
    print("=====",fn,"lines",len(lines))
    print("warnings",[(i,l[:120]) for i,l in enumerate(lines,1) if "WARNING" in l or "halt_baddata" in l or "Could not recover jumptable" in l])
    tg={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): tg.setdefault(int(m.group(1),16),[]).append(i)
    print("calls",sum(len(v) for v in tg.values()),"unique",len(tg))
    for a,ls in sorted(tg.items()): print(" ",hex(a),ls[:8],"count",len(ls))
    if len(lines)<=110:
        print("--- FULL ---")
        for i in range(1,len(lines)+1): print(f"{i}: {lines[i-1][:180]}")
    else:
        print("--- head 70 ---")
        for i in range(1,min(70,len(lines))+1): print(f"{i}: {lines[i-1][:180]}")
        print("--- tail 45 ---")
        for i in range(max(1,len(lines)-44),len(lines)+1): print(f"{i}: {lines[i-1][:180]}")
