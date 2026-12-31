from pathlib import Path
base=0x412A0000
src=Path(r"D:\nl\neverlose_dll_analysis\target_core_deobf6.bin")
b=bytearray(src.read_bytes())
patches=[(0x41595fda,0x75,0xEB,"object pointer [eax] non-null invariant; fallthrough is iretd/enter junk")]
for a,old,new,why in patches:
    off=a-base; print(hex(a),hex(b[off]),"->",hex(new),why); assert b[off]==old
    b[off]=new
Path(r"D:\nl\neverlose_dll_analysis\target_core_deobf7.bin").write_bytes(b)
print("wrote deobf7")
