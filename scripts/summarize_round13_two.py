import re,os
d=r"D:\nl\neverlose_dll_analysis"
items=[("core_399c10_41399c10_deobf1.c","core_399c10_41399c10_deobf1.log"),("core_3fa900_413fa900_deobf1.c","core_3fa900_413fa900_deobf1.log")]
for fn,log in items:
    lines=open(os.path.join(d,fn),encoding="utf-8-sig").read().splitlines()
    lt=open(os.path.join(d,log),encoding="utf-8",errors="ignore").read()
    bad=[l for l in lt.splitlines() if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",l,re.I)]
    tg={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): tg.setdefault(int(m.group(1),16),[]).append(i)
    print("=====",fn,"lines",len(lines),"logbad",len(bad),"warns",[x[:70] for x in lines if "WARNING" in x or "halt_baddata" in x])
    print("calls",sum(len(v) for v in tg.values()),"unique",len(tg))
    for a,ls in sorted(tg.items()): print(" ",hex(a),ls[:8],"count",len(ls))
    print("--- head 24 ---")
    for i in range(1,min(24,len(lines))+1): print(f"{i}: {lines[i-1][:180]}")
    print("--- tail 18 ---")
    for i in range(max(1,len(lines)-17),len(lines)+1): print(f"{i}: {lines[i-1][:180]}")
