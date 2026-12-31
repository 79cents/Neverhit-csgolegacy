import capstone,re
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
for lo,hi,name in [(0x413F6B40,0x413F6D49,"3f6b40"),(0x413A0E90,0x413A1000,"3a0e90"),(0x4149FB10,0x4149FF34,"49fb10")]:
    print("=====",name)
    for m in re.finditer(re.escape(b"\x64\xa1\x30\x00\x00\x00"),b[lo-base:hi-base]):
        pva=lo+m.start(); print(" PEB",hex(pva)); prev=None
        for ins in list(md.disasm(b[pva-base:pva-base+300],pva)):
            if ins.mnemonic in ("je","jz") and prev and prev.mnemonic=="cmp" and "ptr [" in prev.op_str:
                print("  PEBJE",hex(ins.address),ins.op_str); break
            prev=ins
