import re
p=r"D:\nl\neverlose_dll_analysis\core_pool_8a10_414b8a10_deobf1.c"
lines=open(p,encoding="utf-8-sig").read().splitlines()
print("total",len(lines))
for i,l in enumerate(lines,1):
    s=l.strip()
    if "func_" in s or "return " in s or "if (" in s or "for (" in s or "while (" in s:
        print(f"{i}: {s[:210]}")
print("--- nonzero non-call assignments ---")
count=0
for i,l in enumerate(lines,1):
    s=l.strip()
    if "= '\\0'" in s or s.startswith("SEED"): continue
    if re.search(r"(?<![=!<>])=(?!=)",s) and "func_" not in s:
        print(f"{i}: {s[:180]}"); count+=1
        if count>140: break
