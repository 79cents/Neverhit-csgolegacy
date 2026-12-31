import re
d=r"D:\nl\neverlose_dll_analysis"
for fn in ["core_8bcf0_4148bcf0_deobf1.c","core_9dfe0_4149dfe0_deobf1.c","core_78530_41478530_deobf2.c"]:
    lines=open(d+"\\"+fn,encoding="utf-8-sig").read().splitlines(); txt="\n".join(lines)
    print("=====",fn,"lines",len(lines))
    print("warnings",[(i,l[:120]) for i,l in enumerate(lines,1) if "WARNING" in l or "halt_baddata" in l or "Could not recover jumptable" in l])
    tg={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): tg.setdefault(int(m.group(1),16),[]).append(i)
    print("calls",sum(len(v) for v in tg.values()),"unique",len(tg))
    for a,ls in sorted(tg.items()): print(" ",hex(a),ls[:8],"count",len(ls))
    print("--- head 55 ---")
    for i in range(1,min(55,len(lines))+1): print(f"{i}: {lines[i-1][:180]}")
    print("--- tail 25 ---")
    for i in range(max(1,len(lines)-24),len(lines)+1): print(f"{i}: {lines[i-1][:180]}")
