from pathlib import Path
import hashlib
base=0x412A0000; d=Path(r"D:\nl\neverlose_dll_analysis"); b=bytearray((d/"target_core_615f60_deobf1.bin").read_bytes())
for a,old in [(0x416161BF,0x75),(0x41616713,0x77)]:
    o=a-base; print(hex(a),hex(b[o])); assert b[o]==old; b[o]=0xEB
out=d/"target_core_615f60_deobf2.bin"; out.write_bytes(b); print("wrote",out.name,hashlib.sha256(b).hexdigest())
