import re,os
d=r"D:\nl\neverlose_dll_analysis"
files=["core_36df20_4136df20_deobf1.c","core_36f1d0_4136f1d0_deobf3.c","core_36ffa0_4136ffa0_deobf1.c","core_3715b0_413715b0_deobf1.c","core_371d00_41371d00_deobf1.c","core_3724b0_413724b0_deobf0.c","core_49c000_4149c000_deobf0.c","core_4b4220_414b4220_deobf1.c"]
for fn in files:
    lines=open(os.path.join(d,fn),encoding="utf-8-sig").read().splitlines()
    log=fn[:-2]+".log"
    lt=open(os.path.join(d,log),encoding="utf-8",errors="ignore").read() if os.path.exists(os.path.join(d,log)) else ""
    bad=[l for l in lt.splitlines() if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",l,re.I)]
    tg={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): tg.setdefault(int(m.group(1),16),[]).append(i)
    print("=====",fn,"|",lines[0],"| lines",len(lines),"| logbad",len(bad),"| calls",sum(len(v) for v in tg.values()),"unique",len(tg),{hex(a):len(v) for a,v in sorted(tg.items())})
    try: st=next(i for i,l in enumerate(lines) if l.strip()=="{")
    except StopIteration: st=0
    for i in range(st+1,min(st+18,len(lines))): print(f" {i+1}: {lines[i][:170]}")
    print(" tail:",lines[-6:-2] if len(lines)>8 else [])
