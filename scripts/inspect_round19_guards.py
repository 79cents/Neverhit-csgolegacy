import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
spots=[(0x41494AA0,0x41494B10,"494a40_g1"),(0x41494BF0,0x41494C50,"494a40_g2"),(0x4149F8E0,0x4149F960,"49f8d0_g"),(0x414A5360,0x414A5385,"4a5310_g"),(0x414AC070,0x414AC0B0,"4ab700_g1"),(0x414AC115,0x414AC150,"4ab700_g2"),(0x41496440,0x41496480,"496430_g")]
for lo,hi,name in spots:
    print("=====",name)
    for i in md.disasm(b[lo-base:hi-base],lo): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- entry/end bytes of unguarded ---")
for a0,end,name in [(0x414961E0,0x41496312,"4961e0"),(0x414AE530,0x414AE64D,"4ae530"),(0x414F21D0,0x414F2224,"4f21d0")]:
    print("=====",name)
    for i in list(md.disasm(b[a0-base:a0-base+0x36],a0))[:16]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
    print(" tail:")
    for i in list(md.disasm(b[end-base-0x30:end-base],end-0x30))[-12:]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
