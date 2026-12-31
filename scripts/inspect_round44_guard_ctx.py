import capstone
base=0x412A0000; b=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for start,end,label in [(0x41B6D520,0x41B6D570,"b6d543"),(0x41B6DAC0,0x41B6DD00,"b6dceb"),(0x41B663C0,0x41B663F0,"b65ac0_ja1"),(0x41B66410,0x41B664A5,"b65ac0_peb"),(0x41B667D0,0x41B66800,"b65ac0_ja2")]:
    print("---",label,hex(start))
    for i in md.disasm(b[start-base:end-base],start): print(hex(i.address),i.bytes.hex(),i.mnemonic,i.op_str)
