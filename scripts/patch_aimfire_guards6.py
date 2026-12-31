from pathlib import Path
base=0x412A0000
p=Path(r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf5.bin")
b=bytearray(p.read_bytes())
# 0x4148045d: jle 0x4148046a (junk block) -> NOP NOP, assume eax > 0
# 0x41480468: jle 0x41480496 (valid store) -> jmp 0x41480496, assume eax <= max
for a,old,new,why in [(0x4148045d,b"\x7e\x0b",b"\x90\x90","range lower-bound junk guard removed (assume eax>0)"),
                      (0x41480468,b"\x7e\x2c",b"\xeb\x2c","range upper-bound guard -> jmp valid 0x41480496")]:
    o=a-base
    print(hex(a),"old",b[o:o+2].hex(),"new",new.hex(),why); assert b[o:o+2]==old
    b[o:o+2]=new
Path(r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf6.bin").write_bytes(b)
print("wrote deobf6")
