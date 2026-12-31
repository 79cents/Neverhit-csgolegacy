from pathlib import Path
base=0x412A0000
src=Path(r"D:\nl\neverlose_dll_analysis\target_core_deobf8.bin")
b=bytearray(src.read_bytes())
start=0x415953fb; end=0x41595417
b[start-base:end-base]=b"\x90"*(end-start)
print("NOP-filled",hex(start),hex(end),end-start,"bytes")
Path(r"D:\nl\neverlose_dll_analysis\target_core_deobf9.bin").write_bytes(b)
