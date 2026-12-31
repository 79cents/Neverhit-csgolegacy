import re
d=r"D:\nl\neverlose_dll_analysis"
for fn in ["core_b5c80_414b5c80_deobf2.c","core_bb980_414bb980_deobf2.c","core_bc540_414bc540_deobf3.c","core_be850_414be850_deobf2.c"]:
    lines=open(d+"\\"+fn,encoding="utf-8-sig").read().splitlines()
    print("=====",fn,"lines",len(lines))
    for i,l in enumerate(lines,1):
        if "413eef10" in l.lower() or "2b687d4a" in l.lower(): print("HIT",i,l[:200])
    print("strings:")
    seen=set()
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"0x([0-9a-fA-F]{8,16})",l):
            raw=int(m.group(1),16); n=8 if len(m.group(1))>8 else 4
            bs=raw.to_bytes(n,"little"); txt="".join(chr(c) if 32<=c<127 else "." for c in bs)
            if sum(32<=c<127 for c in bs)>=3 and txt not in seen:
                seen.add(txt); print(i,hex(raw),repr(txt))
