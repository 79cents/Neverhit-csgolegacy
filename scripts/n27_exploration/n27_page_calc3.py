from pathlib import Path
import csv,collections
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes(); size=len(b); page=0x1000; n=size//page
rows=list(csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\baseline\N1_function_universe.csv",encoding="utf-8")))
funcs=sorted((int(r["va"],16),int(r["size"])) for r in rows)
n1={a for a,s in funcs}
def find_all(pat):
    res=[]; i=0
    while True:
        i=b.find(pat,i)
        if i<0: break
        res.append(base+i); i+=1
    return res
P=set(find_all(b'\x55\x8b\xec'))-n1
H=set(find_all(b'\x8b\xff\x55\x8b\xec'))-n1
S=set(find_all(b'\x8b\x54\x24\x08\x8d\x42\x0c'))
extra={0x412A0A00,0x412A1000,0x43354DCB,0x44790A00,0x44791000,0x44791061,0x447911C8,0x4479134A,0x4479135C,0x44791375,0x4479139A}
# N1 spans capped at next start
span=set()
for i,(a,s) in enumerate(funcs):
    end=a+s
    if i+1<len(funcs): end=min(end,funcs[i+1][0])
    for p in range((a-base)//page,(end-1-base)//page+1): span.add(p)
# page direct entry sets (all)
entry=set(n1)|P|S|extra
entry_pages={ (a-base)//page for a in entry }
# broad code regions pages
def in_broad(va):
    return (0x412A0A00<=va<0x42059400) or (0x4252B000<=va<0x43612000) or (0x44790A00<=va<0x447913C8)
classes=collections.Counter(); byregion=collections.defaultdict(collections.Counter)
for i in range(n):
    va=base+i*page; blk=b[i*page:(i+1)*page]; nz=sum(1 for x in blk if x!=0)
    if nz==0: cls='ZERO'
    elif in_broad(va):
        if i in entry_pages or i in span: cls='CODE_EVIDENCE'
        else: cls='UNKNOWN_IN_BROAD_CODE'
    else:
        if i in entry_pages or i in span: cls='OUTSIDE_ENTRY'
        else: cls='DATA'
    classes[cls]+=1
    if 0x412A0000<=va<0x42059400: byregion['normal'][cls]+=1
    elif 0x42059400<=va<0x4252B000: byregion['gap'][cls]+=1
    elif 0x4252B000<=va<0x43612000: byregion['obf'][cls]+=1
    elif 0x43612000<=va<0x43865000: byregion['after'][cls]+=1
    elif 0x43865000<=va<0x44790A00: byregion['largezero'][cls]+=1
    elif 0x44790A00<=va<0x447913C8: byregion['tail'][cls]+=1
    elif 0x447913C8<=va<0x447A0000: byregion['taildata'][cls]+=1
    else: byregion['other'][cls]+=1
print(classes)
for k,v in byregion.items(): print(k,dict(v))
print("CODE_EVIDENCE bytes",classes['CODE_EVIDENCE']*page)
print("UNKNOWN_IN_BROAD bytes",classes['UNKNOWN_IN_BROAD_CODE']*page)
print("DATA bytes",classes['DATA']*page,"ZERO",classes['ZERO']*page)
