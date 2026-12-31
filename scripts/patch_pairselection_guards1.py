from pathlib import Path
base=0x412A0000
orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
b=bytearray(orig); a=0x414bb057; o=a-base
print("old",b[o:o+6].hex()); assert b[o:o+2]==b"\x0f\x84"
tgt=0x414bae80; rel=tgt-(a+5)
b[o:o+6]=b"\xe9"+int(rel).to_bytes(4,"little",signed=True)+b"\x90"
print("patched je -> jmp",hex(tgt))
Path(r"D:\nl\neverlose_dll_analysis\target_core_pairselection_deobf1.bin").write_bytes(b)
