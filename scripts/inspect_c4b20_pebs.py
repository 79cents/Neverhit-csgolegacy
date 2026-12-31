import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for pva in [0x414C4BA0,0x414C4F54]:
    print("--- PEB",hex(pva))
    prev=None
    for ins in list(md.disasm(b[pva-base:pva-base+260],pva)):
        print(hex(ins.address),ins.bytes.hex(),ins.mnemonic,ins.op_str)
        if ins.mnemonic in ("je","jz") and prev and prev.mnemonic=="cmp" and "ptr [" in prev.op_str:
            print("FOUND JE",hex(ins.address),"target",ins.op_str); break
        prev=ins
