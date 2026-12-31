import re
d=r"D:\nl\neverlose_dll_analysis"
fn="core_c4b20_414c4b20_deobf2.c"; log="core_c4b20_414c4b20_deobf2.log"
lines=open(d+"\\"+fn,encoding="utf-8-sig").read().splitlines()
outs=[]
for i,l in enumerate(lines,1):
    for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l):
        a=int(m.group(1),16)
        if not (0x412A0000<=a<0x42600000): outs.append((i,hex(a)))
lt=open(d+"\\"+log,encoding="utf-8",errors="ignore").read()
bad=[l for l in lt.splitlines() if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",l,re.I)]
print(fn,"lines",len(lines),"out",outs,"logbad",len(bad))
