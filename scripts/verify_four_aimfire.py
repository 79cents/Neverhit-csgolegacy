import re,os
d=r"D:\nl\neverlose_dll_analysis"
for fn,log in [("core_304340_41304340_deobf2.c","core_304340_41304340_deobf2.log"),("core_4969c0_414969c0_deobf2.c","core_4969c0_414969c0_deobf2.log"),("core_48c480_4148c480_deobf2.c","core_48c480_4148c480_deobf2.log"),("core_4134a0_414134a0_deobf2.c","core_4134a0_414134a0_deobf2.log")]:
    lines=open(os.path.join(d,fn),encoding="utf-8-sig").read().splitlines()
    lt=open(os.path.join(d,log),encoding="utf-8",errors="ignore").read()
    bad=[l for l in lt.splitlines() if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",l,re.I)]
    tg={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): tg.setdefault(int(m.group(1),16),[]).append(i)
    print(fn,"lines",len(lines),"logbad",len(bad),"warns",[x[:60] for x in lines if "WARNING" in x or "halt_baddata" in x],"calls",sum(len(v) for v in tg.values()),"unique",len(tg),{hex(a):len(v) for a,v in sorted(tg.items())})
