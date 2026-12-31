import capstone,struct
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
# scan for direct calls to 0x414f30c0
pat=b"\xe8"
hits=[]
for a in range(0x414ae770,0x414af700):
    o=a-base
    if b[o]!=0xE8: continue
    rel=struct.unpack_from("<i",b,o+1)[0]
    tgt=a+5+rel
    if tgt==0x414f30c0:
        hits.append(a)
print("calls to 414f30c0",[hex(x) for x in hits])
for a in hits:
    print("--- around",hex(a))
    for i in list(md.disasm(b[a-base-16:a-base+40],a-16))[:20]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
