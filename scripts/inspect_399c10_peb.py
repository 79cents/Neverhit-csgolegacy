import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for lo,hi,name in [(0x41399E70,0x41399F60,"PEB3_entry"),(0x4139AD60,0x4139AE20,"PEB4")]:
    print("=====",name)
    for a in range(lo,hi,16):
        o=a-base; print(hex(a),b[o:o+16].hex(" "))
    for i in list(md.disasm(b[lo-base:hi-base],lo))[:50]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
