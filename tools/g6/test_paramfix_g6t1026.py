#!/usr/bin/env python3
"""tests of g6t1026 (tool:paramfix): argshift meaning kind (regfix.argshift), regtrace paramshift guard, mwcensus fold,
bestof argfix correction origin. No game data: the game's entry registers are set in regfix._ENTRY."""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))


def load(name):
    spec = importlib.util.spec_from_file_location(name, HERE / (name + ".py"))
    mod = importlib.util.module_from_spec(spec)
    sys.modules[name] = mod
    spec.loader.exec_module(mod)
    return mod


regfix = load("regfix")
W = "0x7FFF0000"
SRC = ('//! 0x7FFF0000 sub_main_7FFF0000\n'
       'extern "C" int sub_main_7FFF0000(s32 unused, s32 arg0, int *p)\n{\n'
       '  return arg0 + *p;\n}\n')


def test_argshift_counts_fillers_on_read_registers():
    assert regfix.argshift(W, SRC, live=frozenset({"r0", "r1", "r2"})) == 1     # game reads r0: the filler is a real argument
    assert regfix.argshift(W, SRC, live=frozenset({"r1", "r2"})) == 0           # game leaves r0 unread: an honest filler
    assert regfix.argshift(W, SRC.replace("s32 unused, ", ""), live=frozenset({"r0", "r1"})) == 0
    assert regfix.argshift("0x7FFF0004", SRC, live=frozenset({"r0"})) == 0      # another function's head
    assert regfix.argshift(W, SRC.replace('extern "C" ', ""), live=frozenset({"r0"})) == 0   # C++ head: mangled, not judged here
    wide = SRC.replace("(s32 unused, s32 arg0, int *p)", "(s64 a, s32 unused, int *p)")
    assert regfix.argshift(W, wide, live=frozenset({"r2"})) == 1                # after a 64-bit pair the filler sits on r2


def test_argdead_g6t1083():
    nof = SRC.replace("s32 unused, ", "")                                       # (s32 arg0, int *p) on r0, r1
    assert regfix.argdead(W, nof, live=frozenset({"r1", "r2"})) == 1            # game ignores r0: arg0 one register off
    assert regfix.argshift(W, nof, live=frozenset({"r1", "r2"})) == 1           # folded into the argshift kind
    assert regfix.argdead(W, nof, live=frozenset({"r0", "r1"})) == 0
    assert regfix.argdead(W, nof, live=frozenset({"r1", "r2"}), homed=True) == 0  # push {r0..}: reads unknown
    assert regfix.argdead(W, SRC, live=frozenset({"r1", "r2"})) == 0            # the honest filler is not counted
    unused = nof.replace("return arg0 + *p;", "return *p;")
    assert regfix.argdead(W, unused, live=frozenset({"r1"})) == 0              # an unused parameter is harmless


def test_entry_scan_g6t1083():
    assert regfix.entry_scan(["push {r4, lr}", "cmp r2, #6", "mov r0, r1", "ldrlo pc, [pc, r2, lsl #2]"]) == \
        (False, frozenset({"r1", "r2", "r3"}))                                  # DllBattle 0x31648: r0 overwritten
    assert "r0" in regfix.entry_scan(["push {r3, lr}", "mov r6, r1", "bl #0x730"])[1]   # r0 handed to the call
    assert regfix.entry_scan(["push {r0, r1, r2, r3, r4, lr}", "mov r0, #1"])[0]


