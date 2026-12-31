from pathlib import Path
import hashlib,struct
base=0x412A0000; d=Path(r"D:\nl\neverlose_dll_analysis"); b=bytearray((d/"target_core_4ab0b0_deobf1.bin").read_bytes())
# patch second conditional
a=0x414AB0F0; o=a-base; print(hex(a),hex(b[o])); assert b[o]==0x75; b[o]=0xEB
# patch late guard
a=0x414AB41A; o=a-base; print(hex(a),hex(b[o])); assert b[o]==0x77; b[o]=0xEB
# replace junk block at 0x414AB140 with jump to false return 0x414AB268
a=0x414AB140; o=a-base; print(hex(a),b[o:o+5].hex()); assert b[o:o+5]==bytes.fromhex("e7815b359d")
rel=0x414AB268-(a+5); b[o:o+5]=bytes([0xE9])+struct.pack("<i",rel)
out=d/"target_core_4ab0b0_deobf2.bin"; out.write_bytes(b); print("wrote",out.name,hashlib.sha256(b).hexdigest())
