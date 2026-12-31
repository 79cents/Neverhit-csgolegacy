import capstone
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
for pva in [0x4157150b,0x4157186e,0x41571d15]:
    print("--- PEB",hex(pva))
    insns=list(md.disasm(b[pva-base:pva-base+220],pva))[:45]; prev=None
    for ins in insns:
        print(hex(ins.address),ins.bytes.hex(),ins.mnemonic,ins.op_str)
        if ins.mnemonic in ("je","jz") and prev and prev.mnemonic=="cmp" and len(prev.operands)==2 and prev.operands[0].type==capstone.x86.X86_OP_MEM and prev.operands[1].type==capstone.x86.X86_OP_REG:
            print("  >>> GUARD JE",hex(ins.address),"tgt",hex(ins.operands[0].imm)); break
        prev=ins
print("--- around 0x41571dd0 and 0x41571e43")
for a in [0x41571dc0,0x41571dd0,0x41571dd5,0x41571e38,0x41571e43,0x41571e46,0x41571e50]:
    print("---",hex(a),b[a-base:a-base+20].hex())
    for i in list(md.disasm(b[a-base:a-base+40],a))[:10]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
