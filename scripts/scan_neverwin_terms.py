from pathlib import Path
root=Path(r"D:\nl\neverlose_dll_analysis\sources\neverwin-src")
terms=["aim_ack","misprediction","backtrack failure","damage rejection","unregistered shot","m_flCollisionChangeOrigin","GetVisualAngles","CUserCmd","0x10940","0x1F1A0","0xF1A0","0x170","0x2B0","0x41367250","0x4147A2A0","0x413EEF10","prediction error","aimbot","antiaim","ragebot"]
# scan relevant text files: src, tests, assets (text only), docs top-level, README/PROGRESS
paths=[]
for sub in ["src","tests","assets","tools"]:
    paths += [p for p in (root/sub).rglob("*") if p.is_file() and p.suffix.lower() in (".cpp",".h",".c",".hpp",".lua",".json",".txt",".tsv",".md",".py",".ini",".kv3",".inc")]
paths += [p for p in (root/"docs").glob("*") if p.is_file() and p.suffix.lower() in (".md",".tsv",".txt",".json")]
paths += [root/"README.md",root/"PROGRESS.md"]
print("scan files",len(paths))
for t in terms:
    hits=[]; total=0
    for p in paths:
        try: txt=p.read_text(encoding="utf-8",errors="ignore")
        except: continue
        n=txt.count(t)
        if n:
            total+=n
            if len(hits)<5: hits.append((str(p.relative_to(root)),n))
    print(f"{t:28s} files={len(hits) if total<=sum(n for _,n in hits) else '5+'} occ={total} sample={hits[:3]}")
