from pathlib import Path
import csv,collections
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
n1={int(r["va"],16) for r in csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\baseline\N1_function_universe.csv",encoding="utf-8"))}
def findall(pat):
    res=[];i=0
    while True:
        i=b.find(pat,i)
        if i<0:break
        res.append(base+i);i+=1
    return set(res)
P=findall(b'\x55\x8b\xec'); S=findall(b'\x8b\x54\x24\x08\x8d\x42\x0c')
explicit={0x412A0A00,0x412A1000,0x43354DCB,0x44790A00}
print("N1",len(n1),"P",len(P),"P-n1",len(P-n1),"S",len(S),"S-n1",len(S-n1),"explicit",explicit,"explicit overlaps",explicit&(n1|P|S))
union=n1|P|S|explicit
print("union",len(union),"new total",len(union-n1))
# categories counts
print("n1_only",len(n1-union), "pro_new",len(P-n1), "seh_new",len(S-n1), "explicit_new",len(explicit-(n1|P|S)))
# by region
for name,lo,hi in [("normal",0x412A0A00,0x42059400),("gap",0x42059400,0x4252B000),("obf",0x4252B000,0x43612000),("after",0x43612000,0x43865000),("largezero",0x43865000,0x44790A00),("tail",0x44790A00,0x447913C8),("taildata",0x447913C8,0x447A0000)]:
    u=sum(1 for a in union if lo<=a<hi); n=sum(1 for a in n1 if lo<=a<hi); p=sum(1 for a in (P-n1) if lo<=a<hi); s=sum(1 for a in (S-n1) if lo<=a<hi); e=sum(1 for a in (explicit-(n1|P|S)) if lo<=a<hi)
    print(name,"union",u,"n1",n,"pro_new",p,"seh_new",s,"explicit_new",e)
# N1 in zero pages?
zero_pages={i for i in range(len(b)//0x1000) if all(x==0 for x in b[i*0x1000:(i+1)*0x1000])}
print("N1 in zero pages",[(hex(a)) for a in n1 if (a-base)//0x1000 in zero_pages])
