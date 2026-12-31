#!/usr/bin/env python3
"""Reversible ragebot behavior patch: disable the initial FOV limit.

Pinned NL core (SHA-256 682ce73b...) maps at 0x412A0000.  The initial angular
gate is at 0x41495740.  In its tail the compiled code is:

  0x41495811  ucomiss xmm1, xmm0     ; metric vs converted FOV setting
  0x41495814  ja      0x4149581a     ; metric > FOV -> reject (bl=0)
  0x41495816  mov     bl, 1          ; accept
  0x41495818  jmp     0x4149581c
  0x4149581a  xor     ebx, ebx
  0x4149581c  ... epilogue ...
  0x41495827  mov eax, ebx
  0x4149582f  ret 4

Replacing the two bytes at 0x41495814 (77 04) with NOPs (90 90) makes the
gate fall through to `mov bl,1` for every computed metric.  The FOV>179 early
accept branch remains, the unwind cookie and the epilogue are untouched.

This patch is an experiment on a local test copy.  Use 'status' to verify bytes,
'revert' to restore them (or simply restart the game).
"""
import argparse
import ctypes
import ctypes.wintypes as wt
import json
import time

PATCH_ADDR = 0x41495814
ORIGINAL = b"\x77\x04"         # ja 0x4149581a
PATCHED = b"\x90\x90"          # nop; nop -> always mov bl,1
STATE_PATH = r"D:\nl\neverlose_dll_analysis\fov_gate_patch_state.json"
PROCESS_VM_OPERATION = 0x0008
PROCESS_VM_READ = 0x0010
PROCESS_VM_WRITE = 0x0020
PROCESS_QUERY_INFORMATION = 0x0400

k32 = ctypes.WinDLL("kernel32", use_last_error=True)
k32.OpenProcess.argtypes = [wt.DWORD, wt.BOOL, wt.DWORD]
k32.OpenProcess.restype = wt.HANDLE
k32.ReadProcessMemory.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
k32.ReadProcessMemory.restype = wt.BOOL
k32.WriteProcessMemory.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
k32.WriteProcessMemory.restype = wt.BOOL
k32.VirtualProtectEx.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_size_t, wt.DWORD, ctypes.POINTER(wt.DWORD)]
k32.VirtualProtectEx.restype = wt.BOOL
k32.CloseHandle.argtypes = [wt.HANDLE]


def find_pid():
    import subprocess
    out = subprocess.check_output(["powershell.exe", "-NoProfile", "-Command",
                                   "(Get-Process -Name csgo -ErrorAction SilentlyContinue | Sort-Object StartTime -Descending | Select-Object -First 1).Id"],
                                  text=True).strip()
    if not out:
        raise SystemExit("csgo.exe not running")
    return int(out)


def open_proc(pid):
    h = k32.OpenProcess(PROCESS_VM_OPERATION | PROCESS_VM_READ | PROCESS_VM_WRITE | PROCESS_QUERY_INFORMATION, False, pid)
    if not h:
        raise SystemExit("OpenProcess failed: %d" % ctypes.get_last_error())
    return h


def read_mem(h, addr, n):
    buf = (ctypes.c_ubyte * n)()
    got = ctypes.c_size_t()
    if not k32.ReadProcessMemory(h, ctypes.c_void_p(addr), buf, n, ctypes.byref(got)):
        raise SystemExit("ReadProcessMemory(%#x): %d" % (addr, ctypes.get_last_error()))
    return bytes(buf[:got.value])


def write_mem(h, addr, data):
    buf = ctypes.create_string_buffer(data)
    got = ctypes.c_size_t()
    if not k32.WriteProcessMemory(h, ctypes.c_void_p(addr), buf, len(data), ctypes.byref(got)):
        raise SystemExit("WriteProcessMemory(%#x): %d" % (addr, ctypes.get_last_error()))


def protect_rwx(h, addr):
    old = wt.DWORD()
    if not k32.VirtualProtectEx(h, ctypes.c_void_p(addr), 0x1000, 0x40, ctypes.byref(old)):
        raise SystemExit("VirtualProtectEx(%#x): %d" % (addr, ctypes.get_last_error()))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("mode", choices=["apply", "status", "revert"], nargs="?", default="status")
    ap.add_argument("--pid", type=int, default=0)
    args = ap.parse_args()
    pid = args.pid or find_pid()
    h = open_proc(pid)
    try:
        cur = read_mem(h, PATCH_ADDR, 2)
        if args.mode == "status":
            print("pid=%d addr=%#x bytes=%s (%s)" % (pid, PATCH_ADDR, cur.hex(),
                  "patched(FOV bypass)" if cur == PATCHED else "original" if cur == ORIGINAL else "unexpected"))
            return 0
        if args.mode == "apply":
            if cur == PATCHED:
                print("already patched")
                return 0
            if cur != ORIGINAL:
                raise SystemExit("unexpected gate bytes %s (expected %s)" % (cur.hex(), ORIGINAL.hex()))
            state = {
                "pid": pid, "patch_addr": "0x%08X" % PATCH_ADDR,
                "original_hex": ORIGINAL.hex(), "patched_hex": PATCHED.hex(),
                "purpose": "disable initial FOV limit in point angular gate 0x41495740",
                "installed_at": time.strftime("%Y-%m-%d %H:%M:%S"),
            }
            json.dump(state, open(STATE_PATH, "w", encoding="utf-8"), indent=2)
            protect_rwx(h, PATCH_ADDR)
            write_mem(h, PATCH_ADDR, PATCHED)
            print("applied:", read_mem(h, PATCH_ADDR, 8).hex(), "state", STATE_PATH)
            return 0
        if args.mode == "revert":
            if cur == ORIGINAL:
                print("already original")
                return 0
            if cur != PATCHED:
                raise SystemExit("unexpected gate bytes %s; refusing to revert" % cur.hex())
            protect_rwx(h, PATCH_ADDR)
            write_mem(h, PATCH_ADDR, ORIGINAL)
            print("reverted:", read_mem(h, PATCH_ADDR, 8).hex())
            return 0
    finally:
        k32.CloseHandle(h)


if __name__ == "__main__":
    raise SystemExit(main())
