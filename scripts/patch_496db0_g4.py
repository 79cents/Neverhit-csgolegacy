from pathlib import Path
import hashlib
base=0x412A0000; p=Path(r"D:\nl\neverlose_dll_analysis\target_core_496db0_deobf3.bin"); b=bytearray(p.read_bytes())
for a in [0x41496F04,0x41497B42,0x414989C4,0x41498B63]:
    o=a-base; print(hex(a),b[o:o+2].hex()); assert b[o]==0x74; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_496db0_deobf4.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
