from pathlib import Path
import hashlib
base=0x412A0000
def patch(src,dst,a,old,new=0xEB):
    p=Path(r"D:\nl\neverlose_dll_analysis")/src; b=bytearray(p.read_bytes()); o=a-base
    print(dst,hex(a),b[o:o+2].hex()); assert b[o]==old; b[o]=new
    out=Path(r"D:\nl\neverlose_dll_analysis")/dst; out.write_bytes(b); print("wrote",dst,hashlib.sha256(b).hexdigest())
patch("target_core_6d170_deobf1.bin","target_core_6d170_deobf2.bin",0x41B6D9AB,0x7C)
patch("target_core_65ac0_deobf1.bin","target_core_65ac0_deobf2.bin",0x41B66D76,0x77)
