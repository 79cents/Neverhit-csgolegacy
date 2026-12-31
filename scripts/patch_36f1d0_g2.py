from pathlib import Path
import hashlib
base=0x412A0000; p=Path(r"D:\nl\neverlose_dll_analysis\target_core_36f1d0_deobf1.bin"); b=bytearray(p.read_bytes()); a=0x4136F5A2; o=a-base
print(hex(a),b[o:o+2].hex()); assert b[o]==0x75; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_36f1d0_deobf2.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
