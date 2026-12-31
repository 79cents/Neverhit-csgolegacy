import re
d=r"D:\nl\neverlose_dll_analysis"
files=["core_2f0f50_412f0f50_deobf0.c","core_494d80_41494d80_deobf1.c","core_49ec50_4149ec50_deobf0.c","core_4950c0_414950c0_deobf0.c","core_4ae650_414ae650_deobf0.c"]
for fn in files:
    lines=open(d+"\\"+fn,encoding="utf-8-sig").read().splitlines()
    print("=====",fn,"lines",len(lines))
    print("warns",[(i,l[:90]) for i,l in enumerate(lines,1) if "WARNING" in l or "halt_baddata" in l])
    tg={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): tg.setdefault(int(m.group(1),16),[]).append(i)
    print("calls",sum(len(v) for v in tg.values()),"unique",len(tg))
    for a,ls in sorted(tg.items()): print(" ",hex(a),ls[:6],"count",len(ls))
    print("--- head 35 ---")
    for i in range(1,min(35,len(lines))+1): print(f"{i}: {lines[i-1][:180]}")
    print("--- tail 20 ---")
    for i in range(max(1,len(lines)-19),len(lines)+1): print(f"{i}: {lines[i-1][:180]}")
