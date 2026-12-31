from pathlib import Path
import hashlib
base=0x412A0000; p=Path(r"D:\nl\neverlose_dll_analysis\target_core_5a4c60_deobf1.bin"); b=bytearray(p.read_bytes()); a=0x415A4E78; o=a-base
print(hex(a),b[o:o+6].hex()); assert b[o:o+6]==bytes.fromhex("f7b9c8db80c6")
b[o:o+6]=bytes.fromhex("e9a1ffffff90")
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_5a4c60_deobf2.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
