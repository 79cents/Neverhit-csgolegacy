from pathlib import Path
import csv,collections
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes(); size=len(b); page=0x1000
rows=list(csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\baseline\N1_function_universe.csv",encoding="utf-8")))
funcs=sorted((int(r["va"],16),int(r["size"]),r["function_status"],int(r["va"],16) in {0x412A0A00}) for r in rows)
# union function bodies by status
def union(iv):
    iv=sorted((a,a+s) for a,s in iv if s>0); total=0; le=None
    for a,e in iv:
        if le is None or a>le: total+=e-a; le=e
        elif e>le: total+=e-le; le=e
    return total
allb=union([(a,s) for a,s,st,_ in funcs])
strictb=union([(a,s) for a,s,st,_ in funcs if st=='strict'])
pendingb=union([(a,s) for a,s,st,_ in funcs if st=='pending_clean'])
partialb=union([(a,s) for a,s,st,_ in funcs if st=='partial'])
print("unions",allb,strictb,pendingb,partialb)
regions=[("normal_code",0x412A0A00,0x42059400,"normal x86 code region (mixed, includes embedded tables)"),("data_gap",0x42059400,0x4252B000,"data/rodata/zero gap"),("obfuscated_code",0x4252B000,0x43612000,"obfuscated/VM code candidate region"),("data_after",0x43612000,0x43865000,"data/rodata + zero gap"),("large_zero",0x43865000,0x44790A00,"large zero gap"),("tail_crt",0x44790A00,0x447913C8,"tail CRT/stub code"),("tail_data",0x447913C8,0x447A0000,"tail data/imports/zero"),("trailing_fill",0x447A0000,0x447A1000,"0x47 fill")]
tot=0
for n,s,e,note in regions:
    print(n,hex(s),hex(e),e-s,note); tot+=e-s
print("sum",tot,"imagesize",size)
print("code regions total", (0x42059400-0x412A0A00)+(0x43612000-0x4252B000)+(0x447913C8-0x44790A00))
# N1 status counts by region
for name,lo,hi in [("normal",0x412A0000,0x42059400),("gap",0x42059400,0x4252B000),("obf",0x4252B000,0x43612000),("after",0x43612000,0x43865000),("largezero",0x43865000,0x44790A00),("tail",0x44790A00,0x447913C8),("taildata",0x447913C8,0x447A0000)]:
    sub=[r for r in rows if lo<=int(r["va"],16)<hi]
    c=collections.Counter(r["function_status"] for r in sub)
    print(name,len(sub),dict(c))
