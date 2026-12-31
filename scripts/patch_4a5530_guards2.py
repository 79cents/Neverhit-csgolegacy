from pathlib import Path
import hashlib
base=0x412A0000
p=Path(r"D:\nl\neverlose_dll_analysis\target_core_4a5530_deobf1.bin"); b=bytearray(p.read_bytes())
addrs=[0x414A9030,0x414A90E7,0x414A9199,0x414A923B,0x414A92F2,0x414A9395,0x414A9441,0x414A94DC,0x414A9589,0x414A9627,0x414A96C5,0x414A9763,0x414A9813,0x414A98BE,0x414A9976,0x414A9A27,0x414A9AF6,0x414A9B9A,0x414A9C52,0x414A9CFD,0x414A9DC3,0x414A9E69,0x414A9F02,0x414A9FB5,0x414AA048,0x414AA0EF,0x414AA1A9,0x414AA25C]
for a in addrs:
    o=a-base; print(hex(a),b[o:o+2].hex()); assert b[o]==0x77,(hex(a),hex(b[o])); b[o]=0xEB
o=0x414A8F13-base; print(hex(0x414A8F13),b[o:o+2].hex()); assert b[o]==0x72; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_4a5530_deobf2.bin"); out.write_bytes(b)
print("wrote",out.name,"patches",len(addrs)+1,hashlib.sha256(b).hexdigest())
