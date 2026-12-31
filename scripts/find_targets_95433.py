import struct,capstone
p=r"D:\nl\neverlose_dll_analysis\target_core_deobf8.bin"
b=open(p,"rb").read(); base=0x412A0000
for t in [0x415953fb,0x4159540f,0x41595417,0x41595433,0x41595434]:
    pat=struct.pack("<I",t); pos=[]; i=0
    while True:
        i=b.find(pat,i)
        if i<0: break
        pos.append(base+i); i+=1
    print("abs refs to",hex(t),len(pos),[hex(x) for x in pos[:20]])
# quick code scan within full function for short/near branches to 0x415953e0..0x41595440
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
lo=0x41595380; hi=0x41597200
hits=[]
for a in range(lo,hi):
    o=a-base; op=b[o]
    # only possible branch/call opcodes
    if not (op in (0xE8,0xE9,0xEB,0x70,0x71,0x72,0x73,0x74,0x75,0x76,0x77,0x78,0x79,0x7a,0x7b,0x7c,0x7d,0x7e,0x7f,0x0f) or 0xe0<=op<=0xe3): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins or not (ins.mnemonic.startswith("j") or ins.mnemonic in ("call","loop","loope","loopne")): continue
    for opr in ins.operands:
        if opr.type==capstone.x86.X86_OP_IMM and 0x415953e0<=opr.imm<=0x41595440:
            hits.append((a,ins.mnemonic,ins.op_str,ins.bytes.hex()))
for h in hits: print("EDGE",hex(h[0]),h[1],h[2],h[3])
