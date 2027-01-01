import capstone
from pathlib import Path
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
def dis(a,n=256):
    print("=====",hex(a))
    for ins in md.disasm(b[a-base:a-base+n],a):
        print(f"{ins.address:08x} {ins.bytes.hex():<20} {ins.mnemonic} {ins.op_str}")
        if ins.mnemonic in ("ret","retn","retf"): break
dis(0x412A0A00,200)
dis(0x44790A00,128)
dis(0x412A1000,64)
dis(0x412A1014,220)
