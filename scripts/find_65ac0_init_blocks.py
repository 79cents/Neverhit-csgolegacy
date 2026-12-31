import struct,capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_65ac0_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
lo,hi=0x41B65AC0,0x41B66D15
targets=[]
for a in range(lo,hi-5):
    o=a-base
    if b[o]==0xE8:
        rel=struct.unpack_from("<i",b,o+1)[0]; t=(a+5+rel)&0xffffffff
        if t==0x41B89800: targets.append(a)
print("calls to 41b89800:",len(targets),[hex(x) for x in targets])
for a in targets:
    print("==== call at",hex(a))
    # show pushes before and 60 bytes after disasm
    start=a-20; end=min(hi,a+90)
    for i in md.disasm(b[start-base:end-base],start):
        mark=" <-- CALL" if i.address==a else ""
        print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str,mark)
# search immediate salt bytes
for imm in (0x0DB4286D,0x97B54024,0x877B7F0D,0x72822E7F,0x801EE124):
    pat=struct.pack("<I",imm); pos=[]; i=lo-base
    while True:
        j=b.find(pat,i,hi-base)
        if j<0: break
        pos.append(base+j); i=j+1
    print("imm",hex(imm),[hex(x) for x in pos])
