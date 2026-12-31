p=r"D:\nl\neverlose_dll_analysis\core_pendingshot_414ba1e0_deobf1.c"
lines=open(p,encoding="utf-8-sig").read().splitlines()
print("lines",len(lines))
for i in range(1,min(75,len(lines))+1): print(f"{i}: {lines[i-1][:190]}")
print("--- tail 30 ---")
for i in range(max(1,len(lines)-29),len(lines)+1): print(f"{i}: {lines[i-1][:190]}")
