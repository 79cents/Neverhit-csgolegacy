from pathlib import Path
import hashlib
base=0x412A0000; orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
def make(name, patches):
    b=bytearray(orig)
    for a,old in patches:
        o=a-base; print(name,hex(a),b[o:o+2].hex()); assert b[o]==old; b[o]=0xEB
    out=Path(r"D:\nl\neverlose_dll_analysis")/name; out.write_bytes(b)
    print("wrote",out.name,hashlib.sha256(b).hexdigest())
make("target_core_6d170_deobf1.bin", [(0x41B6D546,0x72),(0x41B6DCF1,0x77)])
make("target_core_65ac0_deobf1.bin", [(0x41B663CD,0x77),(0x41B667ED,0x77),(0x41B668C2,0x77),(0x41B66973,0x77),(0x41B66A67,0x77),(0x41B66B13,0x77),(0x41B66BB2,0x77),(0x41B66C34,0x77),(0x41B66CBC,0x77),(0x41B66495,0x74)])
