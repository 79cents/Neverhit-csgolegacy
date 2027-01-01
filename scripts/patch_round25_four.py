from pathlib import Path
import hashlib
base=0x412A0000; d=Path(r"D:\nl\neverlose_dll_analysis"); orig=(d/"v153_resources/res_BINARY_101.bin").read_bytes()
def make(tag,patches):
    b=bytearray(orig)
    for a,old in patches:
        o=a-base; op=b[o]; print(tag,hex(a),hex(op)); assert op==old,(tag,hex(a),hex(op),hex(old)); b[o]=0xEB
    out=d/f"target_core_{tag}_deobf1.bin"; out.write_bytes(b); print("wrote",out.name,hashlib.sha256(b).hexdigest())
make("34bad0",[(0x4134BBA3,0x72)])
make("50be40",[(0x4150BEBF,0x77)])
make("b413a0",[(0x41B41450,0x72),(0x41B415E3,0x74)])
make("b56b00",[(0x41B57058,0x74)])
