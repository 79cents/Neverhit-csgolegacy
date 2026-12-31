import ctypes, ctypes.wintypes as wt, sys, json
pid=int(sys.argv[1]); addr=int(sys.argv[2],0)
k=ctypes.WinDLL('kernel32',use_last_error=True)
h=k.OpenProcess(0x0400|0x0010,False,pid)
out={'pid':pid,'addr':hex(addr),'handle':int(h),'err':ctypes.get_last_error()}
if h:
    class MBI(ctypes.Structure):
        _fields_=[('BaseAddress',ctypes.c_void_p),('AllocationBase',ctypes.c_void_p),('AllocationProtect',wt.DWORD),('PartitionId',wt.WORD),('RegionSize',ctypes.c_size_t),('State',wt.DWORD),('Protect',wt.DWORD),('Type',wt.DWORD)]
    k.VirtualQueryEx.argtypes=[wt.HANDLE,ctypes.c_void_p,ctypes.POINTER(MBI),ctypes.c_size_t]
    k.VirtualQueryEx.restype=ctypes.c_size_t
    m=MBI(); r=k.VirtualQueryEx(h,ctypes.c_void_p(addr),ctypes.byref(m),ctypes.sizeof(m))
    out.update({'r':r,'base':hex(m.BaseAddress or 0),'alloc':hex(m.AllocationBase or 0),'size':hex(m.RegionSize),'state':hex(m.State),'protect':hex(m.Protect),'type':hex(m.Type)})
    k.CloseHandle(h)
print(json.dumps(out))
