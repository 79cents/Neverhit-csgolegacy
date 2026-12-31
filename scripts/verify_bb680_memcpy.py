import capstone,struct
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for i in md.disasm(b[0x414BB8F0-base:0x414BB945-base],0x414BB8F0): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- calls in 0x414BB680..0x414BB968 ---")
for a in range(0x414BB680,0x414BB968):
    o=a-base
    if b[o]==0xE8:
        rel=struct.unpack_from("<i",b,o+1)[0]; t=a+5+rel
        if 0x42000000<=t<=0x42100000: print(hex(a),"->",hex(t))
