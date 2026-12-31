from pathlib import Path
import hashlib
base=0x412A0000
def load(name):
    return bytearray((Path(r"D:\nl\neverlose_dll_analysis")/name).read_bytes())
def save(name,b):
    out=Path(r"D:\nl\neverlose_dll_analysis")/name; out.write_bytes(b); print("wrote",name,hashlib.sha256(b).hexdigest())
b=load("target_core_4a2530_deobf1.bin")
for a in [0x414A2C0D,0x414A2E4C]:
    o=a-base; print("4a2530",hex(a),b[o:o+6].hex()); assert b[o]==0x0F and b[o+1]==0x87; b[o]=0x90; b[o+1]=0xE9
save("target_core_4a2530_deobf2.bin",b)
b=load("target_core_491640_deobf1.bin")
for a in [0x41492FA2,0x4149305F,0x41493114,0x414931A6,0x4149325E]:
    o=a-base; print("491640",hex(a),b[o:o+2].hex()); assert b[o]==0x77; b[o]=0xEB
save("target_core_491640_deobf2.bin",b)
b=load("target_core_48cae0_deobf1.bin")
a=0x4148D286; o=a-base; print("48cae0",hex(a),b[o:o+2].hex()); assert b[o]==0x75; b[o]=0xEB
save("target_core_48cae0_deobf2.bin",b)
