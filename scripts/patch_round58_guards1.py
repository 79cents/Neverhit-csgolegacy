from pathlib import Path
import hashlib
base=0x412A0000; orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
def make(name,patches):
    b=bytearray(orig)
    for a in patches:
        o=a-base; print(name,hex(a),b[o:o+2].hex()); assert b[o]==0x74; b[o]=0xEB
    out=Path(r"D:\nl\neverlose_dll_analysis")/name; out.write_bytes(b); print("wrote",name,hashlib.sha256(b).hexdigest())
make("target_core_6dc60_deobf1.bin",[0x4136DE27])
make("target_core_127e0_deobf1.bin",[0x413129D2,0x41312A47,0x41312D00,0x41312D71])
