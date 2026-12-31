import re,os
d=r"D:\nl\neverlose_dll_analysis"
fn="core_4c5be0_414c5be0_deobf4.c"; log="core_4c5be0_414c5be0_deobf4.log"
lines=open(os.path.join(d,fn),encoding="utf-8-sig").read().splitlines()
lt=open(os.path.join(d,log),encoding="utf-8",errors="ignore").read()
bad=[l for l in lt.splitlines() if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",l,re.I)]
tg={}
for i,l in enumerate(lines,1):
    for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l): tg.setdefault(int(m.group(1),16),[]).append(i)
print("lines",len(lines),"logbad",len(bad),"nonunreachable",[x[:80] for x in lines if "WARNING" in x and "Removing unreachable" not in x])
print("calls",sum(len(v) for v in tg.values()),"unique",len(tg))
for a,ls in sorted(tg.items()): print(" ",hex(a),ls[:12],"count",len(ls))
print("--- head 40 ---")
for i in range(1,min(40,len(lines))+1): print(f"{i}: {lines[i-1][:190]}")
print("--- tail 30 ---")
for i in range(max(1,len(lines)-29),len(lines)+1): print(f"{i}: {lines[i-1][:190]}")
