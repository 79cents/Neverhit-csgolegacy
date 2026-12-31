import capstone
p=r"D:\nl\neverlose_dll_analysis\target_core_classifier_deobf1.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
for a in [0x414c0dc0,0x414c0dd0,0x414c0dd8,0x414c0de0,0x414c0de4,0x414c0de8,0x414c0df0,0x414c0df8,0x414c0e00,0x414c0e10,0x414c0e20]:
    print("---",hex(a),b[a-base:a-base+24].hex())
    for i in list(md.disasm(b[a-base:a-base+40],a))[:9]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- incoming 0x414c0dd0..0x414c0e10 ---")
for a in range(0x414C0A50,0x414C3800):
    o=a-base; op=b[o]
    if not (op in (0xE8,0xE9,0xEB,0x70,0x71,0x72,0x73,0x74,0x75,0x76,0x77,0x78,0x79,0x7a,0x7b,0x7c,0x7d,0x7e,0x7f,0x0f) or 0xe0<=op<=0xe3): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins or not (ins.mnemonic.startswith("j") or ins.mnemonic in ("call","loop","loope","loopne")): continue
    for opr in ins.operands:
        if opr.type==capstone.x86.X86_OP_IMM and 0x414c0dd0<=opr.imm<=0x414c0e10:
            print("EDGE",hex(a),ins.mnemonic,ins.op_str,ins.bytes.hex())
