from pathlib import Path
base=0x412A0000; b=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
seg=b[0x42050000-base:0x42070000-base]
pat=bytes.fromhex('8b5424088d420c')
pos=[]; i=0
while True:
    i=seg.find(pat,i)
    if i<0: break
    pos.append(base+0x42050000+i); i+=1
print("handler occurrences",len(pos),[hex(x) for x in pos])
# prologue 55 8b ec in range
pat2=bytes.fromhex('558bec'); pos2=[]; i=0
while True:
    i=seg.find(pat2,i)
    if i<0: break
    pos2.append(base+0x42050000+i); i+=1
print("prologues",len(pos2), [hex(x) for x in pos2][-30:])
# last nonzero before 0x42060000 and first nonzero after
for a in [0x42055e00,0x42056000,0x42056400,0x42056500,0x42056600,0x42056800,0x42056a00,0x42057000]:
    blk=b[a-base:a-base+256]
    print(hex(a),blk[:32].hex())
