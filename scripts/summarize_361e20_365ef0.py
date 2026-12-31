import re,os
d=r"D:\nl\neverlose_dll_analysis"
for fn,log in [("core_361e20_41361e20_deobf1.c","core_361e20_41361e20_deobf1.log"),("core_365ef0_41365ef0_deobf1.c","core_365ef0_41365ef0_deobf1.log")]:
    lines=open(os.path.join(d,fn),encoding="utf-8-sig").read().splitlines()
    lt=open(os.path.join(d,log),encoding="utf-8",errors="ignore").read()
    bad=[l for l in lt.splitlines() if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",l,re.I)]
    tg={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): tg.setdefault(int(m.group(1),16),[]).append(i)
    print("=====",fn,"lines",len(lines),"logbad",len(bad),"warns",[x[:70] for x in lines if "WARNING" in x or "halt_baddata" in x])
    print("calls",sum(len(v) for v in tg.values()),"unique",len(tg))
    for a,ls in sorted(tg.items()): print(" ",hex(a),ls[:8],"count",len(ls))
    print("--- first 80 ---")
    for i in range(1,min(80,len(lines))+1): print(f"{i}: {lines[i-1][:190]}")
    print("--- tail 35 ---")
    for i in range(max(1,len(lines)-34),len(lines)+1): print(f"{i}: {lines[i-1][:190]}")
