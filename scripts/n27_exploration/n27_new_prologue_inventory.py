from pathlib import Path
import csv,bisect
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
rows=list(csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\baseline\N1_function_universe.csv",encoding="utf-8")))
funcs=sorted((int(r["va"],16),int(r["size"])) for r in rows)
n1={a for a,s in funcs}
starts=[a for a,s in funcs]
lo=0x412A0000; hi=0x42060000; seg=b[lo-base:hi-base]
pat=b'\x55\x8b\xec'; pos=[]; i=0
while True:
    i=seg.find(pat,i)
    if i<0: break
    pos.append(lo+i); i+=1
new=[a for a in pos if a not in n1]
inside=0; outside=0; near_end=0
for a in new:
    i=bisect.bisect_right(starts,a)-1
    if i>=0 and a < funcs[i][0]+funcs[i][1]: inside+=1
    else: outside+=1
print("new",len(new),"inside_n1_size_interval",inside,"outside",outside)
# count new in data-ish pages maybe after 0x42056000 not desired
print("new <0x42056000",sum(1 for a in new if a<0x42056000),"new >=0x42056000",sum(1 for a in new if a>=0x42056000))
# group new by main subregions
for lo2,hi2 in [(0x412A0000,0x413A0000),(0x413A0000,0x414A0000),(0x414A0000,0x415A0000),(0x415A0000,0x418A0000),(0x418A0000,0x419A0000),(0x419A0000,0x41AA0000),(0x41AA0000,0x41BA0000),(0x41BA0000,0x41DA0000),(0x41DA0000,0x41FA0000),(0x41FA0000,0x42060000)]:
    print(hex(lo2),hex(hi2),sum(1 for a in new if lo2<=a<hi2))
