import re,collections
p=r"D:\nl\neverlose_dll_analysis\core_helper_413f3ac0_deobf3.c"; ls=open(p,encoding="utf-8-sig").read().splitlines(); c=[]
for l in ls:
    for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): c.append(m.group(1))
print(len(c),len(set(c)),collections.Counter(c).most_common(20))
