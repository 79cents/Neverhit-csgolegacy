from pathlib import Path
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
lo=0x42050000; hi=0x42070000
seg=b[lo-base:hi-base]
pat=bytes.fromhex('8b5424088d420c')
pos=[]; i=0
while True:
    i=seg.find(pat,i)
    if i<0: break
    pos.append(lo+i); i+=1
print("count",len(pos),"first",[hex(x) for x in pos[:10]],"last",[hex(x) for x in pos[-10:]])
# per 4K page counts
import collections
print(collections.Counter(p>>12 for p in pos).most_common(10))
