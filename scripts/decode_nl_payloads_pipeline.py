#!/usr/bin/env python3
"""Decode nl_mapper RCDATA 10/101 and 10/102 with the protocol documented by
sofiettes/Neverlose-Blue-cheat-reconstructed.

Pipeline (runtime/server/rust-server/nl_parser/src/pipeline.rs):
  AES-128-CBC, PKCS#7, fixed IV "5aAxpFpna5QqvYMv"
  then LZ4 block, with a 4-byte LE uncompressed size prefix.

KEY = 643831562A4B0F652559061470494A7D (also captured in %TEMP%\\crypto_capture.log).
"""
import hashlib
import os
from collections import Counter
from math import log2

import lz4.block
from Crypto.Cipher import AES

ROOT = r"D:\nl\neverlose_dll_analysis\nl_mapper_resources"
KEY = bytes.fromhex("643831562A4B0F652559061470494A7D")
IV = b"5aAxpFpna5QqvYMv"


def entropy(data: bytes) -> float:
    if not data:
        return 0.0
    c = Counter(data)
    n = len(data)
    return -sum(v / n * log2(v / n) for v in c.values())


def decode(ct: bytes):
    plain_padded = AES.new(KEY, AES.MODE_CBC, IV).decrypt(ct)
    pad = plain_padded[-1]
    if not (1 <= pad <= 16 and plain_padded[-pad:] == bytes([pad]) * pad):
        raise ValueError("invalid PKCS#7 padding")
    decrypted = plain_padded[:-pad]
    size = int.from_bytes(decrypted[:4], "little")
    unpacked = lz4.block.decompress(decrypted[4:], uncompressed_size=size)
    return decrypted, unpacked, size


def main():
    for name in ("10_101.bin", "10_102.bin"):
        ct = open(os.path.join(ROOT, name), "rb").read()
        decrypted, unpacked, size = decode(ct)
        print("=== %s (%d bytes) ===" % (name, len(ct)))
        print("  decrypted pipeline blob: %d bytes, entropy %.3f" % (len(decrypted), entropy(decrypted)))
        print("  declared uncompressed size: %d (0x%x)" % (size, size))
        print("  unpacked: %d bytes, entropy %.3f" % (len(unpacked), entropy(unpacked)))
        print("  unpacked head: %s" % unpacked[:64].hex())
        for suffix, data in (("pipeline.dec", decrypted), ("pipeline.unpacked", unpacked)):
            out = os.path.join(ROOT, name.replace(".bin", "." + suffix + ".bin"))
            open(out, "wb").write(data)
            print("  saved %s sha256=%s" % (out, hashlib.sha256(data).hexdigest()[:16]))
        # Quick content checks
        for needle in (b"skins", b"paintkits", b"ragebot_main", b"Neverpaste", b"Neverlose", b"kaktusior"):
            print("    %-14r %d" % (needle, unpacked.count(needle)))


if __name__ == "__main__":
    main()
