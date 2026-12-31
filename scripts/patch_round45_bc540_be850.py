from pathlib import Path
import hashlib
base=0x412A0000; orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
def make(name, patches):
    b=bytearray(orig)
    for a,old in patches:
        o=a-base; print(name,hex(a),b[o:o+2].hex()); assert b[o]==old,(hex(a),hex(b[o])); b[o]=0xEB
    out=Path(r"D:\nl\neverlose_dll_analysis")/name; out.write_bytes(b); print("wrote",name,hashlib.sha256(b).hexdigest())
make("target_core_bc540_deobf1.bin", [(0x414BC59D,0x77),(0x414BC5E7,0x77),(0x414BC8A0,0x77),(0x414BC788,0x74),(0x414BCB73,0x74)])
make("target_core_be850_deobf1.bin", [(0x414BEBA5,0x74)])
