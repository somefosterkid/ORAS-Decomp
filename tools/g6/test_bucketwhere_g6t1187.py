#!/usr/bin/env python3
"""g6t1187: bucketrun --where takes row names, @FILE and a plain list file."""
import sys
import tempfile
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import bucketrun  # noqa: E402

with tempfile.NamedTemporaryFile("w", suffix=".txt") as f:
    f.write("# rows\n0x00100000\t12\nDllBag:0x00001000\n")
    f.flush()
    want = {"0x00100000", "DllBag:0x00001000"}
    assert bucketrun.where_list([f.name]) == want
    assert bucketrun.where_list(["@" + f.name]) == want
assert bucketrun.where_list(["0x00100000"]) == {"0x00100000"}
print("ok")
