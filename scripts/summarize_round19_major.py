import re,os
d=r"D:\nl\neverlose_dll_analysis"
files=["core_3f9580_413f9580_deobf1.c","core_3f9e00_413f9e00_deobf1.c","core_400bf0_41400bf0_deobf1.c","core_48b3b0_4148b3b0_deobf2.c","core_49b660_4149b660_deobf3.c","core_4a4ec0_414a4ec0_deobf0.c"]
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
    for i in range(st+1,min(st+28,len(lines))): print(f" {i+1}: {lines[i][:170]}")
    print(" tail:", [x[:170] for x in lines[-8:-1]])
