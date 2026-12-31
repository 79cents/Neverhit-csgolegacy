import capstone,re
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
lo=0x41365CF0
print("head bytes",b[lo-base:lo-base+32].hex())
for i in list(md.disasm(b[lo-base:lo-base+60],lo))[:16]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
# find next prologue 55 89 e5 / 55 8b ec up to 0x41366000
for pat in [b"\x55\x89\xe5",b"\x55\x8b\xec"]:
    pos=[]; i=lo-base+1
    while True:
        j=b.find(pat,i,0x41366500-base)
        if j<0: break
        pos.append(base+j); i=j+1
    print(pat.hex(),[hex(x) for x in pos[:10]])
