from pathlib import Path
import hashlib
base=0x412A0000
for src,dst,addrs in [
 ("target_core_3a0e90_deobf1.bin","target_core_3a0e90_deobf2.bin",[0x413A1034,0x413A10DF]),
 ("target_core_49fb10_deobf1.bin","target_core_49fb10_deobf2.bin",[0x4149FF97])]:
    p=Path(r"D:\nl\neverlose_dll_analysis")/src; b=bytearray(p.read_bytes())
    for a in addrs:
        o=a-base; print(src,hex(a),b[o:o+2].hex()); assert b[o]==0x77; b[o]=0xEB
    out=Path(r"D:\nl\neverlose_dll_analysis")/dst; out.write_bytes(b)
    print("wrote",dst,hashlib.sha256(b).hexdigest())