def test_regtrace_paramshift_skips_read_registers():
    regtrace = load("regtrace")
    src = ('//! 0x7FFF0000 sub_main_7FFF0000\n'
           'extern "C" int sub_main_7FFF0000(int *p, int q);\n'
           'extern "C" int sub_main_7FFF0000(int *p, int q)\n{\n'
           '  return q + *p;\n}\n')
    old = dict(regfix._ENTRY)
    try:
        regfix._ENTRY[W] = frozenset({"r0", "r1"})
        sh = [t for k, t in regtrace.param_candidates(src, "sub_main_7FFF0000") if k == "paramshift"]
        assert sh == [], "a filler on r0 / r1 that the game reads is refused"
        regfix._ENTRY[W] = frozenset({"r1"})
        sh = [t for k, t in regtrace.param_candidates(src, "sub_main_7FFF0000") if k == "paramshift"]
        assert len(sh) == 1 and "(int unused_g6, int * p, int q)" in sh[0], sh    # r0 unread by the game: the shift stays
        regfix._ENTRY[W] = None
        sh = [t for k, t in regtrace.param_candidates(src, "sub_main_7FFF0000") if k == "paramshift"]
        assert len(sh) == 2, "game unreadable: unchanged behaviour (both shifts)"
    finally:
        regfix._ENTRY.clear()
        regfix._ENTRY.update(old)


def test_mwcensus_fold():
    mw = load("mwcensus")
    allr = {"a": ("a", "k1", "width", ""), "b": ("b", "old", "fconv", "")}
    mw.fold(allr, [("a", "k1", "argshift", ""), ("b", "new", "argshift", ""), ("c", "k3", "argshift", "")])
    assert allr["a"][2] == "width,argshift"
    assert allr["b"] == ("b", "new", "argshift", "")
    assert allr["c"][2] == "argshift"


def test_bestof_correction_origin():
    bestof = load("bestof")
    assert bestof._correction("argfix", "argshift")
    assert bestof._correction("fconv", "width,fconv")
    assert not bestof._correction("argfix", "fconv")
    assert not bestof._correction("beam", "argshift")
    assert not bestof._correction("argfix", "")


def test_wrongkinds_has_argshift():
    gm = load("gamemeaning")
    assert gm.wrongkinds({"argshift": 1}) == ["argshift"]
    assert gm.wrongkinds({"argshift": 0, "width": 0}) == []


def test_argfix_unshift():
    af = load("argfix")
    src = ('//! 0x7FFF0000 sub_main_7FFF0000\n'
           'extern "C" int sub_main_7FFF0000(s32 unused, s32 arg0, int *p);\n'
           'extern "C" int other(s32 unused, s32 arg0, int *p);\n'
           'extern "C" int sub_main_7FFF0000(s32 unused, s32 arg0, int *p)\n{\n'
           '  return arg0 + *p;\n}\n')
    t = af.unshift(W, src, frozenset({"r0", "r1", "r2"}))
    assert t.count("sub_main_7FFF0000(s32 arg0, int *p)") == 2, t      # definition + its prototype
    assert "other(s32 unused, s32 arg0, int *p);" in t                  # another symbol's prototype stays
    assert regfix.argshift(W, t, live=frozenset({"r0", "r1", "r2"})) == 0
    assert af.unshift(W, src, frozenset({"r1", "r2"})) is None          # r0 unread by the game: an honest filler
    named = src.replace("return arg0 + *p;", "return unused + *p;")
    assert af.unshift(W, named, frozenset({"r0"})) is None              # a named parameter is no filler


def test_constparam_skips_address_taken_params():
    cp = load("constparam")
    src = ('//! 0x7FFF0000 sub_X\nextern "C" void f(s32 *);\n'
           'extern "C" void sub_X(u8 *arg0, s32 arg1) {\n    f(&arg1);\n    arg0[4] = 1;\n}\n')
    assert cp.addr_params(src, cp.find_def(src)) == ["arg1"]
    assert cp.variants(src) == []           # no _body(.., k0) helper: the game homes arg1 (push {r0-r3})
    for other in ("f(&arg0[1])", "f(&arg0->x)", "f((s32 *) arg0)"):
        t = src.replace("f(&arg1)", other)
        assert cp.addr_params(t, cp.find_def(t)) == [], other


