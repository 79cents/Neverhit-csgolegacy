import struct,capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_bb250_deobf1.bin","rb").read()
lo,hi=0x414BB250,0x414BB5B0
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for imm in (0xA6703EE9,0xE443550A):
    pat=struct.pack("<I",imm); i=lo-base; found=[]
    while True:
        j=b.find(pat,i,hi-base)
        if j<0: break
        found.append(base+j); i=j+1
    print(hex(imm),[hex(x) for x in found])
    for p in found[:2]:
        start=p-40
        print("--- around",hex(p))
        for ins in md.disasm(b[start-base:start-base+110],start): print(hex(ins.address),ins.bytes.hex(),ins.mnemonic,ins.op_str)
