from pathlib import Path
import hashlib
base=0x412A0000
orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
def make(tag,patches):
    b=bytearray(orig)
    for a,old in patches:
        o=a-base; op=b[o]; print(tag,hex(a),hex(op)); assert op==old,(tag,hex(a),hex(op),hex(old)); b[o]=0xEB
    out=Path(r"D:\nl\neverlose_dll_analysis")/f"target_core_{tag}_deobf1.bin"; out.write_bytes(b)
    print("wrote",out.name,hashlib.sha256(b).hexdigest())
make("366d60",[(0x41366F9E,0x77),(0x4136715A,0x77)])
make("b70a30",[(a,0x77) for a in [0x41B712B8,0x41B7135C,0x41B7146B,0x41B71529,0x41B717B3,0x41B7184D]]+[(0x41B70ADA,0x74),(0x41B715D5,0x74)])
make("b756d0",[(0x41B757AF,0x77)])
make("b6c700",[(0x41B6C7B5,0x72),(0x41B6CBD2,0x77),(0x41B6CC73,0x77)])
