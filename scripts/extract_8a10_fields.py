import re,collections
p=r"D:\nl\neverlose_dll_analysis\core_pool_8a10_414b8a10_deobf1.c"
lines=open(p,encoding="utf-8-sig").read().splitlines()
print("--- calls ---")
calls=[]
for i,l in enumerate(lines,1):
    for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): calls.append((i,m.group(1),l.strip()[:190]))
print("total",len(calls),"unique",len(set(x[1] for x in calls)))
print(collections.Counter(x[1] for x in calls).most_common())
seen=set()
for i,a,l in calls:
    if a not in seen: seen.add(a); print(f"{i}: {l[:190]}")
print("--- field writes after 480 ---")
for i in range(480,len(lines)+1):
    s=lines[i-1].strip()
    if re.search(r"in_ECX \+ 0x|in_ECX\[|\*\(.*in_ECX|return ",s): print(f"{i}: {s[:200]}")
