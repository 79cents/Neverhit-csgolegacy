from pathlib import Path
base=0x412A0000
orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
b=bytearray(orig)
patches=[(0x413fdb22,0x77,0xEB,"cmp edx,0xfff ja"),
         (0x413fdb8a,0x77,0xEB,"cmp eax,0xfff ja"),
         (0x413fe35a,0x74,0xEB,"PEB guard je"),
         (0x413fe433,0x74,0xEB,"PEB guard je")]
for a,old,new,why in patches:
    o=a-base
    if b[o]!=old: print("UNEXPECTED",hex(a),hex(b[o]),why); continue
    b[o]=new; print("patched",hex(a),why)
Path(r"D:\nl\neverlose_dll_analysis\target_core_helper_d8f0_deobf1.bin").write_bytes(b)
