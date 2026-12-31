from pathlib import Path
root=Path(r"D:\nl\repos\Neverlose-Blue-cheat-reconstructed")
terms=["682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e","85BF5CF580209302470F953DA0E51D8721392459E4AD7C8868371BD12537DD2B","B37B4C5E","55578624","55,578,624","v1.5.3","1.5.3","resource 101","res_BINARY_101","412A0000","aim_ack","0x4147A2A0","0x41367250","mp_c4_cannot_be_defused"]
files=[p for p in root.rglob("*") if p.is_file() and ".git" not in p.parts and p.suffix.lower() in (".md",".txt",".json",".py",".cpp",".h",".hpp",".c",".cmake",".ps1",".yml",".yaml",".toml",".tsv",".csv")]
print("scan text files",len(files))
for t in terms:
    hits=[]; total=0
    tl=t.lower()
    for p in files:
        try: txt=p.read_text(encoding="utf-8",errors="ignore")
        except: continue
        n=txt.lower().count(tl)
        if n:
            total+=n
            if len(hits)<5: hits.append((str(p.relative_to(root)),n))
    print(f"{t:68s} occ={total} sample={hits[:3]}")
