from pathlib import Path
base=0x412A0000
orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
b=bytearray(orig)
patches=[0x4147a40c,0x4147a482,0x4147a645,0x4147a6a5,0x4147acba,0x4147ae2f,0x4147af00,0x4147b217,0x4147b43e,0x4147beb2,0x4147bf3c,0x4147c4e5,0x4147c583]
for a in patches:
    o=a-base
    if b[o]!=0x77:
        print("unexpected",hex(a),hex(b[o])); continue
    b[o]=0xEB
print("patched",len(patches))
Path(r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf1.bin").write_bytes(b)
