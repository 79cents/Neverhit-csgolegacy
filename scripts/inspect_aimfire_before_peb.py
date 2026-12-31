import capstone
p=r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf4.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start in [0x414802c0,0x414802e0,0x414802f0,0x41480300,0x41480310,0x41480320,0x41480337,0x414803c4]:
    print("---",hex(start),b[start-base:start-base+24].hex())
    for i in list(md.disasm(b[start-base:start-base+90],start))[:30]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- incoming into 0x41480320..0x41480338 ---")
for a in range(0x4147A2A0,0x41489A00):
    o=a-base; op=b[o]
    if not (op in (0xE8,0xE9,0xEB,0x70,0x71,0x72,0x73,0x74,0x75,0x76,0x77,0x78,0x79,0x7a,0x7b,0x7c,0x7d,0x7e,0x7f,0x0f) or 0xe0<=op<=0xe3): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins or not (ins.mnemonic.startswith("j") or ins.mnemonic in ("call","loop","loope","loopne")): continue
    for opr in ins.operands:
        if opr.type==capstone.x86.X86_OP_IMM and 0x41480320<=opr.imm<=0x41480338:
            print("EDGE",hex(a),ins.mnemonic,ins.op_str,ins.bytes.hex())
