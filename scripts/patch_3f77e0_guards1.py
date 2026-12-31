from pathlib import Path
import hashlib
base=0x412A0000; orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
b=bytearray(orig)
o=0x413F7C5B-base; print(hex(0x413F7C5B),b[o:o+6].hex()); assert b[o:o+2]==b"\x0f\x87"; b[o:o+2]=b"\x90\xe9"
for a in [0x413F7D19,0x413F7DC7]:
    o=a-base; print(hex(a),b[o:o+2].hex()); assert b[o]==0x77; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_f77e0_deobf1.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
