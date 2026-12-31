from pathlib import Path
base=0x412A0000
p=Path(r"D:\nl\neverlose_dll_analysis\target_core_eventlistener_deobf1.bin")
b=bytearray(p.read_bytes())
# near ja at 0x41571931 -> jmp 0x41571f13
a=0x41571931; o=a-base
print("at",hex(a),b[o:o+6].hex())
if b[o:o+2]==b"\x0f\x87":
    tgt=0x41571f13; rel=tgt-(a+5)
    b[o:o+6]=b"\xe9"+int(rel).to_bytes(4,"little",signed=True)+b"\x90"
    print("patched near ja -> jmp",hex(tgt))
else: print("UNEXPECTED 0x41571931")
# short guards
for a,old,new,why in [
    (0x41571f2f,b"\x75\x23",b"\xeb\x23","non-null vtable guard -> jmp 0x41571f54"),
    (0x41571f73,b"\x7e\x0b",b"\x90\x90","lower-bound junk guard removed (assume eax>0)"),
    (0x41571f7e,b"\x7e\x2d",b"\xeb\x2d","upper-bound guard -> jmp valid 0x41571fad")]:
    o=a-base; print(hex(a),b[o:o+2].hex(),"expected",old.hex()); 
    if b[o:o+2]==old: b[o:o+2]=new; print("  patched",why)
    else: print("  UNEXPECTED")
Path(r"D:\nl\neverlose_dll_analysis\target_core_eventlistener_deobf2.bin").write_bytes(b)
