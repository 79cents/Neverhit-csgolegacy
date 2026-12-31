import re,os
d=r"D:\nl\neverlose_dll_analysis"
for fn,log in [("core_8bcf0_4148bcf0_deobf1.c","core_8bcf0_4148bcf0_deobf1.log"),("core_9dfe0_4149dfe0_deobf1.c","core_9dfe0_4149dfe0_deobf1.log"),("core_78530_41478530_deobf2.c","core_78530_41478530_deobf2.log")]:
    lines=open(os.path.join(d,fn),encoding="utf-8-sig").read().splitlines()
    outs=[]
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l):
            a=int(m.group(1),16)
            if not (0x412A0000<=a<0x42600000): outs.append((i,hex(a)))
    lt=open(os.path.join(d,log),encoding="utf-8",errors="ignore").read()
    bad=[l for l in lt.splitlines() if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",l,re.I)]
    print(fn,"lines",len(lines),"out",outs[:5],"logbad",len(bad))
