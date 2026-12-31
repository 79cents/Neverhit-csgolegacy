from pathlib import Path
import hashlib
base=0x412A0000
p=Path(r"D:\nl\neverlose_dll_analysis\target_core_e20f0_deobf1.bin")
b=bytearray(p.read_bytes()); o=0x414E24E9-base
print(hex(0x414E24E9),b[o:o+2].hex()); assert b[o]==0x74; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_e20f0_deobf2.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
