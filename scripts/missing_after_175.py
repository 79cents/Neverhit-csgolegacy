import re,csv,os
from pathlib import Path
d=Path(r"D:\nl\neverlose_dll_analysis")
graph=(d/"CORE_CONTROL_GRAPH_2026-12-31.md").read_text(encoding="utf-8",errors="ignore").splitlines()
# strict addresses are table rows between '## 2.' and '## 3.'
start=next(i for i,l in enumerate(graph) if l.startswith("## 2."))
end=next(i for i,l in enumerate(graph) if l.startswith("## 3."))
strict=set()
for l in graph[start:end]:
    m=re.match(r"\| `(0x[0-9A-Fa-f]+)`",l)
    if m: strict.add(int(m.group(1),16))
print("strict parsed",len(strict))
sizes={}
for r in csv.reader(open(d/"core_functions.csv")):
    if len(r)>=6 and r[0].startswith("0x"):
        sizes[int(r[0],16)]=(int(r[2]),int(r[5],16))
owners=[("wrapper",d/"core_wrapper_deobf2.c"),("aimfire",d/"core_aimfire_deobf10.c"),("antiaim",d/"core_antiaim_owner_deobf2.c")]
for name,p in owners:
    lines=p.read_text(encoding="utf-8",errors="ignore").splitlines()
    calls={}
    for i,l in enumerate(lines,1):
        for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",l):
            a=int(m.group(1),16); calls.setdefault(a,[]).append(i)
    missing=[a for a in calls if a not in strict]
    print(f"=== {name} targets {len(calls)} missing {len(missing)}")
    for a in sorted(missing):
        sz=sizes.get(a,(None,None))[0]
        print(f"  {hex(a)} count={len(calls[a])} size={sz} lines={calls[a][:5]}")
