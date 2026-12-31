import re
for fn in ["core_be850_414be850_deobf1.c","core_bc540_414bc540_deobf1.c"]:
    p=r"D:\nl\neverlose_dll_analysis"+chr(92)+fn
    try: lines=open(p,encoding="utf-8-sig").read().splitlines()
    except Exception as e: print(fn,e); continue
    print("===",fn,"lines",len(lines))
    for i,l in enumerate(lines,1):
        if any(k in l.lower() for k in ("414bb150","413eef10","aim_ack","2b687d4a")): print("HIT",i,l[:200])
    # find lines with suspicious hex constants / state words
    for i,l in enumerate(lines,1):
        if re.search(r"0x[0-9a-f]{8,}",l) and i>len(lines)*0.7:
            print("CONST",i,l[:180])
    print("--- tail 120 ---")
    for i in range(max(1,len(lines)-119),len(lines)+1): print(f"{i}: {lines[i-1][:200]}")
