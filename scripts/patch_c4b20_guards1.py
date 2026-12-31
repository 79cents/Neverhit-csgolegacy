from pathlib import Path
import hashlib
base=0x412A0000; b=bytearray(Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes())
patches=[(0x414C4BEA,0x74),(0x414C4FA8,0x74),(0x414C5281,0x77),(0x414C537B,0x77),(0x414C5433,0x77),(0x414C54D9,0x77),(0x414C557F,0x77)]
for a,old in patches:
    o=a-base; print(hex(a),b[o:o+2].hex()); assert b[o]==old,(hex(a),hex(b[o])); b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_c4b20_deobf1.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
