from pathlib import Path
import hashlib
base=0x412A0000; p=Path(r"D:\nl\neverlose_dll_analysis\target_core_493c80_deobf2.bin"); b=bytearray(p.read_bytes())
o=0x41494113-base; print(hex(0x41494113),b[o:o+2].hex()); assert b[o:o+2]==b"\x7e\x0b"; b[o:o+2]=b"\x90\x90"
o=0x4149411E-base; print(hex(0x4149411E),b[o:o+2].hex()); assert b[o]==0x7e; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_493c80_deobf3.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
