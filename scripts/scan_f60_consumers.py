import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for disp,name in [(0xF60,"f60"),(0xF64,"f64"),(0xF68,"f68")]:
    pat=disp.to_bytes(4,"little"); lo=0x412A0000; hi=0x42400000
    hits=[]; i=lo-base
    while True:
        j=b.find(pat,i,hi-base)
        if j<0: break
        a=base+j
        for back in [2,3,4]:
            s=a-back
            if s<lo: continue
            ins=next(md.disasm(b[s-base:s-base+16],s,1),None)
            if ins and ins.size>=6 and (hex(disp) in ins.op_str or f"0x{disp:x}" in ins.op_str) and "ptr [" in ins.op_str:
                hits.append((ins.address,ins.mnemonic,ins.op_str))
                break
        i=j+1
    print("===",name,"hits",len(hits))
    for h in hits[:80]: print(hex(h[0]),h[1],h[2])
