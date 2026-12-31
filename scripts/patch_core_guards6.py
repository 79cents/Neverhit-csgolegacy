from pathlib import Path
base=0x412A0000
src=Path(r"D:\nl\neverlose_dll_analysis\target_core_deobf5.bin")
b=bytearray(src.read_bytes())
patches=[(0x41596167,0x74,0xEB,"OS/CPU PEB checksum branch -> expected path"),
         (0x415961cd,0x72,0xEB,"vtable result <0x41 opaque branch"),
         (0x415961fc,0x74,0xEB,"TLS/range guard -> real path")]
for a,old,new,why in patches:
    off=a-base
    print(hex(a),hex(b[off]),"->",hex(new),why)
    assert b[off]==old, (hex(a),hex(b[off]))
    b[off]=new
Path(r"D:\nl\neverlose_dll_analysis\target_core_deobf6.bin").write_bytes(b)
print("wrote deobf6")
