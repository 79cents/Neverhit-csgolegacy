from pathlib import Path
import hashlib
base=0x412A0000; d=Path(r"D:\nl\neverlose_dll_analysis")
# 48b3b0 from deobf1
b=bytearray((d/"target_core_48b3b0_deobf1.bin").read_bytes()); a=0x4148BA9B; o=a-base; print(hex(a),hex(b[o])); assert b[o]==0x77; b[o]=0xEB
out=d/"target_core_48b3b0_deobf2.bin"; out.write_bytes(b); print("wrote",out.name,hashlib.sha256(b).hexdigest())
# 49b660 from deobf1
b=bytearray((d/"target_core_49b660_deobf1.bin").read_bytes()); a=0x4149BD94; o=a-base; print(hex(a),hex(b[o])); assert b[o]==0x77; b[o]=0xEB
out=d/"target_core_49b660_deobf2.bin"; out.write_bytes(b); print("wrote",out.name,hashlib.sha256(b).hexdigest())
# 3f9e00 from original
orig=(d/"v153_resources/res_BINARY_101.bin").read_bytes(); b=bytearray(orig); a=0x413FA831; o=a-base; print(hex(a),hex(b[o])); assert b[o]==0x77; b[o]=0xEB
out=d/"target_core_3f9e00_deobf1.bin"; out.write_bytes(b); print("wrote",out.name,hashlib.sha256(b).hexdigest())
