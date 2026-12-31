import re,os
d=r"D:\nl\neverlose_dll_analysis"
for fn,log in [("core_bb630_414bb630_deobf0.c","core_bb630_414bb630_deobf0.log"),("core_72890_41372890_deobf2.c","core_72890_41372890_deobf2.log")]:
    lines=open(os.path.join(d,fn),encoding="utf-8-sig").read().splitlines()
    lt=open(os.path.join(d,log),encoding="utf-8",errors="ignore").read()
    bad=[l for l in lt.splitlines() if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",l,re.I)]
    print(fn,"lines",len(lines),"warns",[(i,l[:100]) for i,l in enumerate(lines,1) if "WARNING" in l or "halt_baddata" in l],"logbad",len(bad))
lines=open(os.path.join(d,"core_72890_41372890_deobf2.c"),encoding="utf-8-sig").read().splitlines()
print("--- 60-165 ---")
for i in range(60,165): print(f"{i}: {lines[i-1][:190]}")
