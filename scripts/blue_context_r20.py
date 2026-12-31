from pathlib import Path
root=Path(r"D:\nl\repos\Neverlose-Blue-cheat-reconstructed\Neverlose\research-tools")
addrs=["41394770","41478390","4148EB00","41490890","41490FA0","41495330","4149C450","4149DE20","4149F0B0","414AB0B0","414AC630","414B3FC0","414F2240","414F3560","414F62C0","415730C0","41573520","41574990","41927920","41A241F0","41A39380","41B7FCA0","41DA7C6A","41DA7CE4","412A6C90"]
for p in root.rglob("*.md"):
    lines=p.read_text(encoding="utf-8",errors="ignore").splitlines()
    for i,l in enumerate(lines):
        if any(a.lower() in l.lower() for a in addrs):
            print(f"### {p.name}:{i+1}: {l.strip()[:400]}")
            for j in range(i+1,min(i+3,len(lines))):
                if lines[j].strip(): print("   ",lines[j].strip()[:400])
