import capstone
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
for a in [0x415953E8,0x415953F4,0x415953FD,0x41595417,0x41595456,0x41595457]:
    print(hex(a), b[a-base:a-base+24].hex())
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in [0x41595417,0x41595456,0x41595457]:
    print("---",hex(a))
    for i in md.disasm(b[a-base:a-base+30],a):
        print(hex(i.address),i.mnemonic,i.op_str); break
