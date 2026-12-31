from pathlib import Path
import hashlib
base=0x412A0000; b=bytearray(Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()); o=0x414B295B-base
print(hex(0x414B295B),b[o:o+2].hex()); assert b[o]==0x75; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_4b2930_deobf1.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
