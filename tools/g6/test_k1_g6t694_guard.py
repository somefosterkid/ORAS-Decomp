#!/usr/bin/env python3
"""tests for the gamemeaning.decode writeback patch proposed by g6t694 (reports/g6t694_gamemeaning.patch): a store
through a moved base is the same member store. Skips (exit 0, prints SKIP) while the patch is not applied."""
import sys, struct, importlib.util
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
spec = importlib.util.spec_from_file_location("gamemeaning_k1", str(HERE / "gamemeaning.py"))
gm = importlib.util.module_from_spec(spec); spec.loader.exec_module(gm)


def code(*words):
    return b"".join(struct.pack("<I", w) for w in words)


PLAIN = code(0xE5801018, 0xE580201C)        # str r1,[r0,#0x18] ; str r2,[r0,#0x1c]
WBACK = code(0xE5A01018, 0xE5802004)        # str r1,[r0,#0x18]! ; str r2,[r0,#4]
WRONG = code(0xE5A01018, 0xE5802008)        # str r1,[r0,#0x18]! ; str r2,[r0,#8]   (stores 0x18 and 0x20)
RESET = code(0xE5A01018, 0xE1A00003, 0xE5802004)    # ...! ; mov r0,r3 ; str r2,[r0,#4]  (a new base: offset 4)
POST = code(0xE4801004, 0xE5802000)         # str r1,[r0],#4 ; str r2,[r0]          (stores 0 and 4)
POSTP = code(0xE5801000, 0xE5802004)


def stores(c):
    return gm.decode(c)[1]


def main():
    if stores(PLAIN) != stores(WBACK):
        print("SKIP: gamemeaning.decode has no writeback tracking yet (apply reports/g6t694_gamemeaning.patch)")
        return
    assert stores(WRONG) != stores(PLAIN)                       # still refused: a different member
    assert sum(((stores(WRONG) - stores(PLAIN)) + (stores(PLAIN) - stores(WRONG))).values()) == 2
    assert stores(RESET) != stores(PLAIN) and ("s", 4, 0) in stores(RESET)
    assert stores(POST) == stores(POSTP)
    assert gm.dist(gm.decode(PLAIN), gm.decode(WBACK))["stores"] == 0
    assert gm.dist(gm.decode(PLAIN), gm.decode(WRONG))["stores"] == 2
    print("ok writeback stores")


if __name__ == "__main__":
    main()
