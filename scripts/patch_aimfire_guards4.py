from pathlib import Path
base=0x412A0000
p=Path(r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf3.bin")
b=bytearray(p.read_bytes())
a=0x4148040f; o=a-base
print("before",hex(a),b[o:o+2].hex(),"target",hex(a+2+b[o+1]))
assert b[o]==0x75
b[o]=0xEB
print("patched jne->jmp to 0x41480434")
Path(r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf4.bin").write_bytes(b)
