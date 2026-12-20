"""tests of k3_g6t706 (loaded by path): block sampling, the window rule, the map writer."""
import importlib.util
import sys
import tempfile
from pathlib import Path
from types import SimpleNamespace

HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("k3_g6t706", HERE / "k3_g6t706.py")
k3 = importlib.util.module_from_spec(spec)
spec.loader.exec_module(k3)


def test_blocks():
    B = k3.pick_blocks(1000, 10, 30, 706)
    assert len(B) == 10 and all(len(b) == 30 and b == list(range(b[0], b[0] + 30)) for b in B)
    assert B == k3.pick_blocks(1000, 10, 30, 706)                    # fixed seed
    assert len({i for b in B for i in b}) == 300                     # disjoint
    assert k3.pick_blocks(20, 10, 30, 1) == [list(range(20))]        # a short module is one block


def test_windows():
    noise = [1 if i % 10 == 0 else (-1 if i % 10 == 5 else 0) for i in range(200)]
    assert k3.windows(noise, 30, 0.5) == []                          # 10% closer everywhere = per-function accident
    seq = noise[:80] + [1] * 40 + noise[:80]
    W = k3.windows(seq, 30, 0.5)
    assert len(W) == 1 and W[0][0] <= 80 and W[0][1] >= 120 and W[0][2] >= 40
    mixed = [1, -1] * 40                                             # as many farther as closer: not a flag
    assert k3.windows(mixed, 30, 0.5) == []
    holes = [None if i % 2 else 1 for i in range(100)]               # unjudged rows do not count as rows
    assert len(k3.windows(holes, 30, 0.5)) == 1


def test_variants():
    f = " --cpu=MPCore -O3 -Otime --signed_chars --fpmode=fast --apcs=/interwork --no_allow_fpreg_for_nonfpdata --no_rtti "
    g = k3.VARIANTS["fpreg_toggle"](f)
    assert "--no_allow_fpreg" not in g and k3.VARIANTS["fpreg_toggle"](g) == f
    assert " -O2 " in k3.VARIANTS["O2"](f) and k3.VARIANTS["O3"](f) == f
    assert all(v(f).startswith(" ") and v(f).endswith(" ") for v in k3.VARIANTS.values())


def test_reflag():
    assert k3.reflag("//! 0x1 f\nint f();\n", "O2") == "//@flags: O2\n//! 0x1 f\nint f();\n"
    assert k3.reflag("//@flags: fpreg\n//! 0x1 f\n", "O2") == "//@flags: fpregO2\n//! 0x1 f\n"
    assert k3.reflag("//@flags: O2\n//! 0x1 f\n", "O2") is None           # already in the range's set
    assert k3.reflag("//@flags: O2\n//! 0x1 f\n", "O3") == "//! 0x1 f\n"    # back to the defaults
    assert k3.reflag("//@flags: thumb\n//! 0x1 f\n", "Ospace") == "//@flags: thumbOs\n//! 0x1 f\n"
    assert k3.reflag("//! 0x1 f\n", "Ospace") is None                     # no arm -Ospace set in project.toml


def test_ranges_map():
    with tempfile.TemporaryDirectory() as d:
        p, m = Path(d) / "s.tsv", Path(d) / "m.tsv"
        L = ["where\taddr\tvariant\tbase\taligned"]
        for i in range(100):
            L.append("0x%08X\t%08X\tO2\t10\t%d" % (0x100000 + 4 * i, 0x100000 + 4 * i, 5 if 30 <= i < 70 else 10))
            L.append("0x%08X\t%08X\tOspace\t10\t%d" % (0x100000 + 4 * i, 0x100000 + 4 * i, 12))
        p.write_text("\n".join(L) + "\n")
        F = k3.ranges(SimpleNamespace(win=30, rate=0.5, map=str(m)), str(p))
        assert len(F) == 1 and F[0][3] == "O2" and F[0][4] == 40 and F[0][7] == -200
        assert len(m.read_text().splitlines()) == 2


if __name__ == "__main__":
    for n, fn in sorted(globals().items()):
        if n.startswith("test_"):
            fn(); print("ok", n)
