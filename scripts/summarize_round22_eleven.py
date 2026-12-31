import re,os
d=r"D:\nl\neverlose_dll_analysis"
files=["core_2a25c0_412a25c0_deobf0.c","core_394770_41394770_deobf0.c","core_927920_41927920_deobf0.c","core_a241f0_41a241f0_deobf0.c","core_a39380_41a39380_deobf0.c","core_b7fca0_41b7fca0_deobf0.c","core_b89800_41b89800_deobf0.c","core_da7c6a_41da7c6a_deobf0.c","core_da7ce4_41da7ce4_deobf0.c","core_da7e70_41da7e70_deobf0.c","core_e02a10_41e02a10_deobf0.c"]
for fn in files:
    lines=open(os.path.join(d,fn),encoding="utf-8-sig").read().splitlines()
    log=fn[:-2]+".log"; lt=open(os.path.join(d,log),encoding="utf-8",errors="ignore").read()
    bad=[l for l in lt.splitlines() if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",l,re.I)]
    tg={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): tg.setdefault(int(m.group(1),16),[]).append(i)
    print("=====",fn,"|",lines[0],"| lines",len(lines),"| logbad",len(bad),"| calls",sum(len(v) for v in tg.values()),"unique",len(tg),{hex(a):len(v) for a,v in sorted(tg.items())})
    print(" warnings:",[x.strip()[:130] for x in lines if "WARNING" in x][:5])
    try: st=next(i for i,l in enumerate(lines) if l.strip()=="{")
    except StopIteration: st=0
    for i in range(st+1,min(st+12,len(lines))): print(f" {i+1}: {lines[i][:150]}")
