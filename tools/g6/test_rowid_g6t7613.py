import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import rowid

KEYS = ["DllBag:0x00001000", "DllBox:0x00002000", "DllField:0x00002000", "0x00431FE0"]


def test_resolve():
    assert rowid.resolve("0x00001000", KEYS) == ("DllBag:0x00001000", [])
    assert rowid.resolve("0x1000", KEYS) == ("0x1000", [])      # under five digits: left to canon_where
    assert rowid.resolve("0x00431FE0", KEYS) == ("0x00431FE0", [])
    assert rowid.resolve("0x00002000", KEYS) == ("0x00002000", ["DllBox:0x00002000", "DllField:0x00002000"])
    assert rowid.resolve("0x00009999", KEYS) == ("0x00009999", [])
    assert rowid.resolve("DllBox:0x00002000", KEYS) == ("DllBox:0x00002000", [])


if __name__ == "__main__":
    test_resolve()
    print("ok")
