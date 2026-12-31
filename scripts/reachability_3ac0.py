import capstone
p=r"D:\nl\neverlose_dll_analysis\target_core_helper_3ac0_deobf2.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
start=0x413F3AC0; seen={start}; pred={}; todo=[start]
while todo and len(seen)<100000:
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
    else: succ.append(a+ins.size)
    for s in succ:
        if s not in seen: seen.add(s); pred[s]=a; todo.append(s)
print("reachable",len(seen))
def trace(t):
    path=[]; cur=t
    while cur is not None: path.append(cur); cur=pred.get(cur)
    return path[::-1]
for t in [0x413f3ddb,0x413f3e27,0x413f3e2c,0x413f3e2f,0x413f3e3c,0x413f3d5b,0x413f3db2,0x413f3ddd]:
    print(hex(t),t in seen,"pred",hex(pred[t]) if t in pred else None)
    if t in seen: print("  last",[hex(x) for x in trace(t)[-12:]])
