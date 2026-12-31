from pathlib import Path
import hashlib
base=0x412A0000; p=Path(r"D:\nl\neverlose_dll_analysis\target_core_36f1d0_deobf2.bin"); b=bytearray(p.read_bytes())
# NOP jle at 0x4136F5EC (7e 0b), force jmp at 0x4136F5F7 (7e 18)
o=0x4136F5EC-base; print(hex(0x4136F5EC),b[o:o+2].hex()); assert b[o:o+2]==bytes.fromhex("7e0b"); b[o:o+2]=bytes.fromhex("9090")
o=0x4136F5F7-base; print(hex(0x4136F5F7),b[o:o+2].hex()); assert b[o:o+2]==bytes.fromhex("7e18"); b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_36f1d0_deobf3.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
