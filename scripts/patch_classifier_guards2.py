from pathlib import Path
base=0x412A0000
p=Path(r"D:\nl\neverlose_dll_analysis\target_core_classifier_deobf1.bin")
b=bytearray(p.read_bytes())
for a,old,new,why in [
 (0x414c0d66,b"\x75\x1d",b"\xeb\x1d","non-null vtable guard -> jmp 0x414c0d85"),
 (0x414c0d9e,b"\x7e\x0b",b"\x90\x90","lower-bound junk guard removed (assume eax>0)"),
 (0x414c0da9,b"\x7e\x2c",b"\xeb\x2c","upper-bound guard -> jmp 0x414c0dd7")]:
    o=a-base; print(hex(a),b[o:o+2].hex(),"expected",old.hex())
    if b[o:o+2]==old: b[o:o+2]=new; print("  patched",why)
    else: print("  UNEXPECTED")
Path(r"D:\nl\neverlose_dll_analysis\target_core_classifier_deobf2.bin").write_bytes(b)
