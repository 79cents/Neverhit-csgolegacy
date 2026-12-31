import re,collections
root=r"D:\nl\neverlose_dll_analysis"
txt=open(root+r"\CORE_CONTROL_GRAPH_2026-12-31.md",encoding="utf-8").read()
sec=txt.split("## 5. ",1)[1].split("\n## 6.",1)[0]
rows=[]
for line in sec.splitlines():
    m=re.match(r"\|\s*`(0x[0-9A-Fa-f]+)`\s*\|.*?\|\s*`([^`]+\.c)`",line)
    if m: rows.append((m.group(1),m.group(2),line.strip()))
c=collections.Counter(a for a,_,_ in rows)
print("rows",len(rows),"unique",len(c))
for a,n in c.items():
    if n>1:
        print("DUP",a,n)
        for r in rows:
            if r[0]==a: print("  ",r[1],r[2][:160])
# also check section2 rows
sec2=txt.split("## 2. ",1)[1].split("## 3. ",1)[0]
rows2=[]
for line in sec2.splitlines():
    m=re.match(r"\|\s*`(0x[0-9A-Fa-f]+)`",line)
    if m: rows2.append(m.group(1))
c2=collections.Counter(rows2)
print("sec2 rows",len(rows2),"unique",len(c2))
for a,n in c2.items():
    if n>1: print("SEC2 DUP",a,n)
