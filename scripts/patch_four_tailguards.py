from pathlib import Path
import hashlib
base=0x412A0000
for src,dst,a in [
 ("target_core_304340_deobf1.bin","target_core_304340_deobf2.bin",0x41304612),
 ("target_core_4134a0_deobf1.bin","target_core_4134a0_deobf2.bin",0x414138EA),
 ("target_core_48c480_deobf1.bin","target_core_48c480_deobf2.bin",0x4148C66E),
 ("target_core_4969c0_deobf1.bin","target_core_4969c0_deobf2.bin",0x41496C86)]:
    p=Path(r"D:\nl\neverlose_dll_analysis")/src; b=bytearray(p.read_bytes()); o=a-base
    print(src,hex(a),b[o:o+2].hex()); assert b[o]==0x77; b[o]=0xEB
    out=Path(r"D:\nl\neverlose_dll_analysis")/dst; out.write_bytes(b)
    print("wrote",dst,hashlib.sha256(b).hexdigest())
