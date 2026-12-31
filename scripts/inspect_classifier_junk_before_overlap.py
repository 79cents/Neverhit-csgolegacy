import capstone
p=r"D:\nl\neverlose_dll_analysis\target_core_classifier_deobf1.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
for start in [0x414c0d1d,0x414c0d30,0x414c0d40,0x414c0d50,0x414c0d60,0x414c0d70,0x414c0d80,0x414c0d90,0x414c0da0,0x414c0db0,0x414c0dc0,0x414c0dd0,0x414c0ddd]:
    print("---",hex(start),b[start-base:start-base+24].hex())
    for i in list(md.disasm(b[start-base:start-base+50],start))[:18]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
