from pathlib import Path
import struct,collections,csv
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes(); size=len(b)
# scan E8 rel32 all image, target within image
cnt=collections.Counter()
for i in range(size-5):
    if b[i]==0xE8:
        rel=struct.unpack_from('<i',b,i+1)[0]
        tgt=(base+i+5+rel)&0xffffffff
        if base<=tgt<base+size:
            cnt[(tgt-base)//0x1000]+=1
print("target pages",len(cnt),"total targets",sum(cnt.values()))
for a in [0x41620000,0x41650000,0x416A0000,0x41700000,0x412C1000,0x41C50000,0x42060000,0x42530000]:
    print(hex(a),cnt.get((a-base)//0x1000,0))
# pages with functions etc from N1
n1={int(r["va"],16) for r in csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\baseline\N1_function_universe.csv",encoding="utf-8"))}
# count pages in main region with zero N1 starts but targets
main_pages=range((0x412A0000-base)//0x1000,(0x4205A000-base)//0x1000)
no_n1_pages=[p for p in main_pages if not any(base+p*0x1000<=a<base+(p+1)*0x1000 for a in n1)]
target_no_n1=[p for p in no_n1_pages if cnt.get(p,0)>0]
print("main pages no N1",len(no_n1_pages),"with E8 targets",len(target_no_n1))
print("sample target pages",[(hex(base+p*0x1000),cnt[p]) for p in target_no_n1[:20]])
