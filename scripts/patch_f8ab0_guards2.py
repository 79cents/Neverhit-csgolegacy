from pathlib import Path
import hashlib
base=0x412A0000
p=Path(r"D:\nl\neverlose_dll_analysis\target_core_f8ab0_deobf1.bin")
b=bytearray(p.read_bytes())
for a in [0x413F9101,0x413F916D,0x413F9209]:
    o=a-base; print(hex(a),b[o:o+2].hex()); assert b[o]==0x77; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_f8ab0_deobf2.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
