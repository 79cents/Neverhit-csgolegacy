import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
for needle,name in [(b"\xb0\x02\x00\x00","0x2b0"),(b"\xb4\x02\x00\x00","0x2b4")]:
    pos=[]; start=0
    while True:
        i=b.find(needle,start)
        if i<0: break
        pos.append(i); start=i+1
    print("=====",name,"raw occurrences",len(pos))
    seen=set()
    for i in pos:
        for back in range(1,5):
            a=base+i-back
            if a<base: continue
            ins=next(md.disasm(b[i-back:i-back+15],a,1),None)
            if ins and ins.size>=back+4 and "ptr [" in ins.op_str and name in ins.op_str.lower():
                key=(a,bytes(ins.bytes))
                if key not in seen:
                    seen.add(key); print(f" {hex(a)} {ins.bytes.hex()} {ins.mnemonic} {ins.op_str}")
                break
