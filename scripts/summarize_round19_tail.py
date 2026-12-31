import re,os
d=r"D:\nl\neverlose_dll_analysis"
for fn in ["core_3f4620_413f4620_deobf0.c","core_3f4a00_413f4a00_deobf0.c"]:
    lines=open(os.path.join(d,fn),encoding="utf-8-sig").read().splitlines()
    tg={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): tg.setdefault(int(m.group(1),16),[]).append(i)
    print("=====",fn,lines[0],"lines",len(lines),"calls",sum(len(v) for v in tg.values()),"unique",len(tg),{hex(a):len(v) for a,v in sorted(tg.items())})
    for i,l in enumerate(lines,1):
        if "func_" in l or "0x" in l and ("call" in l.lower()): print(i,l[:160])
