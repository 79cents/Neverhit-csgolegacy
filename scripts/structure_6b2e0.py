import re
p=r"D:\nl\neverlose_dll_analysis\core_6b2e0_4146b2e0_deobf4.c"
lines=open(p,encoding="utf-8-sig").read().splitlines()
print("--- top-level structure (lines with indent<=4 and control flow) ---")
for i,l in enumerate(lines,1):
    if re.match(r"^ {0,4}(if|else|do|while|for|goto|LAB_|code_r|return)",l):
        print(f"{i}: {l.strip()[:180]}")
print("--- distinctive writes/calls ---")
for i,l in enumerate(lines,1):
    s=l.strip()
    if any(k in s for k in ["func_0x4146b100","func_0x41574070","func_0x413130e0","func_0x41b68fe0","in_ECX[0x1d]","in_ECX[0x1e]","in_ECX[0xb]","in_ECX[0x28]"]):
        if len(s)>170: s=s[:170]
        print(f"{i}: {s}")
