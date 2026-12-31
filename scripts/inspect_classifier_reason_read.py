import re
p=r"D:\nl\neverlose_dll_analysis\core_classifier_414c0a50_deobf2.c"
lines=open(p,encoding="utf-8-sig").read().splitlines()
print("head 180:")
for i in range(1,min(100,len(lines))+1): print(f"{i}: {lines[i-1][:200]}")
print("--- mentions 0xc0 or + 0xc0 / [0x30] ---")
for i,l in enumerate(lines,1):
    if '0xc0' in l.lower() or '0xc1' in l.lower() or '+ 0x30' in l.lower():
        print(i,l[:200])
