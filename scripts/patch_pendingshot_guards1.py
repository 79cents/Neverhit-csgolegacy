from pathlib import Path
base=0x412A0000
orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
b=bytearray(orig); a=0x414ba534; o=a-base; assert b[o]==0x77; b[o]=0xEB
Path(r"D:\nl\neverlose_dll_analysis\target_core_pendingshot_deobf1.bin").write_bytes(b)
print("patched 0x414ba534 ja")
