from pathlib import Path
import csv,collections
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
n1={int(r["va"],16) for r in csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\baseline\N1_function_universe.csv",encoding="utf-8"))}
lo=0x412A0000; hi=0x42060000; seg=b[lo-base:hi-base]
pat=b'\x55\x8b\xec'; pos=[]; i=0
while True:
    i=seg.find(pat,i)
    if i<0: break
    pos.append(lo+i); i+=1
new=[a for a in pos if a not in n1]
c=collections.Counter((a>>16) for a in new)
print("top blocks",[(hex(k),v) for k,v in c.most_common(20)])
# print N1 counts in 0x41DA0000-0x41E00000
print("N1 41DA-41E0",sum(1 for a in n1 if 0x41DA0000<=a<0x41E00000))
print("new 41DA-41E0",sum(1 for a in new if 0x41DA0000<=a<0x41E00000))
# sample 10 new prologues across region
for a in new[:5]+new[3000:3005]+new[-5:]:
    print(hex(a), b[a-base:a-base+24].hex())
