from pathlib import Path
import hashlib
base=0x412A0000; orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
def make(tag,patches):
    b=bytearray(orig)
    for a,old in patches:
        o=a-base; op=b[o]; print(tag,hex(a),hex(op)); assert op==old,(tag,hex(a),hex(op),hex(old)); b[o]=0xEB
    out=Path(r"D:\nl\neverlose_dll_analysis")/f"target_core_{tag}_deobf1.bin"; out.write_bytes(b)
    print("wrote",out.name,hashlib.sha256(b).hexdigest())
make("494a40",[(0x41494AE0,0x77),(0x41494C1F,0x77)])
make("496430",[(0x41496458,0x72)])
make("49f8d0",[(0x4149F8FA,0x72),(0x4149F934,0x72)])
make("4a5310",[(0x414A5374,0x72)])
make("4ab700",[(0x414AC09B,0x77),(0x414AC13B,0x77)])
