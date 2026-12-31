from pathlib import Path
import hashlib
base=0x412A0000; orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
b=bytearray(orig); o=0x4146B25F-base
print(hex(0x4146B25F),b[o:o+2].hex()); assert b[o]==0x74; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_46b100_deobf1.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
