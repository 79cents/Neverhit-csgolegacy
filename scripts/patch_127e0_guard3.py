from pathlib import Path
import hashlib
base=0x412A0000; p=Path(r"D:\nl\neverlose_dll_analysis\target_core_127e0_deobf2.bin"); b=bytearray(p.read_bytes()); o=0x41312DD8-base
print(hex(0x41312DD8),b[o:o+2].hex()); assert b[o]==0x75; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_127e0_deobf3.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
