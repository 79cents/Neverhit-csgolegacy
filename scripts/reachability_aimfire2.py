import capstone
p=r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf7.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
start=0x4147A2A0; seen={start}; pred={}; todo=[start]
while todo and len(seen)<300000:
    a=todo.pop(); o=a-base
    if o<0 or o+15>len(b): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins: continue
    m=ins.mnemonic; succ=[]
    if m.startswith("j") and m!="jmp":
        succ.append(a+ins.size)
        if len(ins.operands)==1 and ins.operands[0].type==capstone.x86.X86_OP_IMM: succ.append(ins.operands[0].imm)
    elif m=="jmp":
        if len(ins.operands)==1 and ins.operands[0].type==capstone.x86.X86_OP_IMM: succ.append(ins.operands[0].imm)
    elif m in ("loop","loope","loopne"):
        succ.append(a+ins.size)
        if len(ins.operands)==1 and ins.operands[0].type==capstone.x86.X86_OP_IMM: succ.append(ins.operands[0].imm)
    elif m.startswith("ret") or m in ("iret","iretd","int3","hlt","ud2"):
        pass
    else:
        succ.append(a+ins.size)
    for s in succ:
        if s not in seen: seen.add(s); pred[s]=a; todo.append(s)
def trace(t):
    path=[]; cur=t
    while cur is not None:
        path.append(cur); cur=pred.get(cur)
    return path[::-1]
for t in [0x41481806,0x41481807,0x4148180b,0x41481813,0x41481846,0x414818e6,0x4147ef73,0x41483c80]:
    print(hex(t),"reachable" if t in seen else "NOT", "pred",hex(pred[t]) if t in pred else None)
    if t in seen:
        path=trace(t); print("  last", [hex(x) for x in path[-8:]])
# list all predecessors (direct) into 0x41481807
print("direct preds of 0x41481807:")
for t in pred:
    if t==0x41481807: print(hex(pred[t]))
