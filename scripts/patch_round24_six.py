from pathlib import Path
import hashlib
base=0x412A0000; d=Path(r"D:\nl\neverlose_dll_analysis"); orig=(d/"v153_resources/res_BINARY_101.bin").read_bytes()
def make(tag,patches):
    b=bytearray(orig)
    for a,old in patches:
        o=a-base; op=b[o]; print(tag,hex(a),hex(op)); assert op==old,(tag,hex(a),hex(op),hex(old)); b[o]=0xEB
    out=d/f"target_core_{tag}_deobf1.bin"; out.write_bytes(b); print("wrote",out.name,hashlib.sha256(b).hexdigest())
make("3999e0",[(0x41399ABF,0x74),(0x41399B3C,0x77)])
make("407940",[(0x41407AA0,0x74)])
make("4b4e50",[(0x414B4ED6,0x74),(0x414B4F90,0x77),(0x414B50A7,0x77),(0x414B5162,0x77)])
make("4ddbc0",[(0x414DDC5A,0x74),(0x414DDDA9,0x74)])
make("50a130",[(0x4150A1B9,0x74),(0x4150A23D,0x77),(0x4150A2B0,0x74),(0x4150A37A,0x74)])
make("b86230",[(0x41B8629E,0x74),(0x41B86369,0x74)])
