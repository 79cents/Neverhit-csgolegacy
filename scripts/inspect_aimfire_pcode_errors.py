import capstone
p=r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf9.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
for target in [0x4147be2e,0x4147ef73,0x41483c80]:
    print("\n=========",hex(target))
    for start in [target-0x30,target-0x10,target-0x6,target,target+4]:
        print("---",hex(start),b[start-base:start-base+22].hex())
        for i in list(md.disasm(b[start-base:start-base+32],start))[:6]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
    print("--- incoming into",hex(target-0x20),"..",hex(target+0x20))
    for a in range(0x4147A2A0,0x41489A00):
        o=a-base; op=b[o]
        if not (op in (0xE8,0xE9,0xEB,0x70,0x71,0x72,0x73,0x74,0x75,0x76,0x77,0x78,0x79,0x7a,0x7b,0x7c,0x7d,0x7e,0x7f,0x0f) or 0xe0<=op<=0xe3): continue
        ins=next(md.disasm(b[o:o+15],a,1),None)
        if not ins or not (ins.mnemonic.startswith("j") or ins.mnemonic in ("call","loop","loope","loopne")): continue
        for opr in ins.operands:
            if opr.type==capstone.x86.X86_OP_IMM and target-0x20<=opr.imm<=target+0x20:
                print("EDGE",hex(a),ins.mnemonic,ins.op_str,ins.bytes.hex())
