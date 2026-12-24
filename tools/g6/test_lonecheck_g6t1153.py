#!/usr/bin/env python3
"""lonecheck refuses what the g6t876 lookup called lone, and accepts a function nobody else shares with."""
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))


def main():
    import lonecheck as L
    if L.parse("Unk_sub_main_004EC6DC_Arg0") != ("code.bin", 0x4EC6DC, 0, None):
        sys.exit("FAIL parse")
    if not (L.CACHE_OK()):
        print("skip: no scan cache"); return
    want = {"Unk_sub_main_004EC6DC_Arg0": False,      # neighbour reads the same flag
            "Unk_sub_main_0045ED9C_Arg0": False,      # one of 13 getters of one class
            "Unk_sub_main_004E89FC_Arg0": False,      # embedded in the caller's object
            "Unk_sub_main_00440968_Arg0": True}
    for k, v in want.items():
        got = L.verdict(k)
        if got[0] != v:
            sys.exit("FAIL %s: %s" % (k, got))
    print("ok")


if __name__ == "__main__":
    main()
