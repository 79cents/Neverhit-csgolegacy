import re,os
d=r"D:\nl\neverlose_dll_analysis"
for fn,log in [("core_3a0e90_413a0e90_deobf2.c","core_3a0e90_413a0e90_deobf2.log"),("core_49fb10_4149fb10_deobf2.c","core_49fb10_4149fb10_deobf2.log")]:
    lines=open(os.path.join(d,fn),encoding="utf-8-sig").read().splitlines()
    lt=open(os.path.join(d,log),encoding="utf-8",errors="ignore").read()
    bad=[l for l in lt.splitlines() if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",l,re.I)]
    print("=====",fn,"lines",len(lines),"logbad",len(bad))
    tg={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): tg.setdefault(int(m.group(1),16),[]).append(i)
    print("calls",sum(len(v) for v in tg.values()),"unique",len(tg),{hex(a):len(v) for a,v in sorted(tg.items())})
    for i,l in enumerate(lines,1): print(f"{i}: {l[:190]}")
