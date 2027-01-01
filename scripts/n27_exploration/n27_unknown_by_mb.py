from pathlib import Path
import csv,collections
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes(); page=0x1000
rows=list(csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\baseline\N1_function_universe.csv",encoding="utf-8")))
funcs=sorted((int(r["va"],16),int(r["size"])) for r in rows); n1={a for a,s in funcs}
def findall(pat):
    res=[];i=0
    while True:
        i=b.find(pat,i)
        if i<0:break
        res.append(base+i);i+=1
    return set(res)
P=findall(b'\x55\x8b\xec')-n1; S=findall(b'\x8b\x54\x24\x08\x8d\x42\x0c')
entry=n1|P|S|{0x412A0A00,0x412A1000,0x43354DCB,0x44790A00,0x44791000,0x44791061,0x447911C8,0x4479134A,0x4479135C,0x44791375,0x4479139A}
entry_pages={(a-base)//page for a in entry}
span=set()
for i,(a,s) in enumerate(funcs):
    end=a+s
    if i+1<len(funcs): end=min(end,funcs[i+1][0])
    for p in range((a-base)//page,(end-1-base)//page+1): span.add(p)
cnt=collections.Counter()
for i in range((0x412A0000-base)//page,(0x42059400-base)//page):
    if i not in entry_pages and i not in span: cnt[base+i*page] += 1
# group by 1MB
by=collections.Counter((va>>20) for va in cnt)
for k in sorted(by): print(hex(k<<20),by[k])
