from pathlib import Path
import hashlib
base=0x412A0000; orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
b=bytearray(orig)
for a,old in [(0x4146B56A,0x74),(0x4146D7AE,0x77),(0x4146D876,0x77),(0x4146D92D,0x77),(0x4146D9FC,0x77),(0x4146DAC5,0x77)]:
    o=a-base; print(hex(a),b[o:o+2].hex()); assert b[o]==old; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_6b2e0_deobf1.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
