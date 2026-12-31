from pathlib import Path
base=0x412A0000
orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
b=bytearray(orig); a=0x414be758; o=a-base
print("before",hex(a),b[o:o+2].hex(),"target",hex(a+2+b[o+1])); assert b[o]==0x74
b[o]=0xEB
Path(r"D:\nl\neverlose_dll_analysis\target_core_be620_deobf1.bin").write_bytes(b)
print("patched PEB guard je -> jmp 0x414be77c")
