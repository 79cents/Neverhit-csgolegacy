from pathlib import Path
base=0x412A0000
orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
b=bytearray(orig)
patches=[(0x41571557,0x74,0xEB,"PEB je -> jmp 0x41571586"),
         (0x415718ba,0x74,0xEB,"PEB je -> jmp 0x415718e6"),
         (0x41571d61,0x74,0xEB,"PEB je -> jmp 0x41571d92"),
         (0x41571dd5,0x77,0xEB,"cmp eax,0xfff ja -> jmp 0x41571e0d"),
         (0x41571e46,0x72,0xEB,"cmp eax,0x41 jb -> jmp 0x41571e71"),
         (0x41571e99,0x77,0xEB,"cmp eax,0xfff ja -> jmp")]
for a,old,new,why in patches:
    o=a-base
    if b[o]!=old:
        print("UNEXPECTED",hex(a),hex(b[o]),"expected",hex(old),why); continue
    b[o]=new; print("patched",hex(a),why)
Path(r"D:\nl\neverlose_dll_analysis\target_core_eventlistener_deobf1.bin").write_bytes(b)
