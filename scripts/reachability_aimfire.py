import capstone,collections
p=r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf5.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
start=0x4147A2A0
seen={}; pred={}; todo=[start]; seen[start]=None; max_count=200000
while todo and len(seen)<max_count:
    a=todo.pop()
    if a in pred: pass
    o=a-base
    if o<0 or o+15>len(b): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins: continue
    succ=[]
    m=ins.mnemonic
    if m.startswith("j") and m!="jmp":
        succ.append(ins.address+ins.size)
        if len(ins.operands)==1 and ins.operands[0].type==capstone.x86.X86_OP_IMM: succ.append(ins.operands[0].imm)
    elif m=="jmp":
        if len(ins.operands)==1 and ins.operands[0].type==capstone.x86.X86_OP_IMM: succ.append(ins.operands[0].imm)
    elif m in ("loop","loope","loopne"):
        succ.append(ins.address+ins.size)
        if len(ins.operands)==1 and ins.operands[0].type==capstone.x86.X86_OP_IMM: succ.append(ins.operands[0].imm)
    elif m.startswith("ret") or m in ("iret","iretd","int3","hlt","ud2"):
        pass
    else:
        # calls and ordinary instructions fall through
        succ.append(ins.address+ins.size)
    for s in succ:
        if s not in seen:
            seen[s]=a; pred[s]=a; todo.append(s)
print("reachable instructions",len(seen))
for t in [0x41480393,0x414803aa,0x414803af,0x41480411,0x4148042d,0x41480430,0x41480434,0x41480442,0x4148046a,0x41480498,0x414804b9,0x4147ef73]:
    print(hex(t),"reachable" if t in seen else "NOT reachable", "pred", hex(pred[t]) if t in pred else None)
# If reachable trace path
def trace(t):
    path=[]
    while t is not None:
        path.append(t); t=pred.get(t)
    return path[::-1]
for t in [0x41480393,0x414803aa,0x414803af,0x41480411,0x41480442]:
    if t in seen:
        path=trace(t)
        print("PATH to",hex(t),"len",len(path))
        for a in path[-20:]: print("  ",hex(a))
# list reachable instructions in the range 41480390..414804a0
print("reachable in target ranges:")
for a in sorted(x for x in seen if 0x41480380<=x<=0x414804c0): print(hex(a), next(md.disasm(b[a-base:a-base+15],a,1)).mnemonic if True else "")
