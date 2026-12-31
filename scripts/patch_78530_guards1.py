from pathlib import Path
import hashlib
base=0x412A0000; b=bytearray(Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes())
for a,old in [(0x4147859D,0x72),(0x41478C69,0x72)]:
    o=a-base; print(hex(a),b[o:o+2].hex()); assert b[o]==old,(hex(a),hex(b[o])); b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_78530_deobf1.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
