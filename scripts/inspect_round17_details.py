import capstone,re,struct
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
lo,hi=0x414A5130,0x414A52DB
print("--- PEBs in 0x414A5130 ---")
for a in range(lo,hi-7):
    o=a-base
    if b[o]==0x64 and b[o+1]==0xA1 and b[o+2:o+6]==b"\x30\x00\x00\x00":
        pva=a; print("PEB",hex(pva))
        inc=[]
        for bb in range(max(lo,pva-0x80),pva):
            ob=bb-base; op=b[ob]
            if 0x70<=op<=0x7f and bb+2+struct.unpack_from("b",b,ob+1)[0]==pva: inc.append((bb,op,b[ob:ob+2].hex()))
        print(" entry",[(hex(x),hex(op),h) for x,op,h in inc])
        prev=None
        for ins in md.disasm(b[pva-base:pva-base+0x180],pva):
            if ins.mnemonic in ("je","jz") and prev and prev.mnemonic=="cmp" and "ptr [" in prev.op_str:
                print(" inner",hex(ins.address),ins.bytes.hex(),ins.op_str,"prev",prev.op_str); break
            prev=ins
print("--- disasm 0x414A5130-0x414A5180 ---")
for i in list(md.disasm(b[lo-base:lo-base+0x60],lo))[:30]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- 0x41342AA0-0x41342AD0 ---")
for i in list(md.disasm(b[0x41342AA0-base:0x41342AD0-base],0x41342AA0))[:20]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
