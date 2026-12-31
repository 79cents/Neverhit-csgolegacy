#!/usr/bin/env python3
"""Decrypt the two RCDATA payloads sent by nl_mapper's embedded WSS server.

Format recovered from runtime crypto_capture.log + analysis:
  key   = 16-byte AES-128 key captured at CryptoPP SetKey
  file  = 16-byte IV || AES-128-CBC(PKCS#7) ciphertext

10_101.bin after AES decryption is a small container: a 0x10a-byte header
followed by a raw LZ4 block.  10_102.bin is only 48 bytes after decryption.
"""
import os
import re
import sys
from collections import Counter
from math import log2

from Crypto.Cipher import AES

ROOT = r"D:\nl\neverlose_dll_analysis\nl_mapper_resources"
KEY1 = bytes.fromhex("643831562A4B0F652559061470494A7D")  # d81V*K\x0fe%Y\x06\x14pIJ}
KEY2 = bytes.fromhex("7939727537653359385845376D677641")  # y9ru7e3Y8XE7mgvA (token prefix)


def entropy(data: bytes) -> float:
    if not data:
        return 0.0
    counts = Counter(data)
    return -sum(v / len(data) * log2(v / len(data)) for v in counts.values())


def aes_cbc_decrypt_with_prefix_iv(ct: bytes, key: bytes) -> bytes:
    """IV is the first 16 bytes, ciphertext follows."""
    iv, body = ct[:16], ct[16:]
    plain = AES.new(key, AES.MODE_CBC, iv).decrypt(body)
    pad = plain[-1]
    if not (1 <= pad <= 16 and plain[-pad:] == bytes([pad]) * pad):
        raise ValueError("invalid PKCS#7 padding")
    return plain[:-pad]


def lz4_raw_decompress(src: bytes):
    ip = 0
    out = bytearray()
    seq = 0
    while ip < len(src):
        token = src[ip]
        ip += 1
        lit_len = token >> 4
        if lit_len == 15:
            while True:
                x = src[ip]
                ip += 1
                lit_len += x
                if x != 255:
                    break
        out += src[ip:ip + lit_len]
        ip += lit_len
        if ip >= len(src):
            break
        offset = src[ip] | (src[ip + 1] << 8)
        ip += 2
        match_len = token & 15
        if match_len == 15:
            while True:
                x = src[ip]
                ip += 1
                match_len += x
                if x != 255:
                    break
        match_len += 4
        if offset == 0 or offset > len(out):
            raise ValueError("invalid LZ4 offset %d at input %#x output %#x" % (offset, ip, len(out)))
        for _ in range(match_len):
            out.append(out[-offset])
        seq += 1
    return bytes(out), seq


def printable(data: bytes, limit=512):
    sample = data[:limit]
    return sum(32 <= x < 127 or x in (9, 10, 13) for x in sample) / max(1, len(sample))


def main():
    for name, key in (("10_101.bin", KEY1), ("10_102.bin", KEY1)):
        path = os.path.join(ROOT, name)
        ct = open(path, "rb").read()
        print("=== %s: %d bytes, entropy %.3f ===" % (name, len(ct), entropy(ct)))
        print("  IV(prefix) = %s" % ct[:16].hex())
        plain = aes_cbc_decrypt_with_prefix_iv(ct, key)
        print("  decrypted: %d bytes, entropy %.3f" % (len(plain), entropy(plain)))
        print("  head: %s" % plain[:48].hex())
        dec_path = os.path.join(ROOT, name.replace(".bin", ".dec.bin"))
        open(dec_path, "wb").write(plain)
        print("  saved %s" % dec_path)
        if name == "10_101.bin":
            header = plain[:0x10A]
            print("  header(0x10a): %s ... %s" % (header[:32].hex(), header[-32:].hex()))
            unpacked, seq = lz4_raw_decompress(plain[0x10A:])
            print("  LZ4 raw decompress from +0x10A: %d bytes, %d sequences, entropy %.3f"
                  % (len(unpacked), seq, entropy(unpacked)))
            print("  unpacked head: %s" % unpacked[:64].hex())
            print("  unpacked head repr: %r" % unpacked[:64])
            print("  unpacked tail repr: %r" % unpacked[-96:])
            unpacked_path = os.path.join(ROOT, "10_101.unpacked.bin")
            open(unpacked_path, "wb").write(unpacked)
            print("  saved %s" % unpacked_path)
            for kw in (b"function", b"local ", b"return ", b"ragebot", b"aimbot", b"neverlose",
                       b"kaktusior", b"Config", b"Lua", b"json", b"http", b'{"'):
                hits = [m.start() for m in re.finditer(re.escape(kw), unpacked)]
                print("  keyword %-10r count=%d first=%s" % (kw, len(hits), [hex(x) for x in hits[:6]]))
            strings = [(m.start(), m.group().decode("latin1")) for m in re.finditer(rb"[\x20-\x7e]{5,}", unpacked)]
            print("  strings: %d" % len(strings))
            for off, s in strings[:60]:
                print("    %06x %s" % (off, s[:240]))
            print("  --- longest strings ---")
            longest = sorted(((len(m.group()), m.start(), m.group()[:200])
                              for m in re.finditer(rb"[\x20-\x7e]{8,}", unpacked)), reverse=True)
            for length, off, s in longest[:20]:
                print("    %4d %06x %s" % (length, off, s))
        else:
            print("  repr: %r" % plain)


if __name__ == "__main__":
    main()
