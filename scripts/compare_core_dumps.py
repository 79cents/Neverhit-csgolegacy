import hashlib,numpy as np
base=0x412A0000
paths={'static':r"D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin",'runtime22912':r"D:\nl\neverlose_dll_analysis\core_runtime_dump_22912.bin",'runtime38376':r"D:\nl\neverlose_dll_analysis\core_runtime_dump_38376.bin"}
data={k:np.fromfile(p,dtype=np.uint8) for k,p in paths.items()}
for k,b in data.items(): print(k,len(b),hashlib.sha256(b.tobytes()).hexdigest())
for va,label in [(0x414AE770,'wrapper'),(0x4157105E,'event_listener'),(0x41595380,'command_update'),(0x4147A2A0,'aim_fire_owner')]:
    off=va-base
    print('===',label,hex(va))
    for k in ('runtime22912','runtime38376'):
        a=data['static'][off:off+0x2000]; c=data[k][off:off+0x2000]
        idx=np.flatnonzero(a!=c)
        print(k,'diffbytes',len(idx),'first',idx[:20].tolist())
for k in ('runtime22912','runtime38376'):
    idx=np.flatnonzero(data['static']!=data[k])
    print('global',k,len(idx),'firstAddrs',[hex(base+int(i)) for i in idx[:20]])
