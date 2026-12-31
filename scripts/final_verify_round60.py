import re,os,hashlib
root=r"D:\nl\neverlose_dll_analysis"
core=os.path.join(root,"v153_resources","res_BINARY_101.bin")
b=open(core,"rb").read()
print("core_size",len(b),"core_sha256",hashlib.sha256(b).hexdigest())
# strict table parse
g=open(os.path.join(root,"CORE_CONTROL_GRAPH_2026-12-31.md"),encoding="utf-8").read()
sec=g.split("## 5. ",1)[1].split("\n## 6.",1)[0]
rows=[]
for line in sec.splitlines():
    m=re.match(r"\|\s*`(0x[0-9A-Fa-f]+)`\s*\|.*?\|\s*`([^`]+\.c)`",line)
    if m: rows.append((m.group(1),m.group(2)))
print("strict_rows",len(rows),"unique",len(set(a for a,_ in rows)))
missing=[]; bad=[]
for addr,c in rows:
    cp=os.path.join(root,c); lp=os.path.join(root,c[:-2]+".log")
    if not os.path.exists(cp): missing.append(c); continue
    if not os.path.exists(lp): missing.append(os.path.basename(lp)); continue
    lt=open(lp,encoding="utf-8",errors="ignore").read()
    if re.search(r"pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow",lt,re.I): bad.append(addr)
print("missing",missing,"bad_logs",bad)
for a in ["0x414AE770","0x4147A2A0","0x41367250","0x41360E20","0x41365CF0","0x414A5530","0x414C4B20"]:
    hit=[c for addr,c in rows if addr.lower()==a.lower()]
    print(a,"in_strict",bool(hit),hit[:1])
