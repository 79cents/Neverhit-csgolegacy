import re,os
d=r"D:\nl\neverlose_dll_analysis"
items=[
("core_b6abd0_41b6abd0_deobf1.c","core_b6abd0_41b6abd0_deobf1.log"),
("core_b77ff0_41b77ff0_deobf0.c","core_b77ff0_41b77ff0_deobf0.log"),
("core_4cd770_414cd770_deobf1.c","core_4cd770_414cd770_deobf1.log"),
("core_48f830_4148f830_deobf2.c","core_48f830_4148f830_deobf2.log"),
("core_395030_41395030_deobf4.c","core_395030_41395030_deobf4.log")]
for fn,log in items:
    lines=open(os.path.join(d,fn),encoding="utf-8-sig").read().splitlines()
    lt=open(os.path.join(d,log),encoding="utf-8",errors="ignore").read()
    bad=[l for l in lt.splitlines() if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",l,re.I)]
    tg={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): tg.setdefault(int(m.group(1),16),[]).append(i)
    print("=====",fn,"lines",len(lines),"logbad",len(bad),"warns",[x[:75] for x in lines if "WARNING" in x or "halt_baddata" in x])
    print("calls",sum(len(v) for v in tg.values()),"unique",len(tg))
    for a,ls in sorted(tg.items()): print(" ",hex(a),ls[:8],"count",len(ls))
    print("--- head 25 ---")
    for i in range(1,min(25,len(lines))+1): print(f"{i}: {lines[i-1][:180]}")
    print("--- tail 15 ---")
    for i in range(max(1,len(lines)-14),len(lines)+1): print(f"{i}: {lines[i-1][:180]}")
