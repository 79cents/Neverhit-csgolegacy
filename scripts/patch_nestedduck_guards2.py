from pathlib import Path
base=0x412A0000
p=Path(r"D:\nl\neverlose_dll_analysis\target_core_nestedduck_deobf1.bin")
b=bytearray(p.read_bytes())
for a in [0x41364110,0x413641bc,0x41364259,0x41364305]:
    o=a-base; assert b[o]==0x77,(hex(a),hex(b[o])); b[o]=0xEB
print("patched 4 tail ja")
Path(r"D:\nl\neverlose_dll_analysis\target_core_nestedduck_deobf2.bin").write_bytes(b)
