from pathlib import Path
import hashlib
base=0x412A0000; orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
def patch_set(name,items):
    b=bytearray(orig)
    for a,old in items:
        o=a-base; print(name,hex(a),b[o:o+2].hex()); assert b[o]==old; b[o]=0xEB
    out=Path(r"D:\nl\neverlose_dll_analysis")/name; out.write_bytes(b)
    print("wrote",name,hashlib.sha256(b).hexdigest())
patch_set("target_core_f2a50_deobf1.bin",[(0x414F2A8E,0x77)])
patch_set("target_core_130e0_deobf1.bin",[(0x4131313B,0x74)])
patch_set("target_core_f2760_deobf1.bin",[(0x414F287B,0x77)])
patch_set("target_core_68fe0_deobf1.bin",[(0x41B69059,0x74)])
