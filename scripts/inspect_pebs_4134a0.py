import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
for pva in [0x414134CD,0x41413575,0x4141362B,0x414136D1,0x41413786]:
    print("=== PEB",hex(pva))
    prev=None
    for ins in md.disasm(b[pva-base:pva-base+0x300],pva):
        if ins.mnemonic in ("je","jz") and prev and prev.mnemonic=="cmp" and "ptr [" in prev.op_str:
            print(" JEP",hex(ins.address),ins.bytes.hex(),ins.op_str,"prev",prev.op_str); break
        prev=ins
