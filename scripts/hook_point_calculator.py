#!/usr/bin/env python3
"""Install/read/remove an in-memory entry hook for the NL point calculator.

Target: core address 0x4149C740 (ordinary point calculator, pinned core
SHA-256 682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e,
base 0x412A0000), as mapped by the Neverlose-Blue 2.0.2 runtime.

The hook only increments a counter.  It preserves flags and all general-purpose
registers, executes the original 5 prologue bytes in the cave, then jumps back
to 0x4149C745.  It installs no remote thread and makes no WinAPI calls from the
injected stub.  Use mode 'read' to check the counter, 'uninstall' to restore the
original five bytes and release the cave.

Run this from an elevated 64-bit shell.  It can access a 32-bit WOW64 target.
"""
import argparse
import ctypes
import ctypes.wintypes as wt
import json
import os
import struct
import time

PATCH_ADDR = 0x4149C740
PROLOGUE = bytes.fromhex("5589E55357")  # push ebp; mov ebp,esp (89 e5 form); push ebx; push edi
RESUME_ADDR = PATCH_ADDR + len(PROLOGUE)
STATE_PATH = r"D:\nl\neverlose_dll_analysis\hook_point_calculator_state.json"

PROCESS_VM_OPERATION = 0x0008
PROCESS_VM_READ = 0x0010
PROCESS_VM_WRITE = 0x0020
PROCESS_QUERY_INFORMATION = 0x0400
MEM_COMMIT = 0x1000
MEM_RESERVE = 0x2000
PAGE_EXECUTE_READWRITE = 0x40
PAGE_READWRITE = 0x04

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


def find_csgo_pid():
    import subprocess
    out = subprocess.check_output(["powershell.exe", "-NoProfile", "-Command",
                                   "(Get-Process -Name csgo -ErrorAction SilentlyContinue | Sort-Object StartTime -Descending | Select-Object -First 1).Id"],
                                  text=True).strip()
    if not out:
        raise RuntimeError("csgo.exe not running")
    return int(out)


def open_process(pid):
    h = k32.OpenProcess(PROCESS_VM_OPERATION | PROCESS_VM_READ | PROCESS_VM_WRITE | PROCESS_QUERY_INFORMATION, False, pid)
    if not h:
        raise OSError("OpenProcess failed: %d" % ctypes.get_last_error())
    return h


def read_bytes(h, addr, size):
    buf = (ctypes.c_ubyte * size)()
    n = ctypes.c_size_t()
    if not k32.ReadProcessMemory(h, ctypes.c_void_p(addr), buf, size, ctypes.byref(n)):
        raise OSError("ReadProcessMemory(%#x): %d" % (addr, ctypes.get_last_error()))
    return bytes(buf[:n.value])


def write_bytes(h, addr, data):
    buf = ctypes.create_string_buffer(data)
    n = ctypes.c_size_t()
    if not k32.WriteProcessMemory(h, ctypes.c_void_p(addr), buf, len(data), ctypes.byref(n)):
        raise OSError("WriteProcessMemory(%#x): %d" % (addr, ctypes.get_last_error()))
    return n.value


def make_jmp(src, dst, n=5):
    return b"\xE9" + struct.pack("<i", dst - (src + n))


