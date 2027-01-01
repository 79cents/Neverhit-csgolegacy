import csv
from pathlib import Path
repo=Path(r"D:\nl\repos\Neverhit-csgolegacy")
rows=list(csv.DictReader(open(repo/"baseline/N30_tail_entry_chain.csv",encoding="utf-8")))
text=(repo/"docs/N30_TAIL_WINVER_ENTRY_ANALYSIS_2027-01-01.md").read_text(encoding="utf-8")
print("rows",len(rows),"addrs",[r["function_va"] for r in rows])
for s in ["0x44791061","0x447911C8","RtlGetVersion","0x3500000","unsupported windows version","DllMain-shaped","ntdll"]:
    print(s, s in text)
print("size",len(text))
