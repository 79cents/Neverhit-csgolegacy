import re,os
d=r"D:\nl\neverlose_dll_analysis"
files=["core_342820_41342820_deobf0.c","core_346890_41346890_deobf0.c","core_3f6d50_413f6d50_deobf0.c","core_473900_41473900_deobf0.c","core_48e5a0_4148e5a0_deobf0.c","core_48ec00_4148ec00_deobf2.c","core_49ed20_4149ed20_deobf0.c","core_4a5130_414a5130_deobf1.c","core_4b27a0_414b27a0_deobf1.c","core_4b4d50_414b4d50_deobf0.c","core_575440_41575440_deobf0.c","core_b89240_41b89240_deobf0.c"]
for fn in files:
    lines=open(os.path.join(d,fn),encoding="utf-8-sig").read().splitlines()
    log=fn[:-2]+".log"
    lt=open(os.path.join(d,log),encoding="utf-8",errors="ignore").read() if os.path.exists(os.path.join(d,log)) else ""
    bad=[l for l in lt.splitlines() if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",l,re.I)]
    tg={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): tg.setdefault(int(m.group(1),16),[]).append(i)
    sig=[l for l in lines[:20] if l.strip().endswith(")") and not l.strip().startswith("SEED")]
    print("=====",fn,"|",lines[0],"| lines",len(lines),"| logbad",len(bad),"| calls",sum(len(v) for v in tg.values()),"unique",len(tg),{hex(a):len(v) for a,v in sorted(tg.items())})
    # print function body first 18 code lines after '{'
    try: st=next(i for i,l in enumerate(lines) if l.strip()=="{")
    except StopIteration: st=0
    for i in range(st+1,min(st+22,len(lines))): print(f" {i+1}: {lines[i][:170]}")
