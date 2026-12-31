import capstone
p=r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf4.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in [0x4147af60,0x4147af79,0x4147afab,0x4147b490,0x4147b4b6,0x4147b501,0x4147bcf0,0x4147bd06,0x4147bd4e,0x414802d0,0x414802f7,0x41480337]:
    print("---",hex(a),b[a-base:a-base+20].hex())
    for i in list(md.disasm(b[a-base:a-base+55],a))[:16]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
