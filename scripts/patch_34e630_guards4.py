from pathlib import Path
import hashlib
base=0x412A0000
p=Path(r"D:\nl\neverlose_dll_analysis\target_core_34e630_deobf3.bin")
b=bytearray(p.read_bytes()); o=0x4134FC74-base
print(hex(0x4134FC74),b[o:o+2].hex()); assert b[o]==0x77; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_34e630_deobf4.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
