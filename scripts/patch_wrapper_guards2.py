from pathlib import Path
base=0x412A0000
src=Path(r"D:\nl\neverlose_dll_analysis\target_core_wrapper_deobf1.bin")
b=bytearray(src.read_bytes())
patches=[(0x414aeb06,0x77,0xEB,"cmp [ebp-0x40],0x3ffff guard"),
         (0x414aeb85,0x77,0xEB,"cmp [ebp-0x40],0x3ffff guard #2"),
         (0x414af1e6,0x77,0xEB,"cmp eax,0x3ffff (3d form) guard"),
         (0x414b2ef8,0x77,0xEB,"cmp eax,0xfff guard"),
         (0x414b321d,0x77,0xEB,"cmp eax,0xfff guard #2")]
for a,old,new,why in patches:
    o=a-base; print(hex(a),hex(b[o]),"->",hex(new),why); assert b[o]==old
    b[o]=new
Path(r"D:\nl\neverlose_dll_analysis\target_core_wrapper_deobf2.bin").write_bytes(b)
print("wrote wrapper deobf2")
