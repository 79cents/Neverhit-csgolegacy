from pathlib import Path
import re
base=0x412A0000
src=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin")
b=bytearray(src.read_bytes())
start=0x41595380-base; end=start+11634
data=b[start:end]
pat=re.compile(rb"\x81[\xf8-\xff]\xff\xff\x03\x00\x77")
hits=list(pat.finditer(data))
print("guards",len(hits))
for m in hits:
    idx=start+m.start()+6
    b[idx]=0xEB
    print("patched",hex(base+start+m.start()))
# Guard 1's second conditional is dead after making the first ja unconditional;
# leave its bytes intact.
dst=Path(r"D:\nl\neverlose_dll_analysis\target_core_deobf2.bin")
dst.write_bytes(b)
print("wrote",dst)
