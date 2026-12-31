import capstone
base=0x412A0000
b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
def dump(lo,hi,label):
    print("=====",label,hex(lo),"=====")
    for ins in md.disasm(b[lo-base:hi-base],lo):
        print("%08X  %-24s %s %s"%(ins.address,ins.bytes.hex(),ins.mnemonic,ins.op_str))
dump(0x41596A20,0x41596B10,"command update around calls to wrapper and anti-aim")
dump(0x415AB8E0,0x415AB920,"command shim")
