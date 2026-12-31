import re
d=r"D:\nl\neverlose_dll_analysis"
for fn in ["core_6d170_41b6d170_deobf1.c","core_65ac0_41b65ac0_deobf1.c","core_00c9a0_4200c9a0_deobf0.c"]:
    p=d+"\\"+fn; txt=open(p,encoding="utf-8-sig").read(); lines=txt.splitlines()
    print("=====",fn,"lines",len(lines))
    print("HEAD:")
    for i,l in enumerate(lines[:16],1): print(i,l[:160])
    print("WARN/halt lines:")
    for i,l in enumerate(lines,1):
        if any(k in l for k in ("WARNING","halt_baddata","Could not recover jumptable","Too many branches")):
            print(i,l[:180])
    print("OUT-OF-IMAGE func refs:")
    outs={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"(?:func_|FUN_)(0x[0-9a-fA-F]+)",l):
            a=int(m.group(1),16)
            if not (0x412A0000<=a<0x42600000): outs.setdefault(a,[]).append(i)
    for a,ls in sorted(outs.items()): print(hex(a),ls[:8],"count",len(ls))
    # context around first halt
    for i,l in enumerate(lines,1):
        if "halt_baddata" in l:
            print("HALT CONTEXT near line",i)
            for j in range(max(1,i-18),min(len(lines),i+3)+1): print(j,lines[j-1][:190])
            break
    # show tail of file
    print("TAIL:")
    for i in range(max(1,len(lines)-18),len(lines)+1): print(i,lines[i-1][:190])
