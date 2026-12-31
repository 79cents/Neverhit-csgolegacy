import re,os
d=r"D:\nl\neverlose_dll_analysis"
for fn,log in [("core_b5c80_414b5c80_deobf2.c","core_b5c80_414b5c80_deobf2.log"),("core_bb980_414bb980_deobf2.c","core_bb980_414bb980_deobf2.log"),("core_bc540_414bc540_deobf3.c","core_bc540_414bc540_deobf3.log"),("core_be850_414be850_deobf2.c","core_be850_414be850_deobf2.log")]:
    lines=open(os.path.join(d,fn),encoding="utf-8-sig").read().splitlines()
    warn=[(i,l[:160]) for i,l in enumerate(lines,1) if "WARNING" in l or "halt_baddata" in l or "Could not recover jumptable" in l]
    outs=[]
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l):
            a=int(m.group(1),16)
            if not (0x412A0000<=a<0x42600000): outs.append((i,hex(a)))
    lt=open(os.path.join(d,log),encoding="utf-8",errors="ignore").read()
    bad=[l for l in lt.splitlines() if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",l,re.I)]
    print("===",fn,"lines",len(lines),"warnings",warn,"out",outs[:5],"logbad",len(bad))
