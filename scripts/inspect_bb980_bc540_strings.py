import re
for fn in ["core_bb980_414bb980_deobf1.c","core_bc540_414bc540_deobf2.c"]:
    p=r"D:\nl\neverlose_dll_analysis"+chr(92)+fn
    lines=open(p,encoding="utf-8-sig").read().splitlines()
    print("===",fn,"lines",len(lines))
    for i,l in enumerate(lines,1):
        if any(k in l.lower() for k in ("413eef10","2b687d4a","414bb150")): print("HIT",i,l[:200])
    # print all printable 8-char hex constants decoded
    print("--- printable hex constants ---")
    seen=set()
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"0x([0-9a-fA-F]{8,16})",l):
            raw=int(m.group(1),16)
            # little endian minimal bytes
            n=8 if len(m.group(1))>8 else 4
            bs=raw.to_bytes(n,"little")
            txt="".join(chr(c) if 32<=c<127 else "." for c in bs)
            if sum(32<=c<127 for c in bs)>=3:
                key=(i,txt)
                if txt not in seen:
                    seen.add(txt); print(i,hex(raw),repr(txt))
    print("--- tail 80 ---")
    for i in range(max(1,len(lines)-79),len(lines)+1): print(f"{i}: {lines[i-1][:200]}")
