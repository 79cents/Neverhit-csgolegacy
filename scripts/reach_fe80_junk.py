import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_fe80_deobf3.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
start=0x413FFE80; seen={start}; pred={}; todo=[start]
while todo and len(seen)<50000:
    a=todo.pop(); o=a-base
    if o<0 or o+15>len(b): continue
    ins=next(md.disasm(b[o:o+15],a,1),None)
    if not ins: continue
    m=ins.mnemonic; succ=[]
    if m.startswith("j") and m!="jmp":
        succ.append(a+ins.size)
        if ins.operands and ins.operands[0].type==capstone.x86.X86_OP_IMM: succ.append(ins.operands[0].imm)
    elif m=="jmp":
        if ins.operands and ins.operands[0].type==capstone.x86.X86_OP_IMM: succ.append(ins.operands[0].imm)
    elif m in ("loop","loope","loopne"):
        succ.append(a+ins.size)
        if ins.operands and ins.operands[0].type==capstone.x86.X86_OP_IMM: succ.append(ins.operands[0].imm)
    elif m.startswith("ret") or m in ("iret","iretd","int3","hlt","ud2"):
        pass
    else: succ.append(a+ins.size)
    for s in succ:
        if s not in seen: seen.add(s); pred[s]=a; todo.append(s)
print("reachable",len(seen))
def chain(t):
    out=[]
    while t is not None: out.append(t); t=pred.get(t)
    return out[::-1]
for t in [0x41400103,0x41400102,0x41400205,0x41400206,0x41400212,0x4140021f,0x41400226,0x41400AA5]:
    print(hex(t),t in seen,"pred",hex(pred[t]) if t in pred else None)
    if t in seen: print("  ",[hex(x) for x in chain(t)[-20:]])
