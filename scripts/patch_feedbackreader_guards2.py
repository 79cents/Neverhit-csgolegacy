from pathlib import Path
base=0x412A0000
p=Path(r"D:\nl\neverlose_dll_analysis\target_core_feedbackreader_deobf1.bin")
b=bytearray(p.read_bytes()); a=0x413ffca6; o=a-base
print("before",hex(a),b[o:o+2].hex(),"target",hex(a+2+b[o+1])); assert b[o]==0x77
b[o]=0xEB
Path(r"D:\nl\neverlose_dll_analysis\target_core_feedbackreader_deobf2.bin").write_bytes(b)
print("patched ja->jmp to 0x413ffcd3")
