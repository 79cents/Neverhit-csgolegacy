from pathlib import Path
import hashlib
base=0x412A0000; orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes(); b=bytearray(orig)
for a in [0x414C6E8D,0x414C79CD,0x414CAABF,0x414CAB66,0x414CAC1F,0x414CACD9,0x414CAD87,0x414CAE39,0x414CAEF1,0x414CAFDB,0x414CB0A0,0x414CB14A,0x414CB207]:
    o=a-base; op=b[o]; print(hex(a),hex(op)); assert op==0x77; b[o]=0xEB
out=Path(r"D:\nl\neverlose_dll_analysis\target_core_4c5be0_deobf1.bin"); out.write_bytes(b)
print("wrote",out.name,hashlib.sha256(b).hexdigest())
