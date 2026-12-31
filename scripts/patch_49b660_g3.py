from pathlib import Path
import hashlib
base=0x412A0000; d=Path(r"D:\nl\neverlose_dll_analysis"); b=bytearray((d/"target_core_49b660_deobf2.bin").read_bytes()); a=0x4149BE3C; o=a-base; print(hex(a),hex(b[o])); assert b[o]==0x77; b[o]=0xEB
out=d/"target_core_49b660_deobf3.bin"; out.write_bytes(b); print("wrote",out.name,hashlib.sha256(b).hexdigest())
