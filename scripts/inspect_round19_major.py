import capstone,struct
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
def dis(lo,hi,n=80):
    for i in list(md.disasm(b[lo-base:hi-base],lo))[:n]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("=== 0x413F9630 PEB entry ==="); dis(0x413F9628,0x413F96E0,60)
print("=== 0x41400BF0 start ==="); dis(0x41400BF0,0x41400CF0,75)
print("=== 0x4148B920-0x4148B950 ==="); dis(0x4148B920,0x4148B950,25)
print("=== 0x4148B9E0-0x4148BA10 ==="); dis(0x4148B9E0,0x4148BA10,25)
print("=== 0x4149BA98-0x4149BAC8 ==="); dis(0x4149BA98,0x4149BAC8,25)
print("=== 0x4149BB78-0x4149BBA8 ==="); dis(0x4149BB78,0x4149BBA8,25)
