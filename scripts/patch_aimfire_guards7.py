from pathlib import Path
base=0x412A0000
p=Path(r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf6.bin")
b=bytearray(p.read_bytes())
a=0x41484071; o=a-base
print("before",hex(a),b[o:o+2].hex(),"target",hex(a+2+b[o+1]))
assert b[o:o+2]==b"\x72\x29"
b[o]=0xEB
print("patched jb->jmp to 0x4148409c")
Path(r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf7.bin").write_bytes(b)
