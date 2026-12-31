import capstone,struct
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_f2760_deobf2.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in range(0x414F2760,0x414F29F5):
    o=a-base
    if b[o]==0xE8:
        rel=struct.unpack_from("<i",b,o+1)[0]; t=a+5+rel
        if t==0x41B68FE0:
            print("call at",hex(a))
            s=a-40
            # print disasm from likely instruction boundary by starting at a-30 and try known bytes
            for st in [a-32,a-30,a-28,a-26,a-24,a-22]:
                ins=list(md.disasm(b[st-base:a-base+8],st))
                if any(i.address==a for i in ins):
                    for i in ins: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
                    break
