import capstone
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
lo=0x412A0000; hi=base+len(b)
targets=set(range(0x41597a70,0x41597a80))
hits=[]
for a in range(lo,hi):
    ins=next(md.disasm(b[a-base:a-base+15],a,1),None)
    if not ins: continue
    if not (ins.mnemonic.startswith("j") or ins.mnemonic in ("call","loop","loope","loopne")): continue
    for op in ins.operands:
        if op.type==capstone.x86.X86_OP_IMM and op.imm in targets:
            hits.append((a,ins.mnemonic,ins.op_str,ins.bytes.hex()))
print("hits",len(hits))
for h in hits: print(hex(h[0]),h[1],h[2],h[3])
# linear decode true path from 0x41597a74
print("--- true decode from 0x41597a74 ---")
for i in list(md.disasm(b[0x41597a74-base:0x41597ad0-base],0x41597a74))[:30]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- target 0x41597aad ---")
for i in list(md.disasm(b[0x41597aad-base:0x41597b20-base],0x41597aad))[:30]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
