from pathlib import Path
base=0x412A0000
orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
b=bytearray(orig)
patches=[(0x414c0c6b,0x74,0xEB,"checksum guard -> PEB 0x414c0c9e"),
         (0x414c0cee,0x74,0xEB,"PEB guard -> 0x414c0d1d"),
         (0x414c1b7e,0x74,0xEB,"PEB guard -> 0x414c1baf"),
         (0x414c2428,0x74,0xEB,"PEB guard -> 0x414c2455"),
         (0x414c0e02,0x72,0xEB,"cmp ebx,0x41 jb -> jmp 0x414c0e18")]
for a,old,new,why in patches:
    o=a-base
    if b[o]!=old: print("UNEXPECTED",hex(a),hex(b[o]),why); continue
    b[o]=new; print("patched",hex(a),why)
Path(r"D:\nl\neverlose_dll_analysis\target_core_classifier_deobf1.bin").write_bytes(b)
