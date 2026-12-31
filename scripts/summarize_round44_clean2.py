import re
d=r"D:\nl\neverlose_dll_analysis"
for fn in ["core_6d170_41b6d170_deobf2.c","core_65ac0_41b65ac0_deobf2.c"]:
    p=d+"\\"+fn; lines=open(p,encoding="utf-8-sig").read().splitlines(); txt="\n".join(lines)
    print("=====",fn,"lines",len(lines))
    for i,l in enumerate(lines,1):
        if any(k in l for k in ("WARNING","halt_baddata","Could not recover jumptable","Too many branches")): print(" W",i,l[:180])
    tg={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"(?:func_|FUN_)(0x[0-9a-fA-F]+)\s*\(",l):
            a=int(m.group(1),16); tg.setdefault(a,[]).append(i)
    print("CALLS",sum(len(v) for v in tg.values()),"unique",len(tg))
    for a,ls in sorted(tg.items()):
        tag=" OUT" if not (0x412A0000<=a<0x42600000) else ""
        print(" ",hex(a),ls[:8],"count",len(ls),tag)
    print("--- HEAD 45 ---")
    for i in range(1,min(45,len(lines))+1): print(f"{i}: {lines[i-1]}")
    print("--- TAIL 30 ---")
    for i in range(max(1,len(lines)-29),len(lines)+1): print(f"{i}: {lines[i-1]}")