def install(pid):
    h = open_process(pid)
    try:
        entry = read_bytes(h, PATCH_ADDR, 16)
        print("entry before:", entry.hex())
        if entry[:5] != PROLOGUE:
            raise RuntimeError("unexpected entry bytes at %#x: %s" % (PATCH_ADDR, entry[:8].hex()))
        cave = k32.VirtualAllocEx(h, None, 0x1000, MEM_COMMIT | MEM_RESERVE, PAGE_EXECUTE_READWRITE)
        if not cave:
            raise OSError("VirtualAllocEx: %d" % ctypes.get_last_error())
        counter = cave + 0x100
        # pushfd; pushad; mov eax, counter; lock inc dword [eax]; popad; popfd;
        # original prologue bytes; jmp resume
        stub = bytearray()
        stub += b"\x9C"                          # pushfd
        stub += b"\x60"                          # pushad
        stub += b"\xB8" + struct.pack("<I", counter)  # mov eax, counter
        stub += b"\xF0\xFF\x00"                  # lock inc dword ptr [eax]
        stub += b"\x61"                          # popad
        stub += b"\x9D"                          # popfd
        stub += PROLOGUE                         # original prologue
        stub += make_jmp(0, RESUME_ADDR, 0)      # placeholder, relocated below
        # fix the final jmp displacement using the real cave address
        jmp_at = (cave + len(stub) - 5) & 0xFFFFFFFF
        stub[-5:] = make_jmp(jmp_at, RESUME_ADDR, 5)
        zero = b"\x00" * 16
        write_bytes(h, cave, bytes(stub))
        write_bytes(h, counter, zero)
        old_prot = wt.DWORD()
        if not k32.VirtualProtectEx(h, ctypes.c_void_p(PATCH_ADDR), 0x1000, PAGE_EXECUTE_READWRITE, ctypes.byref(old_prot)):
            raise OSError("VirtualProtectEx: %d" % ctypes.get_last_error())
        write_bytes(h, PATCH_ADDR, make_jmp(PATCH_ADDR, cave, 5))
        print("cave          : 0x%08X" % cave)
        print("counter       : 0x%08X" % counter)
        print("stub bytes    :", bytes(stub).hex())
        print("entry after   :", read_bytes(h, PATCH_ADDR, 8).hex())
        print("backup bytes  :", entry.hex())
        state = {
            "pid": pid,
            "patch_addr": "0x%08X" % PATCH_ADDR,
            "cave": "0x%08X" % cave,
            "counter": "0x%08X" % counter,
            "original_entry_hex": entry.hex(),
            "resume_addr": "0x%08X" % RESUME_ADDR,
            "protect_old": old_prot.value,
            "installed_at": time.strftime("%Y-%m-%d %H:%M:%S"),
            "note": "counter increments on each call to 0x4149C740 (ordinary point calculator)",
        }
        json.dump(state, open(STATE_PATH, "w", encoding="utf-8"), indent=2)
        print("saved", STATE_PATH)
        return 0
    finally:
        k32.CloseHandle(h)


def read_counter(pid):
    state = json.load(open(STATE_PATH, encoding="utf-8"))
    if int(state["pid"]) != pid:
        print("warning: state pid %s != target pid %s" % (state["pid"], pid))
    h = open_process(pid)
    try:
        counter = int(state["counter"], 16)
        val = struct.unpack("<I", read_bytes(h, counter, 4))[0]
        entry = read_bytes(h, PATCH_ADDR, 8)
        print("pid=%d counter=%d (0x%X) entry=%s cave=%s" % (pid, val, val, entry.hex(), state["cave"]))
    finally:
        k32.CloseHandle(h)


def uninstall(pid):
    state = json.load(open(STATE_PATH, encoding="utf-8"))
    h = open_process(pid)
    try:
        old = bytes.fromhex(state["original_entry_hex"])
        old_prot = wt.DWORD()
        k32.VirtualProtectEx(h, ctypes.c_void_p(PATCH_ADDR), 0x1000, PAGE_EXECUTE_READWRITE, ctypes.byref(old_prot))
        write_bytes(h, PATCH_ADDR, old[:5])
        cave = int(state["cave"], 16)
        if cave:
            k32.VirtualFreeEx(h, ctypes.c_void_p(cave), 0, 0x8000)  # MEM_RELEASE
        print("restored", read_bytes(h, PATCH_ADDR, 16).hex())
    finally:
        k32.CloseHandle(h)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("mode", choices=["install", "read", "uninstall"], nargs="?", default="install")
    ap.add_argument("--pid", type=int, default=0)
    args = ap.parse_args()
    pid = args.pid or find_csgo_pid()
    if args.mode == "install":
        return install(pid)
    if args.mode == "read":
        return read_counter(pid)
    return uninstall(pid)


if __name__ == "__main__":
    raise SystemExit(main())
