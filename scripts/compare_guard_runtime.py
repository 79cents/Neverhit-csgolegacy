from pathlib import Path
base=0x412A0000
s=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
r=Path(r"D:\nl\neverlose_dll_analysis\core_runtime_dump_22912.bin").read_bytes()
for va,n in [(0x41595380,32),(0x415953F4,40),(0x41595a60,64),(0x41596a60,96),(0x414ae770,64),(0x414AE7B0,64)]:
    off=va-base
    print("===",hex(va))
    print('static ',s[off:off+n].hex())
    print('runtime',r[off:off+n].hex())
