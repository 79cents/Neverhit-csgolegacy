from pathlib import Path
import hashlib
base=0x412A0000; orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
def make(name,patches):
    b=bytearray(orig)
    for a,old in patches:
        o=a-base; print(name,hex(a),b[o:o+2].hex()); assert b[o]==old,(hex(a),hex(b[o])); b[o]=0xEB
    out=Path(r"D:\nl\neverlose_dll_analysis")/name; out.write_bytes(b); print("wrote",name,hashlib.sha256(b).hexdigest())
make("target_core_361e20_deobf1.bin",[(a,0x77) for a in [0x41361E7D,0x41361F9F,0x4136206B,0x413623B9,0x413624EC,0x4136259B,0x4136267A,0x4136273D]])
make("target_core_365ef0_deobf1.bin",[(a,0x77) for a in [0x41365F36,0x41366080,0x4136618D,0x41366235,0x413662CB,0x41366360]]+[(0x41366409,0x74)])
make("target_core_495850_deobf1.bin",[(0x41495906,0x77),(0x41495CD8,0x72),(0x4149603E,0x77),(0x41495BEC,0x74)])
make("target_core_4b2b20_deobf1.bin",[(a,0x77) for a in [0x414B2EF8,0x414B321D,0x414B3366,0x414B34C6,0x414B3538,0x414B373A,0x414B37E1,0x414B387B,0x414B3916,0x414B39BD]]+[(0x414B2DE3,0x74)])
