from pathlib import Path
import hashlib
base=0x412A0000; orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
b=bytearray(orig)
for a in [0x4136D315,0x4136D438]:
    o=a-base; assert b[o:o+2]==b"\x0f\x87"; b[o:o+2]=b"\x90\xe9"
for a in [0x4136D4F5,0x4136D5B3,0x4136D64D,0x4136D6EC,0x4136D79F]:
    o=a-base; assert b[o]==0x77; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_36cc20_deobf1.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
