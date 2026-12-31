from pathlib import Path
import hashlib
base=0x412A0000; orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
b=bytearray(orig); o=0x414C38A2-base
print(hex(0x414C38A2),b[o:o+2].hex()); assert b[o]==0x77; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_c3840_deobf1.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
