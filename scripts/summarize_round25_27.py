import re,os
d=r"D:\nl\neverlose_dll_analysis"
files=["core_32cab0_4132cab0_deobf0.c","core_334340_41334340_deobf0.c","core_346b50_41346b50_deobf0.c","core_34bad0_4134bad0_deobf1.c","core_37c3a0_4137c3a0_deobf0.c","core_382bd0_41382bd0_deobf0.c","core_3833b0_413833b0_deobf0.c","core_b413a0_41b413a0_deobf1.c","core_da8937_41da8937_deobf0.c","core_da8c98_41da8c98_deobf0.c","core_da8dac_41da8dac_deobf0.c","core_dab660_41dab660_deobf0.c","core_dab870_41dab870_deobf0.c","core_dac370_41dac370_deobf0.c","core_db9050_41db9050_deobf0.c","core_db90d0_41db90d0_deobf0.c","core_db9620_41db9620_deobf0.c","core_db97b0_41db97b0_deobf0.c","core_db9b80_41db9b80_deobf0.c","core_dba520_41dba520_deobf0.c","core_dbd570_41dbd570_deobf0.c","core_dbe330_41dbe330_deobf0.c","core_00ace5_4200ace5_deobf0.c","core_025f67_42025f67_deobf0.c","core_0454d7_420454d7_deobf0.c","core_050927_42050927_deobf0.c","core_0509b5_420509b5_deobf0.c"]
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
    for i in range(st+1,min(st+5,len(lines))): print(f" {i+1}: {lines[i][:150]}")
