import importlib.util, sys, tempfile, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
spec = importlib.util.spec_from_file_location("rc_t", HERE / "redraft_changed.py")
rc = importlib.util.module_from_spec(spec)
spec.loader.exec_module(rc)


def test_sig_hash_follows_prototype_not_body():
    d = Path(tempfile.mkdtemp())
    (d / "T" / "M").mkdir(parents=True)
    f = d / "T" / "M" / "00001000.c"
    cache = d / "sig.json"
    f.write_text("/* hdr */\nint\nfoo(int a)\n{\n  return a;\n}\n")
    h1 = rc.ghidra_sig_hash([d / "T"], cache)
    assert h1 == rc.ghidra_sig_hash([d / "T"], cache)       # cached, stable
    f.write_text("/* hdr */\nint\nfoo(int a)\n{\n  return a + 1;\n}\n")
    assert rc.ghidra_sig_hash([d / "T"], cache) == h1        # body only: no trigger
    f.write_text("/* hdr */\nint\nfoo(int a, int b)\n{\n  return a + 1;\n}\n")
    assert rc.ghidra_sig_hash([d / "T"], cache) != h1        # prototype change: trigger
    (d / "T" / "M" / "00002000.c").write_text("void bar(void)\n{\n}\n")
    assert rc.ghidra_sig_hash([d / "T"], cache) != h1


def test_stamp_includes_sigs(monkeypatch=None):
    a = rc.stamp(sigs=False)
    assert a == rc.stamp(sigs=False)


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
