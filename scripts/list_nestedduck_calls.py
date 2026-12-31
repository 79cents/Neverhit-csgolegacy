import re,collections
p=r"D:\nl\neverlose_dll_analysis\core_nestedduck_41362a50_deobf2.c"
lines=open(p,encoding="utf-8-sig").read().splitlines(); calls=[]
for i,l in enumerate(lines,1):
    for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): calls.append((i,m.group(1)))
c=collections.Counter(a for _,a in calls)
print("call expressions",len(calls),"unique",len(c), "counts", c.most_common())
# first-line occurrences of non-obf helpers
seen=set()
for i,a in calls:
    if a in ('0x41da7c6a','0x41da7ce4','0x41da7e9b','0x41b89800'): continue
    if a not in seen: seen.add(a); print(i,a,lines[i-1].strip()[:180])
