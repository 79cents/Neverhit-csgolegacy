import capstone,struct
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\target_core_4c5be0_deobf1.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start in [0x414C6E70,0x414C6E7A,0x414C6E7C,0x414C6E7D,0x414C6E7E,0x414C6E7F,0x414C6E80,0x414C6ECC]:
    print("--- start",hex(start))
    for i in list(md.disasm(b[start-base:start-base+70],start))[:18]: print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
print("--- incoming to 0x414C6E8F..0x414C6ECB from wide range ---")
hits=0
for a in range(0x414C5BE0,0x414CB800):
    o=a-base; op=b[o]; tgt=None
    if 0x70<=op<=0x7f: tgt=a+2+struct.unpack_from("b",b,o+1)[0]
    elif op in (0xE9,0xEB): tgt=(a+5+struct.unpack_from("<i",b,o+1)[0]) if op==0xE9 else (a+2+struct.unpack_from("b",b,o+1)[0])
    elif op==0x0F and 0x80<=b[o+1]<=0x8F: tgt=a+6+struct.unpack_from("<i",b,o+2)[0]
    if tgt is not None and 0x414C6E8F<=tgt<0x414C6ECC:
        print(hex(a),hex(op),b[o:o+6].hex(),"->",hex(tgt)); hits+=1
print("hits",hits)
