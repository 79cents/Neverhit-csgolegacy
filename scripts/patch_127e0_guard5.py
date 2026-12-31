from pathlib import Path
import hashlib
base=0x412A0000; p=Path(r"D:\nl\neverlose_dll_analysis\target_core_127e0_deobf4.bin"); b=bytearray(p.read_bytes()); o=0x41312E22-base
print(hex(0x41312E22),b[o:o+2].hex()); assert b[o:o+2]==b"\xe3\x02"; b[o:o+2]=b"\x90\x90"
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_127e0_deobf5.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
