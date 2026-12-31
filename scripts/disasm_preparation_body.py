import capstone,struct
p=r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin"
b=open(p,"rb").read(); base=0x412A0000
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
print("--- 0x413611C0 ---")
for i in list(md.disasm(b[0x413611C0-base:0x413611C0-base+0x120],0x413611C0))[:70]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
# direct calls from preparation likely range to 0x41362A50, scan region
print("--- direct calls in 0x413611C0..0x41362A50 ---")
for a in range(0x413611C0,0x41362A50):
    o=a-base
    if b[o]!=0xE8: continue
    rel=struct.unpack_from("<i",b,o+1)[0]; tgt=a+5+rel
    if 0x412A0000<=tgt<0x412A0000+len(b):
        print(hex(a),"->",hex(tgt))
