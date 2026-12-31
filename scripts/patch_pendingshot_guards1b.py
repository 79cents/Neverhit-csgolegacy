from pathlib import Path
base=0x412A0000
orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
b=bytearray(orig)
for a,old,new,why in [(0x414ba53a,0x77,0xEB,"cmp esi,0x3ffff ja -> jmp 0x414ba56d"),
                      (0x414ba780,0x72,0xEB,"cmp ebx,0x41 jb -> jmp 0x414ba7a5")]:
    o=a-base; print(hex(a),hex(b[o]),"->",hex(new),why); assert b[o]==old; b[o]=new
Path(r"D:\nl\neverlose_dll_analysis\target_core_pendingshot_deobf1.bin").write_bytes(b)
print("wrote pendingshot deobf1")
