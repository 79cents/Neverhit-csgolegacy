import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for lo,hi,name in [(0x413045D0,0x41304640,"304340"),(0x41413890,0x41413900,"4134a0"),(0x4148C630,0x4148C6B0,"48c480"),(0x41496C60,0x41496CF0,"4969c0")]:
    print("=====",name)
    for i in md.disasm(b[lo-base:hi-base],lo):
        print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
