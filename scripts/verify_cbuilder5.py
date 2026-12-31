import re,os
d=r"D:\nl\neverlose_dll_analysis"
for fn,log in [("core_2f0f50_412f0f50_deobf0.c","core_2f0f50_412f0f50_deobf0.log"),("core_494d80_41494d80_deobf1.c","core_494d80_41494d80_deobf1.log"),("core_49ec50_4149ec50_deobf0.c","core_49ec50_4149ec50_deobf0.log"),("core_4950c0_414950c0_deobf0.c","core_4950c0_414950c0_deobf0.log"),("core_4ae650_414ae650_deobf0.c","core_4ae650_414ae650_deobf0.log")]:
    lines=open(os.path.join(d,fn),encoding="utf-8-sig").read().splitlines()
    lt=open(os.path.join(d,log),encoding="utf-8",errors="ignore").read()
    bad=[l for l in lt.splitlines() if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",l,re.I)]
    outs=[]
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l):
            a=int(m.group(1),16)
            if not (0x412A0000<=a<0x42600000): outs.append((i,hex(a)))
    print(fn,"lines",len(lines),"warns",len([1 for l in lines if "WARNING" in l or "halt_baddata" in l]),"logbad",len(bad),"out",outs[:3])
