from pathlib import Path
import hashlib
base=0x412A0000; orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
b=bytearray(orig); o=0x4148C85F-base
print(hex(0x4148C85F),b[o:o+2].hex()); assert b[o]==0x77; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_48c720_deobf1.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
p=Path(r"D:\nl\neverlose_dll_analysis\target_core_370710_deobf1.bin"); b=bytearray(p.read_bytes()); o=0x41370BB9-base
print(hex(0x41370BB9),b[o:o+2].hex()); assert b[o]==0x77; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_370710_deobf2.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
