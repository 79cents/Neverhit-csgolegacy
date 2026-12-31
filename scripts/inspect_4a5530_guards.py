import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start,end,label in [(0x414A73B0,0x414A73E5,"jb41"),(0x414A6AC0,0x414A6B30,"peb1"),(0x414A7D20,0x414A7D90,"peb2")]:
    print("---",label)
    for i in md.disasm(b[start-base:end-base],start): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
