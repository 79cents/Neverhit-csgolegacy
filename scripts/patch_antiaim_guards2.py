from pathlib import Path
base=0x412A0000
p=Path(r"D:\nl\neverlose_dll_analysis\target_core_antiaim_deobf1.bin")
b=bytearray(p.read_bytes())
for a,old,new,why in [(0x4136852a,b"\x75\x27",b"\xeb\x27","non-null vtable guard -> jmp 0x41368553"),
                      (0x41368579,b"\x7e\x0b",b"\x90\x90","lower-bound junk guard removed (assume eax>0)"),
                      (0x41368584,b"\x7e\x22",b"\xeb\x22","upper-bound guard -> jmp valid 0x413685a8")]:
    o=a-base; print(hex(a),b[o:o+2].hex(),"->",new.hex(),why); assert b[o:o+2]==old
    b[o:o+2]=new
Path(r"D:\nl\neverlose_dll_analysis\target_core_antiaim_deobf2.bin").write_bytes(b)
print("wrote antiaim deobf2")
