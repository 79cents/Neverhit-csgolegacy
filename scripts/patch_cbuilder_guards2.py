from pathlib import Path
import hashlib
base=0x412A0000; p=Path(r"D:\nl\neverlose_dll_analysis\target_core_493c80_deobf1.bin"); b=bytearray(p.read_bytes())
for a,old in [(0x41493DA3,0x74),(0x414940E0,0x75)]:
    o=a-base; print(hex(a),b[o:o+2].hex()); assert b[o]==old; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_493c80_deobf2.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
