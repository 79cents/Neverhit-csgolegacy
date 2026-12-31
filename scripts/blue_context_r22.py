from pathlib import Path
root=Path(r"D:\nl\repos\Neverlose-Blue-cheat-reconstructed\Neverlose\research-tools")
addrs=["41e02a10","41da7e70","412a25c0","41394770","41927920","41a241f0","41a39380","41b7fca0","41b89800","41da7c6a","41da7ce4"]
for p in root.rglob("*.md"):
    lines=p.read_text(encoding="utf-8",errors="ignore").splitlines()
    for i,l in enumerate(lines):
        if any(a in l.lower() for a in addrs):
            print(f"### {p.name}:{i+1}: {l.strip()[:400]}")
            for j in range(i+1,min(i+3,len(lines))):
                if lines[j].strip(): print("   ",lines[j].strip()[:400])
