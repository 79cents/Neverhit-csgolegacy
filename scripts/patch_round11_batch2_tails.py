from pathlib import Path
import hashlib
base=0x412A0000
def add(src,dst,addrs):
    p=Path(r"D:\nl\neverlose_dll_analysis")/src; b=bytearray(p.read_bytes())
    for a in addrs:
        o=a-base; print(src,hex(a),b[o:o+2].hex()); assert b[o]==0x77,(hex(a),hex(b[o])); b[o]=0xEB
    out=Path(r"D:\nl\neverlose_dll_analysis")/dst; out.write_bytes(b); print("wrote",dst,hashlib.sha256(b).hexdigest())
add("target_core_48f830_deobf1.bin","target_core_48f830_deobf2.bin",[0x4149033C,0x414903D5,0x41490483,0x4149054A])
add("target_core_395030_deobf1.bin","target_core_395030_deobf2.bin",[0x41395EF0,0x41395FA1,0x41396059])
