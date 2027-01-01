from pathlib import Path
import csv
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
univ=[int(r["va"],16) for r in csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\baseline\N1_function_universe.csv",encoding="utf-8"))]
step=0x10000; blocks=[]
for i in range(0,len(b),step):
    blk=b[i:i+step]; va=base+i
    fc=sum(1 for a in univ if va<=a<va+step)
    nz=sum(1 for x in blk if x!=0)/len(blk)
    blocks.append((va,fc,nz))
# group contiguous blocks with fc>0
runs=[]; cur=None
for va,fc,nz in blocks:
    if fc>0:
        if cur is None: cur=[va,va+step,fc,1,nz]
        else: cur[1]=va+step; cur[2]+=fc; cur[3]+=1; cur[4]=max(cur[4],nz)
    else:
        if cur: runs.append(cur); cur=None
if cur: runs.append(cur)
print("ranges with functions",len(runs))
for r in runs: print(f"{r[0]:08X}-{r[1]:08X} 64K_blocks={r[3]} funcs={r[2]} max_nz={r[4]:.2f} bytes={r[1]-r[0]}")
# blocks with no funcs but nz>0.5
print("nonzero blocks without funcs:")
for va,fc,nz in blocks:
    if fc==0 and nz>0.5: print(f"{va:08X}-{va+step:08X} nz={nz:.2f}")
