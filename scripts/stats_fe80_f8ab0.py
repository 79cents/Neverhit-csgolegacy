import re,collections
for name,p in [("fe80",r"D:\nl\neverlose_dll_analysis\core_fe80_413ffe80_deobf4.c"),("f8ab0",r"D:\nl\neverlose_dll_analysis\core_f8ab0_413f8ab0_deobf2.c")]:
    lines=open(p,encoding="utf-8-sig").read().splitlines(); c=[]; tg={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l):
            a=int(m.group(1),16); c.append(a); tg.setdefault(a,[]).append(i)
    print("===",name,"calls",len(c),"unique",len(tg),collections.Counter(hex(x) for x in c).most_common(20))
    out=[a for a in tg if not (0x412A0000<=a<0x42600000)]
    print("out-of-image",[hex(x) for x in out])
    print("first-seen calls:")
    seen=set()
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l):
            a=m.group(1)
            if a not in seen: seen.add(a); print(i,a,l.strip()[:160])
