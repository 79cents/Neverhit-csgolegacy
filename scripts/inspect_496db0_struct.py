p=r"D:\nl\neverlose_dll_analysis\core_496db0_41496db0_deobf4.c"
lines=open(p,encoding="utf-8-sig").read().splitlines()
print("lines",len(lines))
for i,l in enumerate(lines,1):
    if any(s in l for s in ["func_0x413f4d70","func_0x413fa900","func_0x413f6b40","func_0x41b6c700","func_0x41b6abd0","func_0x41b77ff0","func_0x41573730","func_0x42031040","func_0x413130e0","func_0x414134a0","func_0x41bc0660"]) or "WARNING" in l:
        print(i,l[:200])
print("--- lines 150-260 ---")
for i in range(150,261): print(f"{i}: {lines[i-1][:180]}")
print("--- tail 25 ---")
for i in range(len(lines)-24,len(lines)+1): print(f"{i}: {lines[i-1][:180]}")
