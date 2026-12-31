from pathlib import Path
base=0x412A0000
p=Path(r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf4.bin")
b=bytearray(p.read_bytes())
patches=[(0x4147af7f,0x4147afab,"checksum guard -> 0x4147afab"),
         (0x4147b4bc,0x4147b501,"checksum guard -> 0x4147b501"),
         (0x4147bd0c,0x4147bd4e,"checksum guard -> next PEB guard 0x4147bd4e"),
         (0x414802fd,0x41480337,"checksum guard -> next PEB guard 0x41480337")]
for a,tgt,why in patches:
    o=a-base; assert b[o]==0x74,(hex(a),hex(b[o]))
    rel=b[o+1]; actual=a+2+rel
    print(hex(a),"old target",hex(actual),"expected",hex(tgt),why); assert actual==tgt
    b[o]=0xEB
Path(r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf5.bin").write_bytes(b)
print("wrote deobf5")
