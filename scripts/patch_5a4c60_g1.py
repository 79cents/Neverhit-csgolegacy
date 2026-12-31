from pathlib import Path
import hashlib
base=0x412A0000; p=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"); b=bytearray(p.read_bytes()); a=0x415A4CCB; o=a-base
print(hex(a),b[o:o+2].hex()); assert b[o]==0x77; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_5a4c60_deobf1.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
