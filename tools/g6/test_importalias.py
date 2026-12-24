"""tests for importalias (loads the tool by path)."""
import importlib.util
from pathlib import Path

spec = importlib.util.spec_from_file_location("importalias", Path(__file__).with_name("importalias.py"))
ia = importlib.util.module_from_spec(spec)
spec.loader.exec_module(ia)

TABLE = {("DllBag", "00000228"): ("0x001235A8", ""), ("DllBox", "00000260"): ("0x002FFAAC", "_ZdlPv"),
         ("DllX", "000001E0"): ("DllY:0x00000400", "")}
DEM = {"_Z17f_DllBag_00000228Pv": "f_DllBag_00000228(void*)", "_Z15f_DllX_000001e0v": "f_DllX_000001e0()",
       "_Z17f_DllBox_00000260Pv": "f_DllBox_00000260(void*)", "_Z3foov": "foo()"}


def test_stub_key():
    assert ia.stub_key("f_DllX_000001e0()") == ("DllX", "000001E0")
    assert ia.stub_key("foo()") is None


def test_resolve():
    r = ia.resolve(list(DEM), DEM, {"0x001235A8": "_Z5sdk_av", "DllY:0x00000400": "_ZN1Y1fEv"}, TABLE)
    assert r["_Z17f_DllBag_00000228Pv"] == ("_Z5sdk_av", "tree")
    assert r["_Z17f_DllBox_00000260Pv"] == ("_ZdlPv", "host")
    assert r["_Z15f_DllX_000001e0v"] == ("_ZN1Y1fEv", "tree")      # lowercase hex stub name
    assert "_Z3foov" not in r


def test_resolve_target_not_defined():
    assert ia.resolve(["_Z17f_DllBag_00000228Pv"], DEM, {}, TABLE) == {}


def test_host_names():
    assert ia.HOST.match("_ZdlPv") and ia.HOST.match("memcpy") and not ia.HOST.match("sub_001235A8")


def test_table_current():
    for g in ia.GAMES:
        assert ia.table_path(g).read_text() == ia.render(g)


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
