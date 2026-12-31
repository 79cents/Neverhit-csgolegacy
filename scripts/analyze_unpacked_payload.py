#!/usr/bin/env python3
"""Inspect the decompressed 10_101 payload: msgpack header object, embedded locale JSON, trailer."""
import json
import os
import re
import sys

UNPACKED = r"D:\nl\neverlose_dll_analysis\nl_mapper_resources\10_101.unpacked.bin"
OUTDIR = r"D:\nl\neverlose_dll_analysis\unpacked_dump"


def main():
    os.makedirs(OUTDIR, exist_ok=True)
    b = open(UNPACKED, "rb").read()
    print("unpacked size", len(b), hex(len(b)))
    print("header token", b[:20])
    declared_obj_len = int.from_bytes(b[0x18:0x1c], "little")
    print("object length field", declared_obj_len, hex(declared_obj_len),
          "object ends", hex(0x1c + declared_obj_len))
    trailer_start = 0x1c + declared_obj_len
    trailer = b[trailer_start:]
    print("trailer size", len(trailer), hex(len(trailer)))
    # Locate JSON
    j = b.find(b"{\r\n", trailer_start)
    print("first JSON brace at", hex(j), repr(b[j:j + 80]))
    if j >= 0:
        # Binary trailer data follows the JSON, so ignore undecodable bytes after its closing brace.
        txt = b[j:].decode("utf-8", errors="ignore")
        obj, end = json.JSONDecoder().raw_decode(txt)
        consumed = len(txt[:end].encode("utf-8"))
        endabs = j + consumed
        print("JSON ok: chars", end, "bytes", consumed, "ends at", hex(endabs))
        print("top-level keys", list(obj.keys()))
        out = os.path.join(OUTDIR, "10_101_locale.json")
        json.dump(obj, open(out, "w", encoding="utf-8"), ensure_ascii=False, indent=2)
        print("saved", out, os.path.getsize(out))
        for k, v in obj.items():
            if isinstance(v, dict):
                print("  %s: %d entries" % (k, len(v)))
                sub = {}
                for kk, vv in v.items():
                    if isinstance(vv, dict):
                        sub[kk] = len(vv)
                for kk, n in sorted(sub.items(), key=lambda kv: -kv[1]):
                    print("     %s: %d" % (kk, n))
        # Count leaf strings and ragebot-related keys
        def walk(o, path=""):
            if isinstance(o, dict):
                for kk, vv in o.items():
                    yield from walk(vv, path + "/" + kk if path else kk)
            else:
                yield path, o
        leaves = list(walk(obj))
        print("leaf entries", len(leaves))
        rk = [(p, v) for p, v in leaves if "ragebot" in p.lower()]
        print("ragebot leaves", len(rk))
        prefix = {}
        for p, v in rk:
            parts = p.split("/")
            key = "/".join(parts[:3])
            prefix[key] = prefix.get(key, 0) + 1
        for key, n in sorted(prefix.items(), key=lambda kv: -kv[1])[:30]:
            print("  ragebot group %-80s %d" % (key, n))
        # print all non-tooltip visible labels grouped for the ragebot area
        for p, v in rk[:120]:
            if isinstance(v, str) and not p.lower().endswith("tooltip"):
                print("  %s = %s" % (p, v[:100]))
        # Trailer after JSON
        tail = b[endabs:]
        print("after-JSON offset", hex(endabs), "tail len", len(tail))
        print("tail head hex", tail[:128].hex())
        print("tail repr", repr(tail[:300]))
        # Find human-readable strings in tail
        ss = [(m.start(), m.group().decode("latin1")) for m in re.finditer(rb"[\x20-\x7e]{5,}", tail)]
        print("tail strings", len(ss))
        for off, s in ss[:80]:
            print("  +%04x %s" % (off, s[:200]))
        open(os.path.join(OUTDIR, "10_101_trailer.bin"), "wb").write(tail)
    # Language-table-ish parse of trailer prefix before JSON
    if j >= 0:
        pre = b[trailer_start:j]
        print("pre-JSON bytes", len(pre), repr(pre[:64]))
        # length-prefixed UTF-8 strings separated by small binary fields
        pos = 0
        count = 0
        while pos + 4 <= len(pre):
            n = int.from_bytes(pre[pos:pos + 4], "little")
            if 1 <= n <= 200 and pos + 4 + n <= len(pre):
                try:
                    s = pre[pos + 4:pos + 4 + n].decode("utf-8")
                    if all(ch.isprintable() for ch in s):
                        print("  @%03x len=%d %r" % (pos, n, s))
                        pos += 4 + n
                        # skip separator (usually 2-4 zero bytes)
                        while pos < len(pre) and pre[pos] == 0 and pos + 4 <= len(pre):
                            # only skip zeros that are not a new plausible length field
                            if pre[pos:pos + 4] != b"\x00\x00\x00\x00":
                                break
                            pos += 4
                        count += 1
                        continue
                except UnicodeDecodeError:
                    pass
            pos += 1
            if count > 40:
                break


if __name__ == "__main__":
    main()
