from pathlib import Path
import hashlib
base=0x412A0000; p=Path(r"D:\nl\neverlose_dll_analysis\target_core_48cae0_deobf2.bin"); b=bytearray(p.read_bytes())
for a in [0x4148CF5C,0x4148D599]:
    o=a-base; print(hex(a),b[o:o+2].hex()); assert b[o]==0x75; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_48cae0_deobf3.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
