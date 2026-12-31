#!/usr/bin/env python3
"""Dump the manually-mapped neverlose core from a live csgo.exe and compare to the on-disk resource."""
import ctypes
import ctypes.wintypes as wt
import os
import sys
from collections import Counter

PROCESS_QUERY_INFORMATION = 0x0400
PROCESS_VM_READ = 0x0010
MEM_COMMIT = 0x1000

k32 = ctypes.WinDLL("kernel32", use_last_error=True)


class MEMORY_BASIC_INFORMATION(ctypes.Structure):
    _fields_ = [
        ("BaseAddress", ctypes.c_void_p),
        ("AllocationBase", ctypes.c_void_p),
        ("AllocationProtect", wt.DWORD),
        ("PartitionId", wt.WORD),
        ("RegionSize", ctypes.c_size_t),
        ("State", wt.DWORD),
        ("Protect", wt.DWORD),
        ("Type", wt.DWORD),
    ]


k32.OpenProcess.argtypes = [wt.DWORD, wt.BOOL, wt.DWORD]
k32.OpenProcess.restype = wt.HANDLE
k32.VirtualQueryEx.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.POINTER(MEMORY_BASIC_INFORMATION), ctypes.c_size_t]
k32.VirtualQueryEx.restype = ctypes.c_size_t
k32.ReadProcessMemory.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
k32.ReadProcessMemory.restype = wt.BOOL
k32.CloseHandle.argtypes = [wt.HANDLE]


def read_region(pid, base, size, dump_path):
    h = k32.OpenProcess(PROCESS_QUERY_INFORMATION | PROCESS_VM_READ, False, pid)
    if not h:
        raise OSError("OpenProcess: %d" % ctypes.get_last_error())
    try:
        out = bytearray(size)
        addr = base
        end = base + size
        read_ranges = []
        while addr < end:
            mbi = MEMORY_BASIC_INFORMATION()
            r = k32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi))
            if not r:
                print("VirtualQueryEx failed at %#x: %d" % (addr, ctypes.get_last_error()))
                break
            reg_end = min(end, (mbi.BaseAddress or addr) + mbi.RegionSize)
            if mbi.State == MEM_COMMIT:
                n = ctypes.c_size_t()
                rel = addr - base
                ok = k32.ReadProcessMemory(h, ctypes.c_void_p(addr), (ctypes.c_char * (reg_end - addr)).from_buffer(out, rel), reg_end - addr, ctypes.byref(n))
                if not ok:
                    print("ReadProcessMemory failed at %#x: %d" % (addr, ctypes.get_last_error()))
                else:
                    read_ranges.append((addr, reg_end, mbi.Protect))
            addr = reg_end
            if reg_end == (mbi.BaseAddress or addr):
                break
        open(dump_path, "wb").write(out)
        return bytes(out), read_ranges
    finally:
        k32.CloseHandle(h)


def entropy(data):
    if not data:
        return 0.0
    c = Counter(data)
    n = len(data)
    import math
    return -sum(v / n * math.log2(v / n) for v in c.values())


def main():
    if len(sys.argv) < 2:
        print("usage: dump_runtime_core.py PID")
        return 1
    pid = int(sys.argv[1])
    base = 0x412a0000
    size = 0x3501000
    root = r"D:\nl\neverlose_dll_analysis"
    dump_path = os.path.join(root, "core_runtime_dump_%d.bin" % pid)
    data, ranges = read_region(pid, base, size, dump_path)
    print("dumped %d bytes to %s" % (len(data), dump_path))
    for r in ranges:
        print("  committed %#x-%#x size=%#x protect=%#x" % (r[0], r[1], r[1] - r[0], r[2]))
    original = open(os.path.join(root, r"v153_resources\res_BINARY_101.bin"), "rb").read()
    print("original size", len(original))
    n = min(len(original), len(data))
    diff_runs = []
    start = None
    for i in range(n):
        if data[i] != original[i]:
            if start is None:
                start = i
        else:
            if start is not None:
                diff_runs.append((start, i))
                start = None
    if start is not None:
        diff_runs.append((start, n))
    print("diff runs", len(diff_runs), "diff bytes", sum(b - a for a, b in diff_runs))
    for a, b in diff_runs[:80]:
        print("  %08x - %08x  (%d bytes)  orig=%s dump=%s" % (base + a, base + b, b - a, original[a:a + 16].hex(), data[a:a + 16].hex()))
    # entropy map per 256KB for original and runtime
    print("region entropy (256KB windows):")
    for off in range(0, n, 0x40000):
        seg_o = original[off:off + 0x40000]
        seg_d = data[off:off + 0x40000]
        eo = entropy(seg_o)
        ed = entropy(seg_d)
        chg = sum(1 for x, y in zip(seg_o, seg_d) if x != y)
        if abs(eo - ed) > 0.05 or chg > 1000:
            print("  %08x ent %.3f -> %.3f changed=%d" % (base + off, eo, ed, chg))
    return 0


if __name__ == "__main__":
    sys.exit(main())
