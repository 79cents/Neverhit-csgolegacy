import re,collections
p=r"D:\nl\neverlose_dll_analysis\core_feedback_414b6a00_deobf1.c"
lines=open(p,encoding="utf-8-sig").read().splitlines(); c=[]
for l in lines:
    for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): c.append(m.group(1))
print("calls",len(c),"unique",len(set(c)),collections.Counter(c).most_common(30))
