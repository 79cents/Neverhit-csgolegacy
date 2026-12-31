import re,os
d=r"D:\nl\neverlose_dll_analysis"
for fn,log in [("core_127e0_413127e0_deobf5.c","core_127e0_413127e0_deobf5.log"),("core_65040_41365040_deobf2.c","core_65040_41365040_deobf2.log")]:
    lines=open(os.path.join(d,fn),encoding="utf-8-sig").read().splitlines()
    lt=open(os.path.join(d,log),encoding="utf-8",errors="ignore").read()
    bad=[l for l in lt.splitlines() if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",l,re.I)]
    print(fn,"lines",len(lines),"warns",[(i,l[:90]) for i,l in enumerate(lines,1) if "WARNING" in l or "halt_baddata" in l],"logbad",len(bad))
