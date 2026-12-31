import re,collections
p=r"D:\nl\neverlose_dll_analysis\core_aimfire_deobf9.c"
lines=open(p,encoding="utf-8-sig").read().splitlines()
calls=[]
for i,l in enumerate(lines,1):
    for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l):
        calls.append((i,m.group(1),l.strip()[:180]))
print("total call expressions",len(calls),"unique",len(set(x[1] for x in calls)))
counts=collections.Counter(x[1] for x in calls)
print("top 30 counts",counts.most_common(30))
# Print all with counts
for a,n in counts.most_common(): print(a,n)
print("--- ordered key first occurrences ---")
done=set()
for i,a,l in calls:
    if a in ('0x41493c80','0x41477af0','0x414ba1e0','0x4149c740','0x414a5530','0x4149e790','0x414b6a00','0x4157105e') and a not in done:
        done.add(a); print(i,a,l)
