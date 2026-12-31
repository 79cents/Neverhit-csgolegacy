import re,os
d=r"D:\nl\neverlose_dll_analysis"
files=["core_494a40_41494a40_deobf1.c","core_4961e0_414961e0_deobf0.c","core_496430_41496430_deobf1.c","core_49f8d0_4149f8d0_deobf1.c","core_4a5310_414a5310_deobf1.c","core_4ab700_414ab700_deobf1.c","core_4ae530_414ae530_deobf0.c","core_4f21d0_414f21d0_deobf0.c"]
for fn in files:
    lines=open(os.path.join(d,fn),encoding="utf-8-sig").read().splitlines()
    log=fn[:-2]+".log"
    lt=open(os.path.join(d,log),encoding="utf-8",errors="ignore").read()
    bad=[l for l in lt.splitlines() if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",l,re.I)]
    tg={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): tg.setdefault(int(m.group(1),16),[]).append(i)
    print("=====",fn,"|",lines[0],"| lines",len(lines),"| logbad",len(bad),"| calls",sum(len(v) for v in tg.values()),"unique",len(tg),{hex(a):len(v) for a,v in sorted(tg.items())})
    try: st=next(i for i,l in enumerate(lines) if l.strip()=="{")
    except StopIteration: st=0
    for i in range(st+1,min(st+34,len(lines))): print(f" {i+1}: {lines[i][:170]}")
    print(" tail:", [x[:170] for x in lines[-8:-1]])
