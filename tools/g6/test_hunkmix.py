"""hunkmix.py and draftedit.py (g6t2565)"""
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import hunkmix as H
import draftedit as O

KEPT = '#include "types.h"\nextern "C" s32 g(s32);\n\nextern "C" s32 f(u8 *arg0) {\n    s32 a;\n    a = g(1);\n    return a;\n}\n'
NEW = '#include "types.h"\nextern "C" s32 g(s32);\n\nextern "C" s32 f(u8 *p) {\n    s32 x = g(2);\n    return x + 1;\n}\n'


def test_pair_states_reach_both_drafts():
    P = H.Pair(H.Draft(KEPT, "f"), H.Draft(NEW, "f"))
    assert "a = g(1);" in P.text(frozenset())
    t = P.text(frozenset(range(len(P.units))))
    assert "a = g(2);" in t and "return a + 1;" in t and "arg0" in t


def test_edits_are_read_placed_and_applied():
    a = dict(edits=[(["a = g(1);"], "    a = g(3);")])
    assert "a = g(3);" in O.apply_edits(KEPT, "f", a["edits"])[0]
    assert O.apply_edits(KEPT, "f", [([], 'extern "C" s32 h(void);')])[0].index("h(void)") < KEPT.index("f(u8") + 30


def test_rewrites_and_unknown_places_are_thrown_away():
    assert O.edit_fault(KEPT, ["    a = g(1);"], "\n".join(["x;"] * 13)).startswith("a rewrite")
    assert "0 times" in O.edit_fault(KEPT, ["b = 1;"], "c;")
    assert O.edit_fault(KEPT, ["a = g(1);"], "a = g(4);") == ""


def body(decl, use):
    return '#include "types.h"\nextern "C" s32 g(s32 *);\n\nextern "C" s32 f(u8 *arg0) {\n    %s\n    return %s;\n}\n' % (decl, use)


def test_an_array_here_and_a_scalar_there_is_declared_once():
    for decl in ("s32 a[3];", "s32 a [3];"):
        for x, y in ((body("s32 a;", "g(&a)"), body(decl, "g(a)")), (body(decl, "g(a)"), body("s32 a;", "g(&a)"))):
            P = H.Pair(H.Draft(x, "f"), H.Draft(y, "f"))
            for state in (frozenset(), frozenset(range(len(P.units)))):
                assert len(H.re.findall(r"s32 a\b", P.text(state))) == 1


def test_a_draft_mixed_before_keeps_its_own_alias():
    kept = '#include "types.h"\n\nextern "C" s32 f(u8 *arg0) {\n    s32 *arg0_t = (s32 *)arg0;\n    return arg0_t[1];\n}\n'
    new = '#include "types.h"\n\nextern "C" s32 f(u16 *p) {\n    return p[2];\n}\n'
    P = H.Pair(H.Draft(kept, "f"), H.Draft(new, "f"))
    t = P.text(frozenset(range(len(P.units))))
    assert "arg0_tt[2]" in t and "arg0_t[2]" not in t


def test_what_the_offer_would_not_keep_is_refused_in_the_search(monkeypatch, tmp_path):
    import argparse
    import behaverule
    import bestof
    monkeypatch.setattr(bestof, "_guard", lambda *a: [])
    monkeypatch.setattr(bestof, "pads", lambda *a: False)
    monkeypatch.setattr(bestof, "local_type", lambda *a: {})
    monkeypatch.setattr(behaverule, "block", lambda *a: "behave-worse" if "bad" in a[4] else None)
    got = {}

    def judge(items, workers_tag=""):
        w, s, t = items[0]
        bestof.ALIGNED[w, bestof._key(t)] = 9 if "far" in t else 2
        return [(w, "hack" if "hack" in t else "differ", 5, 40, t)]
    monkeypatch.setattr(bestof, "judge", judge)
    row = dict(where="0x00100000", status="differ", diffs="6", aligned="5", origin="m2c", key="k", path="", size="40")
    item = dict(where="0x00100000", sym="f", kept=KEPT, row=row)
    M = H.Mixer(item, argparse.Namespace(cpu=1, keep=True), str(tmp_path))
    for name in ("good", "far", "hack", "bad"):
        got[name] = M.guard("//! 0x00100000 f\n// %s\n%s" % (name, NEW))
    assert got["good"] == [] and got["bad"] == ["behave-worse"] and got["hack"] == ["status hack"] and got["far"][0].startswith("not nearer")
    assert H.Mixer(item, argparse.Namespace(cpu=1), str(tmp_path)).guard("//! 0x00100000 f\n// far\n" + NEW) == []


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
