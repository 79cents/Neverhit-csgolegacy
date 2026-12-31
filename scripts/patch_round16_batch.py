from pathlib import Path
import hashlib
base=0x412A0000; orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
def make(tag,patches):
    b=bytearray(orig)
    for a,old in patches:
        o=a-base; op=b[o]; print(tag,hex(a),hex(op)); assert op==old,(tag,hex(a),hex(op),hex(old)); b[o]=0xEB
    out=Path(r"D:\nl\neverlose_dll_analysis")/f"target_core_{tag}_deobf1.bin"; out.write_bytes(b)
    print("wrote",out.name,hashlib.sha256(b).hexdigest())
make("49c740",[(0x4149CE80,0x72),(0x4149D075,0x77),(0x4149D1CF,0x77),(0x4149DAE5,0x77),(0x4149DB96,0x77),(0x4149DC50,0x77)])
make("496db0",[(0x41496E22,0x77),(0x41496E99,0x77),(0x41497712,0x72),(0x41497D97,0x77),(0x41497E33,0x77),(0x41497EC7,0x77),(0x41497F6C,0x77),(0x41498002,0x77),(0x414980A1,0x77)])
make("5dbe40",[(0x415DBE7E,0x77),(0x415DC1C0,0x77),(0x415DC26B,0x77),(0x415DBF67,0x74),(0x415DC015,0x74),(0x415DC0F3,0x74),(0x415DC7C4,0x74)])
