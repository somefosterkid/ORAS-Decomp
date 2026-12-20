"""g6t878: typeinfer.wholeprog must not flood one class over the program.

  python3 -I tools/g6/test_typeinfer_g6t878.py

Before: a parameter took the class of its FIRST evidence and was never checked again, and a helper typed by one
caller's vote typed all its other callers backwards (field::FieldStereoCamera of DllField ended on 642 parameters of
100+ modules, three classes held 2,683 of 5,133 typed parameters)."""
import importlib.util, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
spec = importlib.util.spec_from_file_location("typeinfer_g6t878", HERE / "typeinfer.py")
T = importlib.util.module_from_spec(spec); spec.loader.exec_module(T)


def fn(**kw):
    v = {k: [] for k in ('objcall', 'tcall', 'thisarg', 'pthis', 'pararg', 'fcall', 'fldarg', 'parstore')}
    v.update(kw); return v


def run(S, fcls, res, clsmod, links=()):
    T.NSLOT.clear(); T.NSLOT[('none', 0)] = 9   # paramcount: unknown functions keep every register slot
    T.MCLS.clear(); T.CLSMOD.clear(); T.CLSMOD.update(clsmod); T.LINKS.clear(); T.LINKS.update(links)
    return T.wholeprog(res, S, fcls, lambda m, a: (m, a))


def cls(*bases):
    return {'bases': [(0, b) for b in bases], 'ftype': {}}


M = 'code.bin'
RES = {'A': cls(), 'B': cls(), 'A2': cls('A')}
MOD = {'A': M, 'B': M, 'A2': M}


def test_helper_typed_by_one_caller_does_not_type_its_other_callers():
    # method 0x10 of A hands this to helper 0x100 as argument 1; unrelated 0x200 hands ITS parameter 2 to the same helper
    S = {(M, 0x10): fn(thisarg=[(0, 1, 0x100)]), (M, 0x100): fn(), (M, 0x200): fn(pararg=[(2, 1, 0x100)])}
    out = run(S, {(M, 0x10): {'A'}}, RES, MOD)
    assert out.get((M, 0x100), {}).get(1) == 'A', out          # forward: the object really is an A there
    assert 2 not in out.get((M, 0x200), {}), out               # backward from a vote-typed helper: refused


def test_parameter_handed_to_a_real_method_is_typed():
    # 0x300 passes its parameter 1 as this to slot method 0x10 of A; 0x400 passes its parameter 0 on to 0x300's parameter 1
    S = {(M, 0x10): fn(), (M, 0x300): fn(pthis=[(1, 0x10)]), (M, 0x400): fn(pararg=[(0, 1, 0x300)])}
    out = run(S, {(M, 0x10): {'A'}}, RES, MOD)
    assert out[(M, 0x300)][1] == 'A' and out[(M, 0x400)][0] == 'A', out   # anchored evidence still flows backwards


def test_late_unrelated_caller_makes_the_parameter_generic():
    # A reaches helper 0x100 in round 1, B only through 0x500 -> 0x600 two rounds later: the helper takes any object
    S = {(M, 0x10): fn(thisarg=[(0, 1, 0x100)]), (M, 0x20): fn(thisarg=[(0, 1, 0x500)]),
         (M, 0x500): fn(pararg=[(1, 1, 0x600)]), (M, 0x600): fn(pararg=[(1, 1, 0x100)]), (M, 0x100): fn()}
    out = run(S, {(M, 0x10): {'A'}, (M, 0x20): {'B'}}, RES, MOD)
    assert 1 not in out.get((M, 0x100), {}), out
    assert out[(M, 0x500)][1] == 'B' and out[(M, 0x600)][1] == 'B', out


def test_late_derived_caller_keeps_the_class():
    S = {(M, 0x10): fn(thisarg=[(0, 1, 0x100)]), (M, 0x30): fn(thisarg=[(0, 1, 0x500)]),
         (M, 0x500): fn(pararg=[(1, 1, 0x100)]), (M, 0x100): fn()}
    out = run(S, {(M, 0x10): {'A'}, (M, 0x30): {'A2'}}, RES, MOD)
    assert out[(M, 0x100)][1] == 'A', out


def test_class_of_another_module_is_lifted_or_dropped():
    # C lives in DllX (base A in code.bin), D lives in DllX with no base: their methods hand this to code.bin helpers
    res = dict(RES, C=cls('A'), D=cls()); mod = dict(MOD, C='DllX', D='DllX')
    S = {('DllX', 0x10): fn(thisarg=[(0, 0, 0x700)]), ('DllX', 0x20): fn(thisarg=[(0, 0, 0x800)]), ('DllX', 0x30): fn(thisarg=[(0, 1, 0x40)]),
         (M, 0x700): fn(), (M, 0x800): fn(), ('DllX', 0x40): fn()}
    # the test's R maps nothing: give the callees their own module by calling through a resolver
    T.NSLOT.clear(); T.NSLOT[('none', 0)] = 9; T.MCLS.clear(); T.CLSMOD.clear(); T.CLSMOD.update(mod); T.LINKS.clear()
    R = lambda m, a: (M, a) if a in (0x700, 0x800) else (m, a)
    out = T.wholeprog(res, S, {('DllX', 0x10): {'C'}, ('DllX', 0x20): {'D'}, ('DllX', 0x30): {'C'}}, R)
    assert out[(M, 0x700)][0] == 'A', out                      # code.bin cannot name DllX's class: nearest base it can
    assert (M, 0x800) not in out, out                          # no such base: untyped
    assert out[('DllX', 0x40)][1] == 'C', out                  # inside the module the class stays


if __name__ == "__main__":
    n = 0
    for k, f in sorted(globals().items()):
        if k.startswith("test_"): f(); n += 1
    print("ok", n, "tests")
