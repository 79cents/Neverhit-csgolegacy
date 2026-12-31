import re
fn="core_b5c80_414b5c80_deobf1.c"
lines=open(r"D:\nl\neverlose_dll_analysis"+chr(92)+fn,encoding="utf-8-sig").read().splitlines()
print("lines",len(lines))
for i,l in enumerate(lines,1):
    if any(k in l.lower() for k in ("413eef10","2b687d4a","414bb150","halt_baddata","could not follow")): print("HIT",i,l[:220])
print("--- printable hex constants ---")
seen=set()
for i,l in enumerate(lines,1):
    for m in re.finditer(r"0x([0-9a-fA-F]{8,16})",l):
        raw=int(m.group(1),16); n=8 if len(m.group(1))>8 else 4
        bs=raw.to_bytes(n,"little"); txt="".join(chr(c) if 32<=c<127 else "." for c in bs)
        if sum(32<=c<127 for c in bs)>=3 and txt not in seen:
            seen.add(txt); print(i,hex(raw),repr(txt))
print("--- around halt ---")
for i,l in enumerate(lines,1):
    if "halt_baddata" in l:
        for j in range(max(1,i-25),min(len(lines),i+3)+1): print(f"{j}: {lines[j-1][:200]}")
        break
print("--- tail 100 ---")
for i in range(max(1,len(lines)-99),len(lines)+1): print(f"{i}: {lines[i-1][:200]}")
