from pathlib import Path
import hashlib
base=0x412A0000; b=bytearray(Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes())
for a,old in [(0x4136514D,0x74),(0x413657A0,0x74),(0x41365242,0x77),(0x4136590A,0x77)]:
    o=a-base; print(hex(a),b[o:o+2].hex()); assert b[o]==old,(hex(a),hex(b[o])); b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_65040_deobf1.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
