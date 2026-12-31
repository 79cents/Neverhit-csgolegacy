from pathlib import Path
import hashlib
base=0x412A0000
p=Path(r"D:\nl\neverlose_dll_analysis\target_core_5f0e0_deobf1.bin")
b=bytearray(p.read_bytes())
for a,old,new in [(0x4135F3A5,0x75,0xEB),(0x4135F3F5,0x7E,0xEB),(0x4135F70E,0x77,0xEB),(0x4135F74C,0x77,0xEB)]:
    o=a-base; print(hex(a),b[o:o+2].hex()); assert b[o]==old; b[o]=new
o=0x4135F3EA-base; print(hex(0x4135F3EA),b[o:o+2].hex()); assert b[o:o+2]==b"\x7e\x0b"; b[o:o+2]=b"\x90\x90"
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_5f0e0_deobf2.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
