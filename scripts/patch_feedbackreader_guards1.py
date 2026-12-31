from pathlib import Path
base=0x412A0000
orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
b=bytearray(orig)
patches=[(0x413fea15,0x74,0xEB,"PEB guard je -> jmp 0x413fea3b"),
         (0x413feb8b,0x77,0xEB,"cmp ebx,0x3ffff ja -> jmp 0x413feba7"),
         (0x413ff32e,0x77,0xEB,"cmp edi,0x3ffff ja -> jmp 0x413ff361"),
         (0x413ffbfc,0x77,0xEB,"cmp ecx,0xfffedefe ja -> jmp 0x413ffc0e")]
for a,old,new,why in patches:
    o=a-base
    if b[o]!=old: print("UNEXPECTED",hex(a),hex(b[o]),why); continue
    b[o]=new; print("patched",hex(a),why)
Path(r"D:\nl\neverlose_dll_analysis\target_core_feedbackreader_deobf1.bin").write_bytes(b)
