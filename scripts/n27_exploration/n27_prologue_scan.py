from pathlib import Path
import csv
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
n1={int(r["va"],16) for r in csv.DictReader(open(r"D:\nl\repos\Neverhit-csgolegacy\baseline\N1_function_universe.csv",encoding="utf-8"))}
lo=0x412A0000; hi=0x42060000; seg=b[lo-base:hi-base]
pat=b'\x55\x8b\xec'
pos=[]; i=0
while True:
    i=seg.find(pat,i)
    if i<0: break
    pos.append(lo+i); i+=1
new=[a for a in pos if a not in n1]
print("55 8b ec count",len(pos),"new vs N1",len(new))
print([hex(x) for x in new[:80]])
# also 8b ff 55 8b ec
pos2=[]; i=0; pat2=b'\x8b\xff\x55\x8b\xec'
while True:
    i=seg.find(pat2,i)
    if i<0: break
    pos2.append(lo+i); i+=1
print("hotpatch prologues",len(pos2),"new",len([a for a in pos2 if a not in n1]))
# SEH handler pattern counts new vs N1
pos3=[]; i=0; pat3=b'\x8b\x54\x24\x08\x8d\x42\x0c'
while True:
    i=seg.find(pat3,i)
    if i<0: break
    pos3.append(lo+i); i+=1
print("seh handlers",len(pos3),"in N1",sum(1 for a in pos3 if a in n1))
