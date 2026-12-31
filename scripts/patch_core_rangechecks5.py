import re
from pathlib import Path
base=0x412A0000
src=Path(r"D:\nl\neverlose_dll_analysis\target_core_deobf4.bin")
b=bytearray(src.read_bytes())
lo,hi=0x41595380,0x41599000
data=bytes(b[lo-base:hi-base])
pat=re.compile(rb"\x8d[\x80-\xbf]\xff\xdf\xfe\xff\x81\xf9\xfe\xde\xfe\xff\x77")
hits=list(pat.finditer(data))
print("patching range-check guards:",len(hits))
for m in hits:
    ja=lo+m.end()-1
    off=ja-base
    assert b[off]==0x77, hex(ja)
    b[off]=0xEB
Path(r"D:\nl\neverlose_dll_analysis\target_core_deobf5.bin").write_bytes(b)
print("wrote deobf5")
