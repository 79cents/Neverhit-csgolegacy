import re
d=r"D:\nl\neverlose_dll_analysis"
for fn in ["core_4a5530_414a5530_deobf2.c","core_3eef10_413eef10_deobf0.c"]:
    lines=open(d+"\\"+fn,encoding="utf-8-sig").read().splitlines(); txt="\n".join(lines)
    print("===",fn,"lines",len(lines))
    print("warnings:",[(i,l[:120]) for i,l in enumerate(lines,1) if "WARNING" in l or "halt_baddata" in l or "Could not recover jumptable" in l])
    outs=[]; tg={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l):
            a=int(m.group(1),16); tg.setdefault(a,[]).append(i)
            if not (0x412A0000<=a<0x42600000): outs.append((i,hex(a)))
    print("calls",sum(len(v) for v in tg.values()),"unique",len(tg),"out",outs[:10])
    for a,ls in sorted(tg.items()):
        if fn.startswith("core_3eef"): print(" ",hex(a),ls[:5])
for log in ["core_4a5530_414a5530_deobf2.log","core_3eef10_413eef10_deobf0.log"]:
    lt=open(d+"\\"+log,encoding="utf-8",errors="ignore").read()
    hits=[l for l in lt.splitlines() if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",l,re.I)]
    print(log,"bad",len(hits))
