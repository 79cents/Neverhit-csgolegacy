from pathlib import Path
import re
repo=Path(r"D:\nl\repos\Neverlose-Blue-cheat-reconstructed")
graph=Path(r"D:\nl\neverlose_dll_analysis\CORE_CONTROL_GRAPH_2026-12-31.md").read_text(encoding="utf-8",errors="ignore")
addrs=set(m.upper() for m in re.findall(r"0x(41[0-9A-F]{5})",graph))
# only table addresses? all graph addresses include calls, but at least intersect check. Use source table? We'll extract from section 2? Better just scan all mention counts.
print("graph unique addresses",len(addrs))
files=[p for p in repo.rglob("*") if p.is_file() and ".git" not in p.parts and p.suffix.lower() in (".md",".txt",".json",".py",".cpp",".h",".hpp",".c",".cmake",".ps1",".tsv",".yml",".yaml")]
texts={}
for p in files:
    try: texts[p]=p.read_text(encoding="utf-8",errors="ignore").upper()
    except: pass
hitaddrs=[]; missing=[]
for a in sorted(addrs):
    hexpart=a[2:]
    # pattern with or without 0x; require word boundary-ish
    pat=re.compile(r"(?<![0-9A-F])"+hexpart+r"(?![0-9A-F])")
    hits=[]
    for p,t in texts.items():
        n=len(pat.findall(t))
        if n: hits.append((str(p.relative_to(repo)),n))
    if hits: hitaddrs.append((a,sum(n for _,n in hits),hits[:4]))
    else: missing.append(a)
print("mentioned in repo:",len(hitaddrs),"not mentioned:",len(missing))
for a,n,h in hitaddrs[:80]: print(a,n,h)
print("--- sample missing ---",missing[:40])
