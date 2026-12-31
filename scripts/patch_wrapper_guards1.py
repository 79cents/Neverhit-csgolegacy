import re
from pathlib import Path
base=0x412A0000
orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
b=bytearray(orig)
lo,hi=0x414AE770,0x414B4000
data=bytes(b[lo-base:hi-base])
changed=[]
# 1) cmp reg,0x3ffff ; ja dead
for m in re.finditer(rb"\x81[\xf8-\xff]\xff\xff\x03\x00\x77",data):
    ja=lo+m.start()+6; o=ja-base
    if b[o]==0x77:
        b[o]=0xEB; changed.append((ja,0x77,0xEB,"0x3ffff"))
# 2) cmp reg,0xfffedefe ; ja dead (also matches the range-check sequence)
for m in re.finditer(rb"\x81[\xf8-\xff]\xfe\xde\xfe\xff\x77",data):
    ja=lo+m.start()+6; o=ja-base
    if b[o]==0x77:
        b[o]=0xEB; changed.append((ja,0x77,0xEB,"0xfffedefe"))
print("patched",len(changed))
for a,old,new,t in changed: print(hex(a),t)
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_wrapper_deobf1.bin"); out.write_bytes(b)
print("wrote",out)
