from pathlib import Path
import hashlib
base=0x412A0000; p=Path(r"D:\nl\neverlose_dll_analysis\target_core_4c5be0_deobf2.bin"); b=bytearray(p.read_bytes())
for a in [0x414CB2E1,0x414CB396,0x414CB448]:
    o=a-base; print(hex(a),b[o:o+2].hex()); assert b[o]==0x77; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_4c5be0_deobf3.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
