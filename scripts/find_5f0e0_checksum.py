import struct,capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_5f0e0_deobf2.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
# find immediate 0x038bad4d and 0x038bad4d little endian
pat=struct.pack("<I",0x038BAD4D)
pos=[]; i=0
while True:
    i=b.find(pat,i)
    if i<0: break
    pos.append(base+i); i+=1
print("imm positions",[hex(x) for x in pos[:20]])
for t in pos[:5]:
    a=t-12
    print("--- around",hex(t),b[a-base:a-base+40].hex())
    for ins in md.disasm(b[a-base:a-base+40],a): print(hex(ins.address),ins.bytes.hex(),ins.mnemonic,ins.op_str)
