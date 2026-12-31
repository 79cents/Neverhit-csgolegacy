from pathlib import Path
import hashlib
base=0x412A0000; orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
def make(name,patches):
    b=bytearray(orig)
    for a,old in patches:
        o=a-base; print(name,hex(a),b[o:o+2].hex()); assert b[o]==old,(hex(a),hex(b[o])); b[o]=0xEB
    out=Path(r"D:\nl\neverlose_dll_analysis")/name; out.write_bytes(b); print("wrote",name,hashlib.sha256(b).hexdigest())
make("target_core_3f6b40_deobf1.bin",[(0x413F6B9F,0x74)])
make("target_core_3a0e90_deobf1.bin",[(0x413A0ED0,0x77)])
make("target_core_49fb10_deobf1.bin",[(0x4149FB84,0x77),(0x4149FC05,0x77),(0x4149FC76,0x77),(0x4149FE37,0x77),(0x4149FEE1,0x77)])
