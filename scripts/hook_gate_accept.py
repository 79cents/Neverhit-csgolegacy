#!/usr/bin/env python3
"""Count Ragebot initial-FOV-gate acceptances in a live Blue 2.0.2 csgo.exe.

The point-calculator entry hook counts every call, including candidates rejected
by the angle gate.  This second hook instruments the gate after its comparison:

  0x41495816  mov bl,1        ; accept
  0x41495818  jmp 0x4149581c
  0x4149581a  xor ebx,ebx     ; reject (bl=0)
  0x4149581c  mov ecx,[esp+1c]; xor ecx,esp ; stack-cookie check follows

We replace the 6-byte region at 0x4149581c with a jump to a code cave.  The stub
preserves flags/registers, adds BL (0 or 1) to a counter, executes the original
six bytes and jumps back to 0x41495822.  Thus it counts the gate's Boolean result,
not merely how often the point calculator was entered.

Use with the FOV gate patch at 0x41495814 to demonstrate the FOV-bypass effect:
FOV=0 original should make this counter collapse; after the NOP patch it should
return to the baseline.  Restore FOV=180 at the end.
"""
import argparse
import ctypes
import ctypes.wintypes as wt
import json
import os
import struct
import time

PATCH_ADDR = 0x4149581C
RESUME_ADDR = 0x41495822
ORIGINAL = bytes.fromhex("8b4c241c31e1")  # mov ecx,[esp+1c]; xor ecx,esp
PATCH_LEN = len(ORIGINAL)
STATE_PATH = r"D:\nl\neverlose_dll_analysis\hook_gate_accept_state.json"
PROCESS_VM_OPERATION = 0x0008
PROCESS_VM_READ = 0x0010
PROCESS_VM_WRITE = 0x0020
PROCESS_QUERY_INFORMATION = 0x0400
MEM_COMMIT = 0x1000
MEM_RESERVE = 0x2000
PAGE_EXECUTE_READWRITE = 0x40
MEM_RELEASE = 0x8000

k32 = ctypes.WinDLL("kernel32", use_last_error=True)
k32.OpenProcess.argtypes = [wt.DWORD, wt.BOOL, wt.DWORD]
k32.OpenProcess.restype = wt.HANDLE
k32.VirtualAllocEx.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_size_t, wt.DWORD, wt.DWORD]
k32.VirtualAllocEx.restype = ctypes.c_void_p
k32.VirtualFreeEx.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_size_t, wt.DWORD]
k32.VirtualFreeEx.restype = wt.BOOL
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


def open_proc(pid, write=True):
    access = PROCESS_VM_OPERATION | PROCESS_VM_READ | PROCESS_QUERY_INFORMATION
    if write:
        access |= PROCESS_VM_WRITE
    h = k32.OpenProcess(access, False, pid)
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


def make_jmp(src, dst, n=5):
    return b"\xE9" + struct.pack("<i", dst - (src + n))


def install(pid):
    if os.path.exists(STATE_PATH):
        print("state file already exists; uninstall first. %s" % STATE_PATH)
        return 1
    h = open_proc(pid)
    try:
        cur = read_mem(h, PATCH_ADDR, PATCH_LEN + 8)
        print("gate tail before:", cur.hex())
        if cur[:PATCH_LEN] != ORIGINAL:
            raise SystemExit("unexpected bytes at %#x: %s" % (PATCH_ADDR, cur[:PATCH_LEN].hex()))
        cave = k32.VirtualAllocEx(h, None, 0x1000, MEM_COMMIT | MEM_RESERVE, PAGE_EXECUTE_READWRITE)
        if not cave:
            raise SystemExit("VirtualAllocEx failed: %d" % ctypes.get_last_error())
        counter = cave + 0x100
        stub = bytearray()
        stub += b"\x9C"                              # pushfd
        stub += b"\x60"                              # pushad
        stub += b"\x0F\xB6\xC3"                      # movzx eax, bl
        stub += b"\xBA" + struct.pack("<I", counter) # mov edx, counter
        stub += b"\xF0\x01\x02"                      # lock add [edx], eax
        stub += b"\x61"                              # popad
        stub += b"\x9D"                              # popfd
        stub += ORIGINAL                             # original 6 bytes
        jmp_at = (cave + len(stub)) & 0xFFFFFFFF
        stub += make_jmp(jmp_at, RESUME_ADDR, 5)
        write_mem(h, cave, bytes(stub))
        write_mem(h, counter, b"\x00" * 4)
        old = wt.DWORD()
        if not k32.VirtualProtectEx(h, ctypes.c_void_p(PATCH_ADDR), 0x1000, PAGE_EXECUTE_READWRITE, ctypes.byref(old)):
            raise SystemExit("VirtualProtectEx failed: %d" % ctypes.get_last_error())
        patch = make_jmp(PATCH_ADDR, cave, 5)
        patch += b"\x90" if PATCH_LEN == 6 else b""
        write_mem(h, PATCH_ADDR, patch[:PATCH_LEN])
        print("cave         : 0x%08X" % cave)
        print("accept count : 0x%08X" % counter)
        print("stub bytes   :", bytes(stub).hex())
        print("gate after   :", read_mem(h, PATCH_ADDR, 12).hex())
        json.dump({
            "pid": pid, "patch_addr": "0x%08X" % PATCH_ADDR, "cave": "0x%08X" % cave,
            "counter": "0x%08X" % counter, "original_hex": ORIGINAL.hex(),
            "resume_addr": "0x%08X" % RESUME_ADDR,
            "installed_at": time.strftime("%Y-%m-%d %H:%M:%S"),
            "purpose": "add BL (0/1) at angular-gate tail to count accepted points",
        }, open(STATE_PATH, "w", encoding="utf-8"), indent=2)
        print("saved", STATE_PATH)
        return 0
    finally:
        k32.CloseHandle(h)


def read_counter(pid):
    st = json.load(open(STATE_PATH, encoding="utf-8"))
    h = open_proc(pid, write=False)
    try:
        val = struct.unpack("<I", read_mem(h, int(st["counter"], 16), 4))[0]
        cur = read_mem(h, PATCH_ADDR, 12)
        print("pid=%d accept_counter=%d (0x%X) gate_bytes=%s cave=%s" % (pid, val, val, cur.hex(), st["cave"]))
        return val
    finally:
        k32.CloseHandle(h)


def uninstall(pid):
    st = json.load(open(STATE_PATH, encoding="utf-8"))
    h = open_proc(pid)
    try:
        old = wt.DWORD()
        k32.VirtualProtectEx(h, ctypes.c_void_p(PATCH_ADDR), 0x1000, PAGE_EXECUTE_READWRITE, ctypes.byref(old))
        write_mem(h, PATCH_ADDR, ORIGINAL)
        k32.VirtualFreeEx(h, ctypes.c_void_p(int(st["cave"], 16)), 0, MEM_RELEASE)
        os.remove(STATE_PATH)
        print("restored gate tail:", read_mem(h, PATCH_ADDR, 12).hex())
        return 0
    finally:
        k32.CloseHandle(h)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("mode", choices=["install", "read", "uninstall"], nargs="?", default="read")
    ap.add_argument("--pid", type=int, default=0)
    a = ap.parse_args()
    pid = a.pid or find_pid()
    if a.mode == "install":
        return install(pid)
    if a.mode == "read":
        read_counter(pid)
        return 0
    return uninstall(pid)


if __name__ == "__main__":
    raise SystemExit(main())
