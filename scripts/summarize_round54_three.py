import re
d=r"D:\nl\neverlose_dll_analysis"
for fn in ["core_c57e0_414c57e0_deobf0.c","core_72690_41372690_deobf0.c","core_fe0f0_414fe0f0_deobf0.c"]:
    lines=open(d+"\\"+fn,encoding="utf-8-sig").read().splitlines()
    print("=====",fn,"lines",len(lines))
    print("warnings",[(i,l[:120]) for i,l in enumerate(lines,1) if "WARNING" in l or "halt_baddata" in l or "Could not recover" in l])
    tg={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): tg.setdefault(int(m.group(1),16),[]).append(i)
    print("calls",sum(len(v) for v in tg.values()),"unique",len(tg))
    for a,ls in sorted(tg.items()): print(" ",hex(a),ls[:6])
    if len(lines)<=100:
        for i in range(1,len(lines)+1): print(f"{i}: {lines[i-1][:190]}")
    else:
        print("--- head 60 ---")
        for i in range(1,min(60,len(lines))+1): print(f"{i}: {lines[i-1][:190]}")
        print("--- tail 35 ---")
        for i in range(max(1,len(lines)-34),len(lines)+1): print(f"{i}: {lines[i-1][:190]}")
