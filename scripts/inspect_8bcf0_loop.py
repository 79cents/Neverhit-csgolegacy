p=r"D:\nl\neverlose_dll_analysis\core_8bcf0_4148bcf0_deobf1.c"
lines=open(p,encoding="utf-8-sig").read().splitlines()
for i,l in enumerate(lines,1):
    if any(k in l for k in ("WARNING","while (true)","do {","} while")):
        print(i,l[:200])
print("--- lines 140-188 ---")
for i in range(140,len(lines)+1): print(f"{i}: {lines[i-1][:200]}")
