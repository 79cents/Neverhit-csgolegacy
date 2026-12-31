from pathlib import Path
import hashlib
base=0x412A0000
def patch(src,dst,a):
    p=Path(src); b=bytearray(p.read_bytes()); o=a-base
    print(dst,hex(a),b[o:o+2].hex()); assert b[o]==0x77; b[o]=0xEB
    out=Path(dst); out.write_bytes(b); print("wrote",out.name,hashlib.sha256(b).hexdigest())
patch(r"D:\nl\neverlose_dll_analysis\target_core_348a60_deobf1.bin",r"D:\nl\neverlose_dll_analysis\target_core_348a60_deobf2.bin",0x41349840)
patch(r"D:\nl\neverlose_dll_analysis\target_core_b6ff10_deobf1.bin",r"D:\nl\neverlose_dll_analysis\target_core_b6ff10_deobf2.bin",0x41B70431)
