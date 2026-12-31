from pathlib import Path
import hashlib
base=0x412A0000; orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
def make(name,patches):
    b=bytearray(orig)
    for a in patches:
        o=a-base; print(name,hex(a),b[o:o+2].hex()); assert b[o]==0x77; b[o]=0xEB
    out=Path(r"D:\nl\neverlose_dll_analysis")/name; out.write_bytes(b); print("wrote",name,hashlib.sha256(b).hexdigest())
make("target_core_605b0_deobf1.bin",[0x4136060B,0x4136067C,0x413607D0])
make("target_core_646f0_deobf1.bin",[0x41364784,0x4136482D,0x413648A4,0x41364A05])
