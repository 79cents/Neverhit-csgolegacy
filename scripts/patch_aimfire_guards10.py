from pathlib import Path
base=0x412A0000
p=Path(r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf9.bin")
b=bytearray(p.read_bytes())
for a,old,new,why in [(0x4147be1e,0x75,0xEB,"non-null vtable guard -> jmp 0x4147be46"),
                      (0x4147ef71,0x75,0xEB,"non-null vtable guard -> jmp 0x4147ef9c"),
                      (0x41483c79,0x72,0xEB,"cmp eax,0x41 jb -> jmp 0x41483c9d")]:
    o=a-base; print(hex(a),hex(b[o]),"->",hex(new),why); assert b[o]==old; b[o]=new
Path(r"D:\nl\neverlose_dll_analysis\target_core_aimfire_deobf10.bin").write_bytes(b)
print("wrote aimfire deobf10")