def test_homecopy_rewrite():
    hc = load("homecopy")
    src = ('extern "C" void g(s32 *);\n'
           'extern "C" void f(u8 *arg0, s32 arg1) {\n'
           '    s32 sp8;\n'
           '    sp8 = arg1;\n'
           '    g(&sp8);\n'
           '    arg0[0] = (u8) sp8;\n'
           '}\n')
    t, n = hc.rewrite(src)
    assert n == 1 and "g(&arg1);" in t and "arg0[0] = (u8) arg1;" in t and "sp8" not in t, t
    gh = src.replace("sp8", "uStack_24").replace("arg1", "param_2").replace("arg0", "param_1")
    t, n = hc.rewrite(gh)
    assert n == 1 and "g(&param_2);" in t
    # refused: the parameter read again after the copy, another type, no address taken, two assignments
    for bad in (src.replace("arg0[0] = (u8) sp8;", "arg0[0] = (u8) arg1;"),
                src.replace("    s32 sp8;", "    u16 sp8;"),
                src.replace("g(&sp8);", "g((s32 *) arg0);"),
                src.replace("g(&sp8);", "g(&sp8);\n    sp8 = 3;")):
        assert hc.rewrite(bad)[1] == 0, bad


def test_mwcensus_merge_keeps_argshift():
    import tempfile
    mw = load("mwcensus")
    with tempfile.TemporaryDirectory() as td:
        d = Path(td)
        keep = (mw.SW, mw.OUT, mw.ARGSHIFT)
        mw.SW, mw.OUT, mw.ARGSHIFT = d, d / "meaning_wrong.tsv", d / "mw_argshift.tsv"
        try:
            (d / "mw_shard_0.tsv").write_text("where\tkey\tkinds\terr\na\tk1\twidth\t\nb\tk2\t\t\n")
            mw.OUT.write_text("where\tkey\tkinds\terr\na\tk1\twidth,argshift\t\nc\tk3\targshift\t\n")
            mw.merge()          # no mw_argshift.tsv: the argshift rows of the current file stay
            got = mw.OUT.read_text()
            assert "a\tk1\twidth,argshift\t" in got and "c\tk3\targshift\t" in got, got
            mw.ARGSHIFT.write_text("where\tkey\tkinds\terr\nb\tk2\targshift\t\n")
            mw.merge()          # a fresh argshift census replaces the old argshift rows
            got = mw.OUT.read_text()
            assert "b\tk2\targshift\t" in got and "\nc\t" not in got and "a\tk1\twidth\t" in got, got
        finally:
            mw.SW, mw.OUT, mw.ARGSHIFT = keep



def test_mwcensus_merge_keeps_current_dropped_g6t1083():
    import tempfile
    mw = load("mwcensus")
    with tempfile.TemporaryDirectory() as td:
        d = Path(td)
        keep = (mw.SW, mw.OUT, mw.ARGSHIFT)
        mw.SW, mw.OUT, mw.ARGSHIFT = d, d / "meaning_wrong.tsv", d / "mw_argshift.tsv"
        try:
            (d / "mw_shard_0.tsv").write_text("where\tkey\tkinds\terr\na\tk0\twidth\t\nb\tk5\twidth\t\n")
            (d / "best.tsv").write_text("where\tkey\na\tk1\nb\tk5\n")
            mw.OUT.write_text("where\tkey\tkinds\terr\na\tk1\tdropped\t\nb\tk4\tdropped\t\n")
            mw.merge()          # a: varargs0 marked the kept draft k1, the shard judged old k0 -> k1 dropped stays
            got = mw.OUT.read_text()
            assert "a\tk1\tdropped\t" in got and "k0" not in got, got
            assert "b\tk5\twidth\t" in got and "k4" not in got, got     # b: the mark is of a stale draft
        finally:
            mw.SW, mw.OUT, mw.ARGSHIFT = keep

if __name__ == "__main__":
    for k, f in list(globals().items()):
        if k.startswith("test_"):
            f()
    print("ok")
