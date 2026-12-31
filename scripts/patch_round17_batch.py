from pathlib import Path
import hashlib
base=0x412A0000; orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
def make(tag,patches):
    b=bytearray(orig)
    for a,old in patches:
        o=a-base; op=b[o]; print(tag,hex(a),hex(op)); assert op==old,(tag,hex(a),hex(op),hex(old)); b[o]=0xEB
    out=Path(r"D:\nl\neverlose_dll_analysis")/f"target_core_{tag}_deobf1.bin"; out.write_bytes(b)
    print("wrote",out.name,hashlib.sha256(b).hexdigest())
make("4a5130",[(0x414A518B,0x74),(0x414A523A,0x74)])
make("48ec00",[(0x4148EC5F,0x77),(0x4148EEAA,0x77),(0x4148EFA8,0x77)])
make("4b27a0",[(0x414B282F,0x72)])
