#!/usr/bin/env python3
"""tests of k7_g6t711.py (pure parts: the claim's row filter and the error-draft reader); no compiles."""
import importlib.util
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("k7_g6t711", HERE / "k7_g6t711.py")
k7 = importlib.util.module_from_spec(spec)
spec.loader.exec_module(k7)


def test_claim_rows():
    texts = {"g1": "G", "g2": "G", "g3": "G", "m1": "M", "alt_m": "M", "alt_g": "G", "g4": "G"}
    fam = lambda t: {"G": "g", "M": "m"}.get(t, "?")
    B = {"a": {"status": "differ", "path": "g1"},        # Ghidra best, no alts: in
         "b": {"status": "differ", "path": "g2"},        # Ghidra best, m2c-family alt text: out
         "c": {"status": "differ", "path": "m1"},        # m2c best: out
         "d": {"status": "match", "path": "g3"},         # matched: out
         "e": {"status": "differ", "path": "g3"},        # alt of origin m2c: out
         "f": {"status": "differ", "path": "g4"},        # only a Ghidra-family alt: in
         "g": {"status": "differ", "path": "missing"}}   # unreadable best: out

    def read(p):
        if p not in texts:
            raise OSError(p)
        return texts[p]
    D = {"b": (B["b"], [(5, "permbest", "k", "alt_m")]), "e": (B["e"], [(5, "m2c", "k", "alt_g")]),
         "f": (B["f"], [(5, "variants", "k", "alt_g")])}
    assert k7.claim_rows(B, D, fam, read) == ["a", "f"]


def test_err_alts():
    with tempfile.TemporaryDirectory() as d:
        d = Path(d)
        (d / "code.bin_00100000.cpp").write_text("//! 0x00100000 sub_main_00100000\nvoid f(){}\n")
        (d / "code.bin_00100000_this.cpp").write_text("//! 0x00100000 sub_main_00100000\nvoid f(){}\n")
        (d / "DllX_00000010.cpp").write_text("//! DllX:0x00000010 sub_x\n//@flags: thumb\n")
        (d / "junk.cpp").write_text("int x;\n")
        (d / "code.bin_00100000.cpp.err").write_text("#167\n")
        E = k7.err_alts(d)
        assert sorted(E) == ["0x00100000", "DllX:0x00000010"]
        assert [x[2] for x in E["0x00100000"]] == ["code.bin_00100000", "code.bin_00100000_this"]
        assert all(x[1] == "m2cerr" and x[0] > 100000 for x in E["0x00100000"])


if __name__ == "__main__":
    test_claim_rows()
    test_err_alts()
    print("test_k7_g6t711: 2 ok")
    sys.exit(0)
