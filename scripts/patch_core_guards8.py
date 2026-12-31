from pathlib import Path
base=0x412A0000
src=Path(r"D:\nl\neverlose_dll_analysis\target_core_deobf7.bin")
b=bytearray(src.read_bytes())
a=0x415953f9; off=a-base
print("before",hex(a),b[off:off+2].hex())
assert b[off]==0x77
b[off]=0xEB
# leave the rest of the dead block byte-intact; the forced jump makes it unreachable
Path(r"D:\nl\neverlose_dll_analysis\target_core_deobf8.bin").write_bytes(b)
print("patched entry guard ja->jmp, wrote deobf8")
