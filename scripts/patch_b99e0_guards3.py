from pathlib import Path
import hashlib
base=0x412A0000; p=Path(r"D:\nl\neverlose_dll_analysis\target_core_b99e0_deobf2.bin"); b=bytearray(p.read_bytes())
def patch1(a,old,new):
    o=a-base; print(hex(a),b[o:o+2].hex()); assert b[o]==old; b[o]=new
patch1(0x414B9CE5,0x75,0xEB)
o=0x414B9D33-base; print(hex(0x414B9D33),b[o:o+2].hex()); assert b[o:o+2]==b"\x7e\x0b"; b[o:o+2]=b"\x90\x90"
patch1(0x414B9D3E,0x7E,0xEB)
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_b99e0_deobf3.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
