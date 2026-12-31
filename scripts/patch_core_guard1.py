from pathlib import Path
base=0x412A0000
src=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin")
dst=Path(r"D:\nl\neverlose_dll_analysis\target_core_deobf1.bin")
b=bytearray(src.read_bytes())
start=0x415953F4-base
end=0x41595417-base
jmp=b"\xE9\x1E\x00\x00\x00"  # jmp from 0x415953F4 to 0x41595417
patch=jmp + b"\x90"*(end-start-len(jmp))
b[start:end]=patch
dst.write_bytes(b)
print("patched",hex(start),hex(end),len(patch),"bytes ->",dst)
