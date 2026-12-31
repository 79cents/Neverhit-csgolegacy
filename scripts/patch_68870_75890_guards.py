from pathlib import Path
import hashlib
base=0x412A0000; orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
b=bytearray(orig); o=0x41B6894B-base
print(hex(0x41B6894B),b[o:o+6].hex()); assert b[o:o+2]==b"\x0f\x87"; b[o:o+2]=b"\x90\xe9"
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_68870_deobf1.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
b=bytearray(orig); o=0x41B75C3C-base
print(hex(0x41B75C3C),b[o:o+2].hex()); assert b[o]==0x77; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_75890_deobf1.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
