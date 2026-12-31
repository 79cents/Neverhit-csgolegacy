from pathlib import Path
base=0x412A0000
p=Path(r"D:\nl\neverlose_dll_analysis\target_core_helper_3ac0_deobf2.bin")
b=bytearray(p.read_bytes()); a=0x413f3e23; o=a-base
print("before",hex(a),b[o:o+2].hex(),"target",hex(a+2+b[o+1])); assert b[o:o+2]==b"\x75\x1f"
b[o]=0xEB
Path(r"D:\nl\neverlose_dll_analysis\target_core_helper_3ac0_deobf3.bin").write_bytes(b)
print("patched jne->jmp to 0x413f3e44")
