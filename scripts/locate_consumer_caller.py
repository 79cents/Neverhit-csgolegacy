import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
# find prologues
for pat,name in [(b"\x55\x8b\xec","push ebp;mov ebp,esp"),(b"\x55\x89\xe5","push ebp;mov ebp,esp alt"),(b"\x53\x56","push ebx;push esi")]:
    pos=[]; i=0x414C4000-base
    while True:
        j=b.find(pat,i,0x414C4D10-base)
        if j<0: break
        pos.append(base+j); i=j+1
    print(name,[hex(x) for x in pos[-10:]])
print("--- around 0x414c4c80 ---")
for i in md.disasm(b[0x414C4C80-base:0x414C4D20-base],0x414C4C80): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
