from pathlib import Path
import hashlib
base=0x412A0000
p=Path(r"D:\nl\neverlose_dll_analysis\target_core_34e630_deobf1.bin")
b=bytearray(p.read_bytes())
addrs=[0x4134F78A,0x4134F87B,0x4134FCEA,0x4134FD6A,0x4134FDF9,0x4134FE87,0x41350276,0x413502BB,0x41350641,0x4135068A,0x4135079A,0x4135083A,0x413508DB,0x4135098C,0x41350A44,0x41350AED,0x41350B95,0x41350C47]
for a in addrs:
    o=a-base; assert b[o]==0x77,(hex(a),hex(b[o])); b[o]=0xEB
o=0x4134F801-base; assert b[o]==0x74,(hex(b[o])); b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_34e630_deobf2.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
