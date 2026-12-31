import capstone,struct
p=r"D:\nl\neverlose_dll_analysis\target_core_deobf10.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
for a in [0x41595438,0x41595444,0x4159544f,0x41595451,0x41595453,0x41595457,0x41595470,0x41595480,0x41595485,0x41595490]:
    print("---",hex(a),b[a-base:a-base+24].hex())
    for i in list(md.disasm(b[a-base:a-base+32],a))[:7]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
hits=[]
for a in range(0x41595380,0x41597200):
    o=a-base; op=b[o]
    if not (op in (0xE8,0xE9,0xEB,0x70,0x71,0x72,0x73,0x74,0x75,0x76,0x77,0x78,0x79,0x7a,0x7b,0x7c,0x7d,0x7e,0x7f,0x0f) or 0xe0<=op<=0xe3): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins or not (ins.mnemonic.startswith("j") or ins.mnemonic in ("call","loop","loope","loopne")): continue
    for opr in ins.operands:
        if opr.type==capstone.x86.X86_OP_IMM and 0x41595440<=opr.imm<=0x41595460:
            print("EDGE",hex(a),ins.mnemonic,ins.op_str,ins.bytes.hex())
for t in [0x41595451,0x41595453]:
    pat=struct.pack("<I",t); pos=[]; i=0
    while True:
        i=b.find(pat,i)
        if i<0: break
        pos.append(hex(base+i)); i+=1
    print("abs refs",hex(t),pos[:10])
