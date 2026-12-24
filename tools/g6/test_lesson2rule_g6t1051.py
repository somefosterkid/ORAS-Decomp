"""g6t1051: selftests of the pilot-lesson passes addrarg and fstack (fail-closed cases included)."""
import importlib.util
from pathlib import Path


def _load(name):
    p = Path(__file__).resolve().parent / (name + ".py")
    s = importlib.util.spec_from_file_location(name + "_t1051", p)
    m = importlib.util.module_from_spec(s)
    s.loader.exec_module(m)
    return m


def test_addrarg():
    _load("addrarg").selftest()


def test_fstack():
    _load("fstack").selftest()


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
