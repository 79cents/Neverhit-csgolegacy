from pathlib import Path
import csv,collections
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
size=len(b); page=0x1000; n=(size+page-1)//page
print("pages",n,"div",size//page,"rem",size%page)
rows=list(csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\baseline\N1_function_universe.csv",encoding="utf-8")))
n1={int(r["va"],16) for r in rows}
# patterns
def find_all(lo,hi,pat):
    seg=b[lo-base:hi-base]; res=[]; i=0
    while True:
        i=seg.find(pat,i)
        if i<0: break
        res.append(lo+i); i+=1
    return res
pro=set(find_all(base,base+size,b'\x55\x8b\xec'))
hot=set(find_all(base,base+size,b'\x8b\xff\x55\x8b\xec'))
seh=set(find_all(base,base+size,b'\x8b\x54\x24\x08\x8d\x42\x0c'))
new_pro=pro-n1
extra={0x412A0A00,0x412A1000,0x44790A00,0x44791000,0x44791061,0x447911C8,0x4479134A,0x4479135C,0x44791375,0x4479139A}
print("prologues",len(pro),"new",len(new_pro),"hot new",len(hot-n1),"seh",len(seh),"extra",len(extra))
# page class preliminary
classes=collections.Counter(); pages=[]
for i in range(n):
    va=base+i*page; blk=b[i*page:(i+1)*page]
    nz=sum(1 for x in blk if x!=0)
    if nz==0: cls='ZERO'
    else:
        has_n1=any(va<=a<va+page for a in n1)
        has_pro=any(va<=a<va+page for a in new_pro)
        has_seh=any(va<=a<va+page for a in seh)
        has_extra=any(va<=a<va+page for a in extra)
        if 0x4252B000<=va<0x43612000 and has_n1: cls='OBFUSCATED'
        elif has_n1 or has_pro or has_seh or has_extra: cls='CODE'
        else: cls='DATA'
    classes[cls]+=1; pages.append((va,cls,nz))
print(classes)
# data page ranges contiguous
runs=[]; cur=None
for va,cls,nz in pages:
    if cls=='DATA':
        if cur is None: cur=[va,va+page,1]
        else: cur[1]=va+page; cur[2]+=1
    else:
        if cur: runs.append(cur); cur=None
if cur: runs.append(cur)
print("data runs",len(runs))
for r in runs[:40]: print(f"{r[0]:08X}-{r[1]:08X} pages={r[2]}")
# code page ranges (non-data, non-zero, non-obfuscated)
print("CODE pages",sum(1 for x in pages if x[1]=='CODE'),"bytes",sum(1 for x in pages if x[1]=='CODE')*page)
print("OBF pages",sum(1 for x in pages if x[1]=='OBFUSCATED'),"bytes",sum(1 for x in pages if x[1]=='OBFUSCATED')*page)
print("ZERO pages",sum(1 for x in pages if x[1]=='ZERO'),"bytes",sum(1 for x in pages if x[1]=='ZERO')*page)
print("DATA pages",sum(1 for x in pages if x[1]=='DATA'),"bytes",sum(1 for x in pages if x[1]=='DATA')*page)
