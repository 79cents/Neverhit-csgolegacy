import re
for fn in ["core_127e0_413127e0_deobf5.c","core_65040_41365040_deobf2.c"]:
    lines=open(r"D:\nl\neverlose_dll_analysis"+chr(92)+fn,encoding="utf-8-sig").read().splitlines()
    print("=====",fn,"lines",len(lines))
    print("warns",[(i,l[:100]) for i,l in enumerate(lines,1) if "WARNING" in l or "halt_baddata" in l])
    tg={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): tg.setdefault(int(m.group(1),16),[]).append(i)
    print("calls",sum(len(v) for v in tg.values()),"unique",len(tg))
    for a,ls in sorted(tg.items()): print(" ",hex(a),ls[:8],"count",len(ls))
    print("--- head 60 ---")
    for i in range(1,min(60,len(lines))+1): print(f"{i}: {lines[i-1][:190]}")
    print("--- tail 35 ---")
    for i in range(max(1,len(lines)-34),len(lines)+1): print(f"{i}: {lines[i-1][:190]}")
