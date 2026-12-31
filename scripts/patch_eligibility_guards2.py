from pathlib import Path
base=0x412A0000
p=Path(r"D:\nl\neverlose_dll_analysis\target_core_eligibility_deobf1.bin")
b=bytearray(p.read_bytes())
a=0x41360c30; o=a-base; assert b[o]==0x77; b[o]=0xEB
Path(r"D:\nl\neverlose_dll_analysis\target_core_eligibility_deobf2.bin").write_bytes(b)
print("patched 0x41360c30 ja")
