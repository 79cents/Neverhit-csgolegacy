import capstone,struct
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
lo,hi=0x414B0000,0x414D0000
pat=b"\xc0\x00\x00\x00"; i=lo-base
hits=[]
while True:
    j=b.find(pat,i,hi-base)
    if j<0: break
    a=base+j
    # try decode starting 2 bytes before (opcode+modrm)
    for start in [a-2,a-3,a-4]:
        if start<lo: continue
        ins=next(md.disasm(b[start-base:start-base+15],start,1),None)
        if ins and ins.size>=6 and "0xc0" in ins.op_str and ("ptr [" in ins.op_str):
            hits.append((ins.address,ins.mnemonic,ins.op_str,start==a-2))
            break
    i=j+1
print("hits",len(hits))
for h in hits[:200]: print(hex(h[0]),h[1],h[2],"aligned2",h[3])
