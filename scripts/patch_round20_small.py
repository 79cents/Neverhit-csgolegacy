from pathlib import Path
import hashlib
base=0x412A0000; d=Path(r"D:\nl\neverlose_dll_analysis"); orig=(d/"v153_resources/res_BINARY_101.bin").read_bytes()
def make(tag,patches):
    b=bytearray(orig)
    for a,old in patches:
        o=a-base; op=b[o]; print(tag,hex(a),hex(op)); assert op==old,(tag,hex(a),hex(op),hex(old)); b[o]=0xEB
    out=d/f"target_core_{tag}_deobf1.bin"; out.write_bytes(b); print("wrote",out.name,hashlib.sha256(b).hexdigest())
make("2a6c90",[(0x412A6F11,0x74)])
make("4ab0b0",[(0x414AB1BF,0x77),(0x414AB2E0,0x77),(0x414AB37C,0x77)])
make("4b3fc0",[(0x414B4166,0x74)])
