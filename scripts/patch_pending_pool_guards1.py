from pathlib import Path
base=0x412A0000
orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
def patch_set(name, items):
    b=bytearray(orig)
    for a in items:
        o=a-base
        print(name,hex(a),"byte",hex(b[o]),"next",b[o:o+2].hex())
        assert b[o] in (0x77,0x74)
        b[o]=0xEB
    out=Path(r"D:\nl\neverlose_dll_analysis")/name
    out.write_bytes(b)
    import hashlib
    print("wrote",name,hashlib.sha256(b).hexdigest())
patch_set("target_core_pool_8a10_deobf1.bin",[0x414b8ba4,0x414b8c21,0x414b91d9,0x414b928b,0x414b9510,0x414b9335])
patch_set("target_core_51e00_deobf1.bin",[0x41351e7f])
