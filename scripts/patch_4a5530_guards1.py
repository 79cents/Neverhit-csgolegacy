from pathlib import Path
import hashlib
base=0x412A0000; orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
b=bytearray(orig)
addrs=[0x414A62C1,0x414A637C,0x414A643A,0x414A64AC,0x414A7064,0x414A71C8,0x414A7249,0x414A731B,0x414A745A,0x414A74F3,0x414A7664,0x414A76D0,0x414A7A65,0x414A7B13,0x414A8030,0x414A810E,0x414A6AE6,0x414A7D46]
for a in addrs:
    o=a-base; old=b[o]; print(hex(a),b[o:o+2].hex()); assert old in (0x77,0x74),(hex(a),hex(old)); b[o]=0xEB
o=0x414A73CD-base; print(hex(0x414A73CD),b[o:o+2].hex()); assert b[o]==0x72; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_4a5530_deobf1.bin"); out.write_bytes(b)
print("wrote",out.name,"patches",len(addrs)+1,hashlib.sha256(b).hexdigest())
