import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
lo,hi=0x41B6DDC0,0x41B6DFFF
for i in md.disasm(b[lo-base:hi-base],lo):
    if i.address>0x41B6DE60 and i.address<0x41B6DF20 or i.mnemonic in ("call","jmp","jb","ja","jne","je"):
        print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
