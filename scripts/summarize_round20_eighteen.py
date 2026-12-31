import re,os
d=r"D:\nl\neverlose_dll_analysis"
files=[
"core_2a6c90_412a6c90_deobf1.c","core_478390_41478390_deobf0.c","core_48eb00_4148eb00_deobf0.c","core_490890_41490890_deobf0.c","core_490fa0_41490fa0_deobf0.c","core_495330_41495330_deobf0.c","core_49c450_4149c450_deobf0.c","core_49de20_4149de20_deobf0.c","core_49f0b0_4149f0b0_deobf0.c","core_4ab0b0_414ab0b0_deobf2.c","core_4ac630_414ac630_deobf0.c","core_4b3fc0_414b3fc0_deobf1.c","core_4f2240_414f2240_deobf0.c","core_4f3560_414f3560_deobf0.c","core_4f62c0_414f62c0_deobf0.c","core_5730c0_415730c0_deobf0.c","core_573520_41573520_deobf0.c","core_574990_41574990_deobf0.c"]
for fn in files:
    lines=open(os.path.join(d,fn),encoding="utf-8-sig").read().splitlines()
    log=fn[:-2]+".log"; lt=open(os.path.join(d,log),encoding="utf-8",errors="ignore").read()
    bad=[l for l in lt.splitlines() if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",l,re.I)]
    tg={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): tg.setdefault(int(m.group(1),16),[]).append(i)
    print("=====",fn,"|",lines[0],"| lines",len(lines),"| logbad",len(bad),"| calls",sum(len(v) for v in tg.values()),"unique",len(tg),{hex(a):len(v) for a,v in sorted(tg.items())})
    try: st=next(i for i,l in enumerate(lines) if l.strip()=="{")
    except StopIteration: st=0
    for i in range(st+1,min(st+12,len(lines))): print(f" {i+1}: {lines[i][:150]}")
