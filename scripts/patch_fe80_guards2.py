from pathlib import Path
import hashlib
base=0x412A0000
p=Path(r"D:\nl\neverlose_dll_analysis\target_core_fe80_deobf1.bin")
b=bytearray(p.read_bytes())
for a,old in [(0x414001CD,0x75),(0x41400A90,0x77)]:
    o=a-base
    print(hex(a),hex(b[o]),b[o:o+2].hex()); assert b[o]==old
    b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_fe80_deobf2.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
