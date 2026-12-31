import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
print("--- 0x4134e630 ---")
for i in md.disasm(b[0x4134E630-base:0x4134E6A0-base],0x4134E630): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
pat=b"\x55\x89\xe5"; pos=[]; i=0x4134E630-base
while True:
    j=b.find(pat,i,0x4134F800-base)
    if j<0: break
    pos.append(base+j); i=j+1
print("prologues 55 89 e5:",[hex(x) for x in pos])
