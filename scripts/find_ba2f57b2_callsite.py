import struct,capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_34e630_deobf3.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in range(0x4134E630,0x41351000):
    o=a-base
    if b[o]==0xE8:
        rel=struct.unpack_from("<i",b,o+1)[0]; t=(a+5+rel)&0xffffffff
        if t==0xba2f57b2:
            print("call at",hex(a))
            for start,end in [(a-80,a+80)]:
                for i in md.disasm(b[start-base:end-base],start): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
