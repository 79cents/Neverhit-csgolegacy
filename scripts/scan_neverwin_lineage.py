from pathlib import Path
root=Path(r"D:\nl\neverlose_dll_analysis\sources\neverwin-src")
terms=["v1.5.3","1.5.3","versions-csgo","csgo","sgo.exe","neverlose.pdb","neverwin.pdb","NLUpdateProfile","neverlose.dll","Source2ClientPrediction001","C_CSPlayerPawn","m_nLastJumpTick"]
paths=[root/"README.md",root/"PROGRESS.md"]
paths += [p for p in (root/"docs").glob("*.md")]
paths += [p for p in (root/"assets"/"meta").rglob("*") if p.is_file()]
paths += [p for p in (root/"src").rglob("*") if p.is_file() and p.suffix.lower() in (".cpp",".h",".def")]
for t in terms:
    hits=[]; total=0
    for p in paths:
        try: txt=p.read_text(encoding="utf-8",errors="ignore")
        except: continue
        n=txt.count(t)
        if n:
            total+=n
            if len(hits)<6: hits.append((str(p.relative_to(root)),n))
    print(f"{t:32s} files={len(hits) if total<=sum(n for _,n in hits) else '6+'} occ={total} sample={hits[:4]}")
