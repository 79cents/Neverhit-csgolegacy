import capstone
from pathlib import Path
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for a in [0x412A0800,0x412A0A00,0x412A0FF0,0x412A1000,0x412A1800,0x412A1FF0,0x412A2000,0x412A23A0,0x4205F000,0x42060000,0x421C0000,0x424A0000,0x42530000,0x42550000,0x42590000,0x433C0000,0x43610000,0x436B0000]:
    print("=====",hex(a),b[a-base:a-base+32].hex())
    for ins in md.disasm(b[a-base:a-base+32],a):
        print(f"  {ins.address:08x} {ins.bytes.hex():<18} {ins.mnemonic} {ins.op_str}")
