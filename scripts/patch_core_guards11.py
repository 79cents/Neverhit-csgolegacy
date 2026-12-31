from pathlib import Path
base=0x412A0000
src=Path(r"D:\nl\neverlose_dll_analysis\target_core_deobf10.bin")
b=bytearray(src.read_bytes())
a=0x41595473; off=a-base
assert b[off]==0x77 and b[off+1]==0x14, b[off:off+2].hex()
b[off]=0xEB
print("patched",hex(a),"ja 0x41595489 -> jmp; fallthrough junk now unreachable")
Path(r"D:\nl\neverlose_dll_analysis\target_core_deobf11.bin").write_bytes(b)
