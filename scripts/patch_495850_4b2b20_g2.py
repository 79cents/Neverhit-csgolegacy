from pathlib import Path
import hashlib
base=0x412A0000
for src,dst,a in [("target_core_495850_deobf1.bin","target_core_495850_deobf2.bin",0x41495C57),("target_core_4b2b20_deobf1.bin","target_core_4b2b20_deobf2.bin",0x414B2E55)]:
    p=Path(r"D:\nl\neverlose_dll_analysis")/src; b=bytearray(p.read_bytes()); o=a-base
    print(src,hex(a),b[o:o+2].hex()); assert b[o]==0x75; b[o]=0xEB
    out=Path(r"D:\nl\neverlose_dll_analysis")/dst; out.write_bytes(b)
    print("wrote",dst,hashlib.sha256(b).hexdigest())
