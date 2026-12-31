import re,os
d=r"D:\nl\neverlose_dll_analysis"
for fn,log in [("core_b8160_414b8160_deobf0.c","core_b8160_414b8160_deobf0.log"),("core_c4a50_414c4a50_deobf0.c","core_c4a50_414c4a50_deobf0.log"),("core_da5d0_413da5d0_deobf0.c","core_da5d0_413da5d0_deobf0.log")]:
    lines=open(os.path.join(d,fn),encoding="utf-8-sig").read().splitlines()
    warns=[(i,l[:100]) for i,l in enumerate(lines,1) if "WARNING" in l or "halt_baddata" in l or "Could not recover" in l]
    outs=[]
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l):
            a=int(m.group(1),16)
            if not (0x412A0000<=a<0x42600000): outs.append((i,hex(a)))
    lt=open(os.path.join(d,log),encoding="utf-8",errors="ignore").read()
    bad=[l for l in lt.splitlines() if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",l,re.I)]
    print(fn,"lines",len(lines),"warnings",warns,"out",outs[:5],"logbad",len(bad))
