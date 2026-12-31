from pathlib import Path
base=0x412A0000
orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
# helper 3ac0
b1=bytearray(orig)
for a,old,why in [(0x413f3d2f,0x74,"je -> PEB 0x413f3d60"),(0x413f3db0,0x74,"PEB je -> 0x413f3ddd")]:
    o=a-base
    if b1[o]!=old: print("UNEXPECTED3ac0",hex(a),hex(b1[o])); continue
    b1[o]=0xEB; print("patched3ac0",hex(a),why)
Path(r"D:\nl\neverlose_dll_analysis\target_core_helper_3ac0_deobf1.bin").write_bytes(b1)
# helper 6f30
b2=bytearray(orig)
for a,old,why in [(0x412f6ff6,0x74,"PEB je -> 0x412f701d"),(0x412f7680,0x77,"cmp ecx,0xfffedefe ja -> jmp 0x412f76b2")]:
    o=a-base
    if b2[o]!=old: print("UNEXPECTED6f30",hex(a),hex(b2[o])); continue
    b2[o]=0xEB; print("patched6f30",hex(a),why)
Path(r"D:\nl\neverlose_dll_analysis\target_core_helper_6f30_deobf1.bin").write_bytes(b2)
