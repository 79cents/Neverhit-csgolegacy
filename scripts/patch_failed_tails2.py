from pathlib import Path
import hashlib
base=0x412A0000
def patch(src,dst,a):
    p=Path(src); b=bytearray(p.read_bytes()); o=a-base
    print(dst,hex(a),b[o:o+2].hex()); assert b[o]==0x77; b[o]=0xEB
    out=Path(dst); out.write_bytes(b); print("wrote",out.name,hashlib.sha256(b).hexdigest())
patch(r"D:\nl\neverlose_dll_analysis\target_core_f2a50_deobf1.bin",r"D:\nl\neverlose_dll_analysis\target_core_f2a50_deobf2.bin",0x414F2CBB)
patch(r"D:\nl\neverlose_dll_analysis\target_core_f2760_deobf1.bin",r"D:\nl\neverlose_dll_analysis\target_core_f2760_deobf2.bin",0x414F2923)
patch(r"D:\nl\neverlose_dll_analysis\target_core_68fe0_deobf1.bin",r"D:\nl\neverlose_dll_analysis\target_core_68fe0_deobf2.bin",0x41B6915F)
