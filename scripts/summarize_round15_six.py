import re,os
d=r"D:\nl\neverlose_dll_analysis"
items=[("core_366d60_41366d60_deobf1.c","core_366d60_41366d60_deobf1.log"),("core_b70a30_41b70a30_deobf1.c","core_b70a30_41b70a30_deobf1.log"),("core_00cf20_4200cf20_deobf0.c","core_00cf20_4200cf20_deobf0.log"),("core_b71ca0_41b71ca0_deobf0.c","core_b71ca0_41b71ca0_deobf0.log"),("core_b756d0_41b756d0_deobf1.c","core_b756d0_41b756d0_deobf1.log"),("core_b6c700_41b6c700_deobf1.c","core_b6c700_41b6c700_deobf1.log")]
for fn,log in items:
    lines=open(os.path.join(d,fn),encoding="utf-8-sig").read().splitlines()
    lt=open(os.path.join(d,log),encoding="utf-8",errors="ignore").read()
    bad=[l for l in lt.splitlines() if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",l,re.I)]
    tg={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): tg.setdefault(int(m.group(1),16),[]).append(i)
    print("=====",fn,"lines",len(lines),"logbad",len(bad),"warns",[x[:70] for x in lines if "WARNING" in x or "halt_baddata" in x])
    print("calls",sum(len(v) for v in tg.values()),"unique",len(tg),{hex(a):len(v) for a,v in sorted(tg.items())})
    print("--- head 22 ---")
    for i in range(1,min(22,len(lines))+1): print(f"{i}: {lines[i-1][:180]}")
    print("--- tail 12 ---")
    for i in range(max(1,len(lines)-11),len(lines)+1): print(f"{i}: {lines[i-1][:180]}")
