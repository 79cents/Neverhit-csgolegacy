import re
for fn in ["core_72890_41372890_deobf2.c","core_bb630_414bb630_deobf0.c"]:
    p=r"D:\nl\neverlose_dll_analysis"+chr(92)+fn
    lines=open(p,encoding="utf-8-sig").read().splitlines()
    print("=====",fn,"lines",len(lines))
    print("warnings",[(i,l[:120]) for i,l in enumerate(lines,1) if "WARNING" in l or "halt_baddata" in l or "Could not recover" in l])
    tg={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): tg.setdefault(int(m.group(1),16),[]).append(i)
    print("calls",sum(len(v) for v in tg.values()),"unique",len(tg))
    for a,ls in sorted(tg.items()): print(" ",hex(a),ls[:6])
    print("--- head 60 ---")
    for i in range(1,min(60,len(lines))+1): print(f"{i}: {lines[i-1][:180]}")
    print("--- tail 30 ---")
    for i in range(max(1,len(lines)-29),len(lines)+1): print(f"{i}: {lines[i-1][:180]}")
