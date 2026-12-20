"""tests of thumb5 (g6t791): python3 -I tools/g6/test_thumb5.py"""
import importlib.util
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
spec = importlib.util.spec_from_file_location("thumb5", HERE / "thumb5.py")
t5 = importlib.util.module_from_spec(spec); spec.loader.exec_module(t5)


def test_variants():
    src = "//@flags: thumbOs\n//! 0x001003E8 f\nint f(short *p) { return *p; }\n"
    v = dict(t5.variants(src))
    assert v["t5"].startswith("//@flags: thumb5Os\n//! 0x001003E8 f\n") and v["t5x"].startswith("//@flags: thumb5\n")
    v = dict(t5.variants(src.replace("thumbOs", "thumb")))
    assert v["t5"].startswith("//@flags: thumb5\n") and v["t5x"].startswith("//@flags: thumb5Os\n")
    # ARM sources, other sets and sources already under the v5 sets are left alone
    assert t5.variants(src.replace("//@flags: thumbOs\n", "")) == []
    assert t5.variants(src.replace("thumbOs", "fpreg")) == [] and t5.variants(src.replace("thumbOs", "thumb5Os")) == []


def test_flagsets_exist():
    toml = (HERE.parents[1] / "project.toml").read_text()
    sets = dict(re.findall(r'^(thumb\w*) = "([^"]*)"', toml, re.M))
    for a, b in (("thumb", "thumb5"), ("thumbOs", "thumb5Os")):
        assert sets[b] == sets[a].replace("--cpu=MPCore", "--cpu=5TE"), (a, b)


if __name__ == "__main__":
    for n, f in sorted(globals().items()):
        if n.startswith("test_"):
            f(); print("ok", n)
