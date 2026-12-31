from pathlib import Path
import hashlib
base=0x412A0000; d=Path(r"D:\nl\neverlose_dll_analysis"); orig=(d/"v153_resources/res_BINARY_101.bin").read_bytes()
def make(tag,patches):
    b=bytearray(orig)
    for a,old in patches:
        o=a-base; op=b[o]; print(tag,hex(a),hex(op)); assert op==old,(tag,hex(a),hex(op),hex(old)); b[o]=0xEB
    out=d/f"target_core_{tag}_deobf1.bin"; out.write_bytes(b); print("wrote",out.name,hashlib.sha256(b).hexdigest())
make("48e8e0",[(0x4148EA2E,0x77)])
make("615f60",[(0x41616022,0x77),(0x416163E3,0x77),(0x41616488,0x77),(0x41616531,0x77),(0x416165DD,0x77),(0x41616672,0x77)])
