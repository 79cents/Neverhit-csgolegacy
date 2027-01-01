from pathlib import Path
import csv,collections
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
rows=list(csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\data\core_functions.csv",encoding="utf-8")))
starts=sorted(int(r["address"],16) for r in rows)
# known N1 universe extra
n1=list(csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\baseline\N1_function_universe.csv",encoding="utf-8")))
univ=sorted(int(r["va"],16) for r in n1)
known=set(univ)
# 64K blocks
step=0x10000
print("blocks",len(b)//step)
for i in range(0,len(b),step):
    blk=b[i:i+step]; va=base+i
    nz=sum(1 for x in blk if x!=0)
    fc=sum(1 for a in univ if va<=a<va+step)
    ascii=sum(1 for x in blk if 32<=x<127)
    # e8/e9 count
    calls=sum(1 for j in range(len(blk)-5) if blk[j] in (0xE8,0xE9))
    if fc or nz==0 or nz/len(blk)<0.5:
        print(f"{va:08X}-{va+len(blk):08X} nz={nz/len(blk):.2f} funcs={fc:3d} ascii={ascii/len(blk):.2f} e8e9={calls/len(blk):.3f}")
