from pathlib import Path
base=0x412A0000
orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
b=bytearray(orig)
addrs=[0x414b6bbc,0x414b6d18,0x414b6edf,0x414b6f91,0x414b715d,0x414b7216,0x414b732d,0x414b77e6]
for a in addrs:
    o=a-base
    if b[o]!=0x74:
        print("UNEXPECTED",hex(a),hex(b[o])); continue
    b[o]=0xEB
print("patched guards",len(addrs))
Path(r"D:\nl\neverlose_dll_analysis\target_core_feedback_deobf1.bin").write_bytes(b)
