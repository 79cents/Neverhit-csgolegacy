import re
p=r"D:\nl\neverlose_dll_analysis\core_pool_8a10_414b8a10_deobf1.c"
lines=open(p,encoding="utf-8-sig").read().splitlines()
for pat in [r"in_ECX \+ 0x18",r"in_ECX \+ 0x1c",r"in_ECX \+ 0x10",r"in_ECX \+ 0x44",r"in_ECX \+ 0x60",r"in_ECX \+ 0x90"]:
    print("===",pat)
    for i,l in enumerate(lines,1):
        if re.search(pat,l): print(i,l.strip()[:200])
print("--- lines 600..776 ---")
for i in range(600,777): print(f"{i}: {lines[i-1]}")
