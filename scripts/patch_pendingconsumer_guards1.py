from pathlib import Path
base=0x412A0000
orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
b=bytearray(orig)
patches=[(0x414c05c6,0x77,0xEB,"cmp eax,0x2ffff ja -> jmp"),
         (0x414c0848,0x77,0xEB,"cmp edx,0xfff ja -> jmp"),
         (0x414c065c,0x74,0xEB,"PEB checksum je -> jmp")]
for a,old,new,why in patches:
    o=a-base
    if b[o]!=old: print("UNEXPECTED",hex(a),hex(b[o]),why); continue
    b[o]=new; print("patched",hex(a),why)
Path(r"D:\nl\neverlose_dll_analysis\target_core_pendingconsumer_deobf1.bin").write_bytes(b)
