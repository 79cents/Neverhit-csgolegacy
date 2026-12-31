from pathlib import Path
import hashlib
base=0x412A0000
def patch(src,dst,a,old=0x74):
    b=bytearray((Path(r"D:\nl\neverlose_dll_analysis")/src).read_bytes()); o=a-base
    print(dst,hex(a),b[o:o+2].hex()); assert b[o]==old,(hex(a),hex(b[o])); b[o]=0xEB
    out=Path(r"D:\nl\neverlose_dll_analysis")/dst; out.write_bytes(b); print("wrote",dst,hashlib.sha256(b).hexdigest())
patch("target_core_b5c80_deobf1.bin","target_core_b5c80_deobf2.bin",0x414B5F87)
patch("target_core_bb980_deobf1.bin","target_core_bb980_deobf2.bin",0x414BBBB7)
patch("target_core_bc540_deobf2.bin","target_core_bc540_deobf3.bin",0x414BCAF3)
patch("target_core_be850_deobf1.bin","target_core_be850_deobf2.bin",0x414BEB2B)
patch("target_core_b99e0_deobf1.bin","target_core_b99e0_deobf2.bin",0x414B9BFF)
