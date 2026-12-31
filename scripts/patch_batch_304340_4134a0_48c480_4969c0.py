from pathlib import Path
import hashlib
base=0x412A0000; orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
def make(name,patches):
    b=bytearray(orig)
    for a,old in patches:
        o=a-base; print(name,hex(a),b[o:o+2].hex()); assert b[o]==old,(hex(a),hex(b[o])); b[o]=0xEB
    out=Path(r"D:\nl\neverlose_dll_analysis")/name; out.write_bytes(b); print("wrote",name,hashlib.sha256(b).hexdigest())
make("target_core_304340_deobf1.bin",[(0x41304551,0x77)])
make("target_core_4134a0_deobf1.bin",[(0x41413517,0x74),(0x414135BF,0x74),(0x41413675,0x74),(0x4141371B,0x74),(0x414137D0,0x74)])
make("target_core_48c480_deobf1.bin",[(0x4148C4BE,0x77)])
make("target_core_4969c0_deobf1.bin",[(0x41496A00,0x77),(0x41496AEA,0x77),(0x41496BE5,0x77)])
