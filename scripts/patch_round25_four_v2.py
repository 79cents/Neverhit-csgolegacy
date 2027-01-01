from pathlib import Path
import hashlib, struct
base=0x412A0000; d=Path(r"D:\nl\neverlose_dll_analysis"); orig=(d/"v153_resources/res_BINARY_101.bin").read_bytes()
def save(tag,b):
    out=d/f"target_core_{tag}_deobf1.bin"; out.write_bytes(b); print("wrote",out.name,hashlib.sha256(b).hexdigest())
def make_eb(tag,patches):
    b=bytearray(orig)
    for a,old in patches:
        o=a-base; op=b[o]; print(tag,hex(a),hex(op)); assert op==old,(tag,hex(a),hex(op),hex(old)); b[o]=0xEB
    save(tag,b)
make_eb("34bad0",[(0x4134BBA3,0x72)])
make_eb("b413a0",[(0x41B41450,0x72),(0x41B415E3,0x74)])
make_eb("b56b00",[(0x41B57058,0x74)])
# long ja at 0x4150BEBF: 0f 87 -> jmp rel32 target 0x4150C4BA; pad nop
b=bytearray(orig); a=0x4150BEBF; o=a-base
print("50be40",hex(a),b[o:o+6].hex()); assert b[o:o+6]==bytes.fromhex("0f87f5050000")
target=0x4150C4BA; rel=target-(a+5); b[o:o+6]=bytes([0xE9])+struct.pack("<i",rel)+bytes([0x90])
save("50be40",b)
