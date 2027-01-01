from pathlib import Path
import csv,collections
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes(); size=len(b); page=0x1000; n=size//page
rows=list(csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\baseline\N1_function_universe.csv",encoding="utf-8")))
funcs=sorted((int(r["va"],16),int(r["size"])) for r in rows)
n1={a for a,s in funcs}
def find_all(pat):
    seg=b; res=[]; i=0
    while True:
        i=seg.find(pat,i)
        if i<0: break
        res.append(base+i); i+=1
    return res
pro=set(find_all(b'\x55\x8b\xec'))-n1
hot=set(find_all(b'\x8b\xff\x55\x8b\xec'))-n1
seh=set(find_all(b'\x8b\x54\x24\x08\x8d\x42\x0c'))
extra={0x412A0A00,0x412A1000,0x44790A00,0x44791000,0x44791061,0x447911C8,0x4479134A,0x4479135C,0x44791375,0x4479139A}
# page spans from N1 size intervals, capped by next start? use raw size but page union
span_pages=set()
for i,(a,s) in enumerate(funcs):
    end=a+s
    # raw size can overlap; cap at next start for page planning? keep raw for visibility; try capped
    if i+1<len(funcs): end=min(end,funcs[i+1][0])
    if end<=a: continue
    for p in range((a-base)//page, (end-1-base)//page+1): span_pages.add(p)
print("span pages",len(span_pages))
classes=collections.Counter(); pages=[]; data_runs=[]
for i in range(n):
    va=base+i*page; blk=b[i*page:(i+1)*page]; nz=sum(1 for x in blk if x!=0)
    if nz==0: cls='ZERO'
    else:
        has_n1=any(va<=a<va+page for a in n1)
        has_pro=any(va<=a<va+page for a in pro)
        has_hot=any(va<=a<va+page for a in hot)
        has_seh=any(va<=a<va+page for a in seh)
        has_extra=any(va<=a<va+page for a in extra)
        in_span=i in span_pages
        if 0x4252B000<=va<0x43612000 and (has_n1 or in_span): cls='OBFUSCATED'
        elif has_n1 or has_pro or has_hot or has_seh or has_extra or in_span: cls='CODE'
        else: cls='DATA'
    classes[cls]+=1; pages.append((va,cls,nz))
print(classes)
print("CODE bytes",sum(1 for x in pages if x[1]=='CODE')*page)
print("OBF bytes",sum(1 for x in pages if x[1]=='OBFUSCATED')*page)
print("DATA bytes",sum(1 for x in pages if x[1]=='DATA')*page)
# code pages and data pages by range
for lo,hi in [(0x412A0000,0x4205A000),(0x4205A000,0x421D0000),(0x421D0000,0x424B0000),(0x424B0000,0x4252B000),(0x4252B000,0x43612000),(0x43612000,0x43865000),(0x43865000,0x44790000),(0x44790000,0x44791400),(0x44791400,0x447A0000)]:
    cc=collections.Counter(cls for va,cls,nz in pages if lo<=va<hi)
    print(hex(lo),hex(hi),len([1 for va,cls,nz in pages if lo<=va<hi]),dict(cc))
# data runs within main region
print("DATA pages in main",sum(1 for va,cls,nz in pages if 0x412A0000<=va<0x4205A000 and cls=='DATA'))
print("CODE pages in main",sum(1 for va,cls,nz in pages if 0x412A0000<=va<0x4205A000 and cls=='CODE'))
