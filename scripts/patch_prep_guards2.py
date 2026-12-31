from pathlib import Path
base=0x412A0000
orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
b=bytearray(orig)
patches=[0x4136125c,0x413613a9,0x41361418,0x4136147f,0x413614f4,0x4136157a,0x41361659,0x413616bf,0x413617c1,0x4136185d,0x41361904,0x413619aa,0x41361a49,0x41361af1]
for a in patches:
    o=a-base; assert b[o]==0x77; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_prep_deobf2.bin"); out.write_bytes(b)
print("prep-only patches",len(patches),"wrote",out)
