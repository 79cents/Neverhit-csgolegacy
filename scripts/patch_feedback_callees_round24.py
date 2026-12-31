from pathlib import Path
import hashlib
base=0x412A0000
orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
def patch_set(name, items):
    b=bytearray(orig)
    for a,old in items:
        o=a-base
        print(name,hex(a),"byte",hex(b[o]),"next2",b[o:o+2].hex())
        assert b[o]==old,(hex(a),hex(b[o]),hex(old))
        b[o]=0xEB
    out=Path(r"D:\nl\neverlose_dll_analysis")/name
    out.write_bytes(b)
    print("wrote",name,hashlib.sha256(b).hexdigest())
patch_set("target_core_fe80_deobf1.bin",[(0x414009F6,0x77),(0x413FFEDD,0x72),(0x41400155,0x74)])
patch_set("target_core_f8ab0_deobf1.bin",[(0x413F8F3D,0x77),(0x413F8FD9,0x77)])
