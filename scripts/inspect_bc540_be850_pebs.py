import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start,end,label in [(0x414BC770,0x414BC7D0,"bc540_peb1"),(0x414BCB55,0x414BCBB0,"bc540_peb2"),(0x414BEB90,0x414BEBD8,"be850_peb")]:
    print("---",label)
    for i in md.disasm(b[start-base:end-base],start): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
