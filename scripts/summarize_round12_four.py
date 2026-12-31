import re,os
d=r"D:\nl\neverlose_dll_analysis"
items=[
("core_4a0210_414a0210_deobf1.c","core_4a0210_414a0210_deobf1.log"),
("core_4a2530_414a2530_deobf2.c","core_4a2530_414a2530_deobf2.log"),
("core_491640_41491640_deobf2.c","core_491640_41491640_deobf2.log"),
("core_48cae0_4148cae0_deobf3.c","core_48cae0_4148cae0_deobf3.log")]
for fn,log in items:
    lines=open(os.path.join(d,fn),encoding="utf-8-sig").read().splitlines()
    lt=open(os.path.join(d,log),encoding="utf-8",errors="ignore").read()
    bad=[l for l in lt.splitlines() if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",l,re.I)]
    tg={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): tg.setdefault(int(m.group(1),16),[]).append(i)
    print("=====",fn,"lines",len(lines),"logbad",len(bad),"warns",[x[:70] for x in lines if "WARNING" in x or "halt_baddata" in x][:8])
    print("calls",sum(len(v) for v in tg.values()),"unique",len(tg))
    for a,ls in sorted(tg.items()): print(" ",hex(a),ls[:6],"count",len(ls))
    print("--- head 24 ---")
    for i in range(1,min(24,len(lines))+1): print(f"{i}: {lines[i-1][:180]}")
    print("--- tail 14 ---")
    for i in range(max(1,len(lines)-13),len(lines)+1): print(f"{i}: {lines[i-1][:180]}")
