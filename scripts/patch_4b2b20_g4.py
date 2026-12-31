from pathlib import Path
import hashlib
base=0x412A0000; p=Path(r"D:\nl\neverlose_dll_analysis\target_core_4b2b20_deobf3.bin"); b=bytearray(p.read_bytes()); a=0x414B318B; o=a-base
print(hex(a),b[o:o+2].hex()); assert b[o]==0x77; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_4b2b20_deobf4.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
