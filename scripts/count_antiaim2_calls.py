import re,collections
p=r"D:\nl\neverlose_dll_analysis\core_antiaim_owner_deobf2.c"
lines=open(p,encoding="utf-8-sig").read().splitlines(); c=[]
for l in lines:
    for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): c.append(m.group(1))
print(len(c),len(set(c)),collections.Counter(c).most_common(40))
for i,l in enumerate(lines,1):
    if 'func_0x41360e20' in l or 'func_0x41365cf0' in l: print(i,l.strip()[:180])
