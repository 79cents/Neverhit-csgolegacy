from pathlib import Path
import hashlib
base=0x412A0000; p=Path(r"D:\nl\neverlose_dll_analysis\target_core_127e0_deobf3.bin"); b=bytearray(p.read_bytes()); o=0x41312E07-base
print(hex(0x41312E07),b[o:o+2].hex()); assert b[o:o+2]==b"\x7e\x0b"; b[o:o+2]=b"\x90\x90"
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_127e0_deobf4.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
