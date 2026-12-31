#!/usr/bin/env python3
"""Read (and optionally change) the NL profile FOV setting in a live csgo.exe.

This uses the field layout documented by the exact-core reconstruction in
Neverlose-Blue-cheat-reconstructed/Neverlose/src/point_calculation_gates.cpp:

    profile = *(uint32_t *)0x424F639C
    selector = *(uint8_t *)(profile + 0x106C)
    setting  = *(uint32_t *)(profile + 0x1064 + 4 * selector)

The dynamic read in the Blue 2.0.2 run returned profile 0x6B502008, selector 0,
setting 180 (0xB4), matching the menu's Field of View slider.

Default is read-only. --set N explicitly writes only the current slot. Keep a
note of the printed old value to restore it. Changes are per process and do not
touch the saved config.
"""
import argparse
import ctypes
import ctypes.wintypes as wt
import struct

PROFILE_GLOBAL = 0x424F639C
SELECTOR_OFF = 0x106C
FOV_ARRAY_OFF = 0x1064

k32 = ctypes.WinDLL("kernel32", use_last_error=True)
k32.OpenProcess.argtypes = [wt.DWORD, wt.BOOL, wt.DWORD]
k32.OpenProcess.restype = wt.HANDLE
k32.ReadProcessMemory.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
k32.ReadProcessMemory.restype = wt.BOOL
k32.WriteProcessMemory.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
k32.WriteProcessMemory.restype = wt.BOOL
k32.CloseHandle.argtypes = [wt.HANDLE]


def find_pid():
    import subprocess
    out = subprocess.check_output(["powershell.exe", "-NoProfile", "-Command",
                                   "(Get-Process -Name csgo -ErrorAction SilentlyContinue | Sort-Object StartTime -Descending | Select-Object -First 1).Id"],
                                  text=True).strip()
    if not out:
        raise SystemExit("csgo.exe not running")
    return int(out)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--pid", type=int, default=0)
    ap.add_argument("--set", type=int, default=None, help="new FOV value (0..180); lowers patched buffer")
    args = ap.parse_args()
    pid = args.pid or find_pid()
    h = k32.OpenProcess(0x0008 | 0x0010 | 0x0020 | 0x0400, False, pid)
    if not h:
        raise SystemExit("OpenProcess failed: %d" % ctypes.get_last_error())
    try:
        def read(addr, n):
            buf = (ctypes.c_ubyte * n)()
            got = ctypes.c_size_t()
            if not k32.ReadProcessMemory(h, ctypes.c_void_p(addr), buf, n, ctypes.byref(got)):
                raise SystemExit("ReadProcessMemory(%#x): %d" % (addr, ctypes.get_last_error()))
            return bytes(buf[:got.value])
        def write(addr, data):
            buf = ctypes.create_string_buffer(data)
            got = ctypes.c_size_t()
            if not k32.WriteProcessMemory(h, ctypes.c_void_p(addr), buf, len(data), ctypes.byref(got)):
                raise SystemExit("WriteProcessMemory(%#x): %d" % (addr, ctypes.get_last_error()))
        profile = struct.unpack("<I", read(PROFILE_GLOBAL, 4))[0]
        if not (0x10000 <= profile < 0x80000000):
            raise SystemExit("profile pointer looks invalid: %#x" % profile)
        selector = read(profile + SELECTOR_OFF, 1)[0]
        slot = selector % 16
        fov_addr = profile + FOV_ARRAY_OFF + 4 * slot
        value = struct.unpack("<I", read(fov_addr, 4))[0]
        print("pid=%d profile=0x%08X selector=%d fov_slot=%d fov_addr=0x%08X value=%d" % (
            pid, profile, selector, slot, fov_addr, value))
        if args.set is not None:
            nv = int(args.set)
            if not 0 <= nv <= 180:
                raise SystemExit("FOV must be within 0..180")
            write(fov_addr, struct.pack("<I", nv))
            back = struct.unpack("<I", read(fov_addr, 4))[0]
            print("set value=%d readback=%d" % (nv, back))
    finally:
        k32.CloseHandle(h)


if __name__ == "__main__":
    main()
