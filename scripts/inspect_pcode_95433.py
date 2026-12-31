import capstone
p=r"D:\nl\neverlose_dll_analysis\target_core_deobf7.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
for a in [0x41595417,0x41595420,0x41595428,0x4159542c,0x41595430,0x41595433,0x41595438]:
    print("---",hex(a),b[a-base:a-base+28].hex())
    for i in list(md.disasm(b[a-base:a-base+40],a))[:9]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- incoming into 0x41595430..0x41595440 in whole binary? local function range")
for a in range(0x41595380,0x41597200):
    ins=next(md.disasm(b[a-base:a-base+15],a,1),None)
    if not ins or not (ins.mnemonic.startswith("j") or ins.mnemonic in ("call","loop","loope","loopne")): continue
    for op in ins.operands:
        if op.type==capstone.x86.X86_OP_IMM and 0x41595420<=op.imm<=0x41595450:
            print(hex(a),ins.mnemonic,ins.op_str,ins.bytes.hex())
