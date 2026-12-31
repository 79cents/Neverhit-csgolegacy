from pathlib import Path
import hashlib
base=0x412A0000; p=Path(r"D:\nl\neverlose_dll_analysis\target_core_4a2530_deobf2.bin"); b=bytearray(p.read_bytes())
for a in [0x414A268D,0x414A28CC]:
    o=a-base; print(hex(a),b[o:o+2].hex()); assert b[o]==0x74; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_4a2530_deobf3.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
