from pathlib import Path
p=Path(r"D:\nl\neverlose_dll_analysis\sources\neverwin-src\assets\meta\launcher_lang_keys.tsv")
for i,line in enumerate(p.read_text(encoding="utf-8",errors="ignore").splitlines(),1):
    if "logevents_missedshots_reason" in line.lower() or "missedshots" in line.lower():
        print(i,line[:400])
