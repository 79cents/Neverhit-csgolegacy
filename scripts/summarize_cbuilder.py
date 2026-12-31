import re,os
d=r"D:\nl\neverlose_dll_analysis"
fn="core_493c80_41493c80_deobf3.c"; log="core_493c80_41493c80_deobf3.log"
lines=open(d+"\\"+fn,encoding="utf-8-sig").read().splitlines()
print("lines",len(lines))
print("warns",[(i,l[:110]) for i,l in enumerate(lines,1) if "WARNING" in l or "halt_baddata" in l])
lt=open(d+"\\"+log,encoding="utf-8",errors="ignore").read()
bad=[l for l in lt.splitlines() if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",l,re.I)]
print("logbad",len(bad))
tg={}
for i,l in enumerate(lines,1):
    for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): tg.setdefault(int(m.group(1),16),[]).append(i)
print("calls",sum(len(v) for v in tg.values()),"unique",len(tg))
for a,ls in sorted(tg.items()): print(hex(a),ls[:8],"count",len(ls))
print("--- head 60 ---")
for i in range(1,min(60,len(lines))+1): print(f"{i}: {lines[i-1][:190]}")
print("--- tail 35 ---")
for i in range(max(1,len(lines)-34),len(lines)+1): print(f"{i}: {lines[i-1][:190]}")
