import capstone,re
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
start=0x413609A0
print("--- 0x413609A0 ---")
for i in list(md.disasm(b[start-base:start-base+0x100],start))[:60]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
