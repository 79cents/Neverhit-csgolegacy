from pathlib import Path
import csv,collections
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes(); size=len(b)
n1={int(r["va"],16) for r in csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\baseline\N1_function_universe.csv",encoding="utf-8"))}
def find(pat):
    res=[]; i=0
    while True:
        i=b.find(pat,i)
        if i<0: break
        res.append(base+i); i+=1
    return res
P=find(b'\x55\x8b\xec'); H=find(b'\x8b\xff\x55\x8b\xec'); S=find(b'\x8b\x54\x24\x08\x8d\x42\x0c')
new=[a for a in P if a not in n1]
print("new",len(new))
for lo,hi in [(0x412A0000,0x41DA0000),(0x41DA0000,0x42060000),(0x42060000,0x421D0000),(0x421D0000,0x4252B000),(0x4252B000,0x43612000),(0x43612000,0x43865000),(0x43865000,0x44790000),(0x44790000,0x447A0000)]:
    print(hex(lo),hex(hi),sum(1 for a in new if lo<=a<hi))
print("hot",len(H),"new",sum(1 for a in H if a not in n1))
print("seh",len(S),"new",sum(1 for a in S if a not in n1))
# dedupe function entries: P at 55 prologues (includes hot's 55 at h+2)
# count P starts in zero pages
zero_pages=0
for a in new:
    off=a-base; blk=b[off&~0xfff:(off&~0xfff)+0x1000]
    if all(x==0 for x in blk): zero_pages+=1
print("new in zero pages",zero_pages)
