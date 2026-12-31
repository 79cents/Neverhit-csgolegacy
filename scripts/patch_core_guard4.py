from pathlib import Path
base=0x412A0000
src=Path(r"D:\nl\neverlose_dll_analysis\target_core_deobf3.bin")
b=bytearray(src.read_bytes())
for a,old,new in [(0x41597a85,0x77,0xEB)]:
    off=a-base
    print(hex(a),"old",hex(b[off]),"new",hex(new))
    assert b[off]==old
    b[off]=new
Path(r"D:\nl\neverlose_dll_analysis\target_core_deobf4.bin").write_bytes(b)
print("wrote deobf4")
