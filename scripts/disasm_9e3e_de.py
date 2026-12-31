import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start in [0x4149E3DE,0x4149E3DD,0x4149E3DC]:
    print("---",hex(start))
    for i in md.disasm(b[start-base:start-base+16],start): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
