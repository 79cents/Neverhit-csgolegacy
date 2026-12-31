import struct,capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for fn,lo,hi,peb in [("495850",0x41495850,0x41495FE4,0x41495BA2),("4b2b20",0x414B2B20,0x414B3BE5,0x414B2D8C)]:
    print("=====",fn,"PEB",hex(peb))
    for a in range(lo,hi):
        o=a-base; op=b[o]; tgt=None; typ=None
        if 0x70<=op<=0x7f: tgt=a+2+struct.unpack_from("b",b,o+1)[0]; typ=f"short {op:02x}"
        elif op==0xEB: tgt=a+2+struct.unpack_from("b",b,o+1)[0]; typ="jmp eb"
        elif op==0xE9: tgt=a+5+struct.unpack_from("<i",b,o+1)[0]; typ="jmp e9"
        elif op==0x0F and 0x80<=b[o+1]<=0x8F: tgt=a+6+struct.unpack_from("<i",b,o+2)[0]; typ=f"near {b[o+1]:02x}"
        if tgt==peb: print(" incoming",hex(a),typ,b[o:o+6].hex())
    # also search for cmp [mem],reg before peb
    for a in range(peb-0x40,peb):
        o=a-base
        if b[o] in (0x38,0x39,0x3b,0x3d):
            ins=next(md.disasm(b[o:o+15],a,1),None)
            if ins and ins.mnemonic=="cmp": print(" near cmp",hex(a),ins.bytes.hex(),ins.op_str)
