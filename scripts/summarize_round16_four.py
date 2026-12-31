import re,os
d=r"D:\nl\neverlose_dll_analysis"
items=[("core_49c740_4149c740_deobf1.c","core_49c740_4149c740_deobf1.log"),("core_49e790_4149e790_deobf0.c","core_49e790_4149e790_deobf0.log"),("core_5dbe40_415dbe40_deobf1.c","core_5dbe40_415dbe40_deobf1.log"),("core_496db0_41496db0_deobf3.c","core_496db0_41496db0_deobf3.log")]
for fn,log in items:
    lines=open(os.path.join(d,fn),encoding="utf-8-sig").read().splitlines()
    lt=open(os.path.join(d,log),encoding="utf-8",errors="ignore").read()
    bad=[l for l in lt.splitlines() if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",l,re.I)]
    tg={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): tg.setdefault(int(m.group(1),16),[]).append(i)
    print("=====",fn)
    print("header:",lines[0],"lines",len(lines),"logbad",len(bad))
    print("non-unreachable warnings:",[x[:90] for x in lines if "WARNING" in x and "Removing unreachable" not in x])
    print("unreachable warnings:",sum(1 for x in lines if "Removing unreachable" in x))
    print("calls",sum(len(v) for v in tg.values()),"unique",len(tg),{hex(a):len(v) for a,v in sorted(tg.items())})
    for i in range(1,min(20,len(lines))+1): print(f"H{i}: {lines[i-1][:170]}")
    for i in range(max(1,len(lines)-11),len(lines)+1): print(f"T{i}: {lines[i-1][:170]}")
