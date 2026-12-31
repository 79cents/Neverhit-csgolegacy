from pathlib import Path
base=0x412A0000
src=Path(r"D:\nl\neverlose_dll_analysis\target_core_deobf9.bin")
b=bytearray(src.read_bytes())
a=0x41595432; off=a-base
print("before",hex(a),b[off:off+6].hex(), "target", hex(a+6+int.from_bytes(b[off+2:off+6],'little',signed=True)))
assert b[off:off+2]==b"\x0f\x8f"
target=0x415974e8
rel=target-(a+5)
b[off:off+6]=b"\xe9"+int(rel).to_bytes(4,"little",signed=True)+b"\x90"
print("after",b[off:off+6].hex(),"jmp target",hex(a+5+rel))
Path(r"D:\nl\neverlose_dll_analysis\target_core_deobf10.bin").write_bytes(b)
