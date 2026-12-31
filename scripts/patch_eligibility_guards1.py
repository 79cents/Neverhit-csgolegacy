from pathlib import Path
base=0x412A0000
orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
b=bytearray(orig)
for a in [0x413609fc,0x41360a5d,0x41360b8f]:
    o=a-base; assert b[o]==0x77,(hex(a),hex(b[o])); b[o]=0xEB
Path(r"D:\nl\neverlose_dll_analysis\target_core_eligibility_deobf1.bin").write_bytes(b)
print("patched 3 ja")
