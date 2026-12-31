import capstone
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in [0x413f3d10,0x413f3d29,0x413f3d2f,0x413f3d60,0x413f3daa,0x413f3db0,0x413f3ddd,0x412f6fae,0x412f6ff4,0x412f6ff6,0x412f701d,0x412f7670,0x412f767a,0x412f7680,0x412f7688]:
    print("---",hex(a),b[a-base:a-base+20].hex())
    for i in list(md.disasm(b[a-base:a-base+35],a))[:9]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
