import re,os
d=r"D:\nl\neverlose_dll_analysis"
files=["core_3999e0_413999e0_deobf1.c","core_459880_41459880_deobf0.c","core_479120_41479120_deobf0.c","core_48b150_4148b150_deobf0.c","core_4ac330_414ac330_deobf0.c","core_50a130_4150a130_deobf1.c","core_573e80_41573e80_deobf0.c","core_575380_41575380_deobf0.c","core_59f590_4159f590_deobf0.c","core_b86230_41b86230_deobf1.c","core_da7bac_41da7bac_deobf0.c","core_da7cb9_41da7cb9_deobf0.c","core_db9910_41db9910_deobf0.c","core_db9be0_41db9be0_deobf0.c","core_db9eb0_41db9eb0_deobf0.c","core_00d2f0_4200d2f0_deobf0.c","core_030090_42030090_deobf0.c"]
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
    for i in range(st+1,min(st+7,len(lines))): print(f" {i+1}: {lines[i][:150]}")
