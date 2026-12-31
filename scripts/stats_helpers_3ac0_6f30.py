import re,collections
for name,p in [("3ac0",r"D:\nl\neverlose_dll_analysis\core_helper_413f3ac0_deobf2.c"),("6f30",r"D:\nl\neverlose_dll_analysis\core_helper_412f6f30_deobf2.c")]:
    lines=open(p,encoding="utf-8-sig").read().splitlines(); c=[]
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): c.append((i,m.group(1),l.strip()[:160]))
    print("===",name,"calls",len(c),"unique",len(set(x[1] for x in c)),collections.Counter(x[1] for x in c).most_common(20))
    done=set()
    for i,a,l in c:
        if a not in done: done.add(a); print(i,a,l)
