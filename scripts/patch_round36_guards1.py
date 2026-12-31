from pathlib import Path
import hashlib
base=0x412A0000; orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
def patch_set(name,items):
    b=bytearray(orig)
    for a,old in items:
        o=a-base; print(name,hex(a),b[o:o+2].hex()); assert b[o]==old; b[o]=0xEB
    out=Path(r"D:\nl\neverlose_dll_analysis")/name; out.write_bytes(b)
    print("wrote",name,hashlib.sha256(b).hexdigest())
patch_set("target_core_348a60_deobf1.bin",[(0x4134915F,0x74),(0x41348ABB,0x77),(0x41348AFA,0x77),(0x41349581,0x77),(0x4134965E,0x77),(0x41349759,0x77)])
patch_set("target_core_b6ff10_deobf1.bin",[(0x41B7037D,0x77)])
