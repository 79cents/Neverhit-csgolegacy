from pathlib import Path
base=0x412A0000
for src,dst,a in [(r"D:\nl\neverlose_dll_analysis\target_core_helper_3ac0_deobf1.bin",r"D:\nl\neverlose_dll_analysis\target_core_helper_3ac0_deobf2.bin",0x413f44f2),
                  (r"D:\nl\neverlose_dll_analysis\target_core_helper_6f30_deobf1.bin",r"D:\nl\neverlose_dll_analysis\target_core_helper_6f30_deobf2.bin",0x412f7742)]:
    b=bytearray(Path(src).read_bytes()); o=a-base
    print(hex(a),b[o:o+2].hex(),"target",hex(a+2+b[o+1])); assert b[o]==0x77; b[o]=0xEB
    Path(dst).write_bytes(b); print("wrote",dst)
