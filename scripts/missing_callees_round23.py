import re,csv
from pathlib import Path
d=Path(r"D:\nl\neverlose_dll_analysis")
g=(d/"CORE_CONTROL_GRAPH_2026-12-31.md").read_text(encoding="utf-8",errors="ignore").splitlines()
start=next(i for i,l in enumerate(g) if l.startswith("## 2.")); end=next(i for i,l in enumerate(g) if l.startswith("## 3."))
strict={}; fnmap={}
for l in g[start:end]:
    m=re.match(r"\| `(0x[0-9A-Fa-f]+)`[^|]*\| `([^`]+\.c)`",l)
    if m:
        a=int(m.group(1),16); strict[a]=m.group(2); fnmap[a]=m.group(2)
print("strict table parsed",len(strict))
bounds={}
for r in csv.reader(open(d/"core_functions.csv")):
    if len(r)>=6 and r[0].startswith("0x"):
        a=int(r[0],16); bounds[a]=(int(r[2]),int(r[5],16),r[1])
print("core_functions rows",len(bounds))
callers={}; total_calls={}
for a,fn in strict.items():
    p=d/fn
    if not p.exists(): continue
    txt=p.read_text(encoding="utf-8",errors="ignore")
    for m in re.finditer(r"func_(0x[0-9a-fA-F]+)\s*\(",txt):
        t=int(m.group(1),16)
        total_calls[t]=total_calls.get(t,0)+1
        if t not in strict:
            callers.setdefault(t,set()).add(a)
rows=[]
for t,cs in callers.items():
    if t in bounds:
        rows.append((len(cs),total_calls.get(t,0),t,bounds[t][0],cs))
rows.sort(key=lambda x:(-x[0],-x[3],x[2]))
print("missing callee starts",len(rows))
for n,tot,t,sz,cs in rows[:80]:
    print(hex(t),"callers",n,"occurrences",tot,"csvsize",sz,"called_by",[hex(x) for x in sorted(cs)[:8]])
