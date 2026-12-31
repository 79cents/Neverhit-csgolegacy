from pathlib import Path
import hashlib
base=0x412A0000
orig=Path(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin").read_bytes()
def patch_func(tag,patches):
    b=bytearray(orig); print("=====",tag)
    for a,kind,old in patches:
        o=a-base; op=b[o]
        if kind=="ja":
            if op==0x77: b[o]=0xEB; disp="short"
            elif op==0x0F and b[o+1]==0x87: b[o]=0x90; b[o+1]=0xE9; disp="near"
            else: raise Exception((hex(a),hex(op),kind))
        elif kind=="jb":
            if op==0x72: b[o]=0xEB; disp="short"
            elif op==0x0F and b[o+1]==0x82: b[o]=0x90; b[o+1]=0xE9; disp="near"
            else: raise Exception((hex(a),hex(op),kind))
        elif kind=="je":
            assert op==0x74,(hex(a),hex(op)); b[o]=0xEB; disp="short"
        print(f"  {hex(a)} {op:02x}->eb ({kind} {disp})")
    out=Path(r"D:\nl\neverlose_dll_analysis")/f"target_core_{tag}_deobf1.bin"; out.write_bytes(b)
    print("wrote",out.name,hashlib.sha256(b).hexdigest())
p399=[(a,"ja",0x77) for a in [0x41399C6B,0x41399FDA,0x4139AE93,0x4139AF4D,0x4139B000,0x4139B0B1,0x4139B154,0x4139B218,0x4139B2C6,0x4139B395,0x4139B454,0x4139B504,0x4139B5B3,0x4139B670,0x4139B730,0x4139B7E1,0x4139B895]]
p399 += [(a,"je",0x74) for a in [0x41399D26,0x41399E1E,0x41399F53,0x4139ADC1]]
patch_func("399c10",p399)
p3fa=[(a,"ja",0x77) for a in [0x413FC8C0,0x413FC97B,0x413FCA30,0x413FCACE,0x413FCB81,0x413FCC40,0x413FCCEC,0x413FCDA0,0x413FCE59,0x413FCF05,0x413FCFBD,0x413FD075,0x413FD118,0x413FD1C9]]
p3fa += [(0x413FC52B,"jb",0x72)]
patch_func("3fa900",p3fa)
