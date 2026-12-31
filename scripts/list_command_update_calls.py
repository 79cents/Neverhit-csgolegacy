import re,collections
p=r"D:\nl\neverlose_dll_analysis\core_command_update_deobf11.c"
lines=open(p,encoding="utf-8-sig").read().splitlines()
calls=[]
for i,l in enumerate(lines,1):
    for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l):
        calls.append((i,m.group(1),l.strip()[:180]))
print("total call expressions",len(calls),"unique",len(set(x[1] for x in calls)))
seen=collections.Counter(x[1] for x in calls)
print("counts",seen.most_common())
print("--- ordered (first occurrence, with line) ---")
done=set()
for i,a,l in calls:
    if a not in done:
        done.add(a); print(i,a,l)
