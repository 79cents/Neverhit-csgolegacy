import struct,capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
targets={0x414BA1E0:"4ba1e0",0x414B99E0:"4b99e0",0x414AB5D0:"4ab5d0"}
for t,name in targets.items():
    calls=[]
    for a in range(0x4147A2A0,0x41487D00):
        o=a-base
        if b[o]==0xE8:
            rel=struct.unpack_from("<i",b,o+1)[0]; dst=(a+5+rel)&0xffffffff
            if dst==t: calls.append(a)
    print(name,[hex(x) for x in calls])
    for c in calls[:3]:
        print("--- context around",hex(c))
        for i in md.disasm(b[c-base-96:c-base+24],c-96):
            print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
