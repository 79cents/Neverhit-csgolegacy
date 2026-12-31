import struct,capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for lo,hi,targets,name in [(0x4148B3B0,0x4148BB40,{0x4148BADD},"48b3b0"),(0x4149B660,0x4149BF00,{0x4149BD82,0x4149BD7E},"49b660")]:
    print("=====",name)
    for a in range(lo,hi):
        o=a-base; op=b[o]; tgt=None; kind=None
        if 0x70<=op<=0x7f:
            tgt=a+2+struct.unpack_from("b",b,o+1)[0]; kind="jcc8"
        elif op in (0xE9,0xEB):
            tgt=(a+5+struct.unpack_from("<i",b,o+1)[0]) if op==0xE9 else (a+2+struct.unpack_from("b",b,o+1)[0]); kind="jmp"
        elif op==0x0F and 0x80<=b[o+1]<=0x8F:
            tgt=a+6+struct.unpack_from("<i",b,o+2)[0]; kind="jcc32"
        if tgt in targets:
            print(hex(a),hex(op),b[o:o+6].hex(),kind,"->",hex(tgt))
    # disassemble aligned around target
    for t in sorted(targets):
        print("--- around",hex(t))
        s=t-0x28
        for i in md.disasm(b[s-base:t-base+0x30],s): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
