from pathlib import Path
import hashlib
base=0x412A0000
def make(src,dst,patches):
    p=Path(r"D:\nl\neverlose_dll_analysis")/src; b=bytearray(p.read_bytes())
    for a,old,new in patches:
        o=a-base; print(src,hex(a),b[o:o+2].hex(),"->",hex(new)); assert b[o]==old,(hex(a),hex(b[o])); b[o]=new
    out=Path(r"D:\nl\neverlose_dll_analysis")/dst; out.write_bytes(b); print("wrote",dst,hashlib.sha256(b).hexdigest())
make("target_core_495850_deobf2.bin","target_core_495850_deobf3.bin",[(0x41495B74,0x74,0xEB),(0x41495C89,0x7E,0x90),(0x41495C8A,0x0B,0x90),(0x41495C94,0x7E,0xEB)])
make("target_core_4b2b20_deobf2.bin","target_core_4b2b20_deobf3.bin",[(0x414B2D58,0x74,0xEB),(0x414B2EA2,0x7E,0x90),(0x414B2EA3,0x0B,0x90),(0x414B2EAD,0x7E,0xEB)])
