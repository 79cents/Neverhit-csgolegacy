from pathlib import Path
import hashlib
base=0x412A0000; orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
def make(tag,patches):
    b=bytearray(orig)
    for a,old in patches:
        o=a-base; op=b[o]; print(tag,hex(a),hex(op)); assert op==old,(tag,hex(a),hex(op),hex(old)); b[o]=0xEB
    out=Path(r"D:\nl\neverlose_dll_analysis")/f"target_core_{tag}_deobf1.bin"; out.write_bytes(b)
    print("wrote",out.name,hashlib.sha256(b).hexdigest())
make("3f9580",[(0x413F9699,0x74)])
make("400bf0",[(0x41400CA8,0x74)])
make("48b3b0",[(0x4148B939,0x77),(0x4148B9FA,0x77)])
make("49b660",[(0x4149BAB5,0x72),(0x4149BB8F,0x72)])
