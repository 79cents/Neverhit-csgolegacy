from pathlib import Path
import hashlib
base=0x412A0000; b=bytearray(Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes())
patches=[(0x413F4DCB,0x72),(0x413F5E17,0x77),(0x413F5EC1,0x77),(0x413F5F63,0x77),(0x413F5FFE,0x77),(0x413F609B,0x77),(0x413F613A,0x77),(0x413F61E5,0x77),(0x413F6294,0x77)]
for a,old in patches:
    o=a-base; print(hex(a),b[o:o+2].hex()); assert b[o]==old,(hex(a),hex(b[o])); b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_3f4d70_deobf1.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
