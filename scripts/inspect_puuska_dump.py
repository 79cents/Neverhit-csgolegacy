import os,zipfile,re,hashlib,collections
z=zipfile.ZipFile(os.path.join(r"D:\nl\reversework\git_refs\_zips","puuska_neverlose-dump.zip"))
b=z.read("neverlose-dump-HEAD/dump.bin")
print("dump size",len(b),"sha",hashlib.sha256(b).hexdigest())
print("head",b[:64].hex())
for s in [b"Neverlose",b"neverlose",b"ragebot",b"resolver",b"Neverwin",b"Neverwin.pdb",b"uniform_random",b"lua",b"anti-aim",b"anti_aim"]:
    print(s, b.count(s))
strs=re.findall(rb"[\x20-\x7e]{8,}",b)
print("ascii strings",len(strs))
for s in strs[:80]:
    print(s[:160].decode("latin1"))
# compare snippets from target core: count 64-byte chunks present
core=open(r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin","rb").read()
for off in range(0,len(b)-64,4096):
    if b[off:off+64] in core:
        print("target core contains chunk at dump+",hex(off)); break
print("longest common?","not computed")
