from pathlib import Path
base=0x412A0000
src=Path(r"D:\nl\neverlose_dll_analysis\target_core_deobf2.bin")
b=bytearray(src.read_bytes())
a=0x41597aa7
off=a-base
print("before",b[off:off+2].hex())
b[off:off+2]=b"\x90\x90"
Path(r"D:\nl\neverlose_dll_analysis\target_core_deobf3.bin").write_bytes(b)
print("patched",hex(a))
