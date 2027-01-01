from pathlib import Path
import struct,collections
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes(); size=len(b); page=0x1000
cnt=collections.Counter()
for i in range(size-5):
    if b[i]==0xE8:
        rel=struct.unpack_from('<i',b,i+1)[0]; tgt=(base+i+5+rel)&0xffffffff
        if base<=tgt<base+size: cnt[(tgt-base)//page]+=1
for name,lo,hi in [("normal",0x412A0000,0x42059400),("gap",0x42059400,0x4252B000),("obf",0x4252B000,0x43612000),("after",0x43612000,0x43865000),("zero",0x43865000,0x44790A00),("tail",0x44790A00,0x447913C8),("taildata",0x447913C8,0x447A0000),("fill",0x447A0000,0x447A1000)]:
    ps=range((lo-base)//page, (hi-base+page-1)//page)
    vals=[cnt.get(p,0) for p in ps]
    print(name,"pages",len(vals),"gt0",sum(v>0 for v in vals),"gt1",sum(v>1 for v in vals),"gt2",sum(v>2 for v in vals),"gt5",sum(v>5 for v in vals),"sum",sum(vals),"max",max(vals) if vals else 0)
# total pages with cnt >0 not only target pages: target pages can outside regions
print("total pages with targets",len(cnt),"outside image pages?")
