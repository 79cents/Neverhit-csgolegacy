import capstone
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read()
base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
md.detail=True
for va,label in [(0x414AE770,"conditional combat wrapper"),(0x4157105E,"event listener call"),(0x41595380,"command update"),(0x4147A2A0,"aim/fire owner")]:
    off=va-base
    print("===== %s @ %08X ====="%(label,va))
    count=0
    for ins in md.disasm(b[off:off+0x3000],va):
        count+=1
        print("%08X  %-24s %s %s"%(ins.address,ins.bytes.hex(),ins.mnemonic,ins.op_str))
        if count>=90: break
    print("...")
