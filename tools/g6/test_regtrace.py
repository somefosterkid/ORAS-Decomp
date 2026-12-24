#!/usr/bin/env python3
"""tests of ratrace.py / regtrace.py (g6t849): trace parser, compiler-hash guard, rewrite generator"""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("toolchain")  # skip cleanly without the prerequisites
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


ratrace = load("ratrace")
regtrace = load("regtrace")

TRACE = """
***** Start of graph colouring, num_nodes=228, second_clash_set=1, thumb2_regalloc=0, spill_all_vars=0

***** Start of graph colouring, num_nodes=11, second_clash_set=1, thumb2_regalloc=0, spill_all_vars=0

Colouring 4. Refs = 12. Type = Node.
  Colour = 0.

*** Simplify called for register 211 status = NS_ExtraLowNode refs = 4097

Trying to coalesce 211
 coalescing with 226

Colouring 203. Refs = 10499. Type = INT32.
minpos = 0, maxcount = 0.
  Colour = 4.

Colouring 201. Refs = 4611. Type = INT32.
     Marking 4 unavailable due to clash between 201 and 203(4) (clash)
  Colour = 5.

Colouring 226. Refs = 2051. Type = INT32.
     Marking 5 unavailable due to clash between 226 and 201(5) (move clash)
  Opportunistic coalescing opportunity: 226. Colour = 1.
  Colour = 1.

***** Start of graph colouring, num_nodes=9, second_clash_set=0, thumb2_regalloc=0, spill_all_vars=0
"""


def test_parse():
    fs = ratrace.parse(TRACE)
    assert len(fs) == 1
    f = fs[0]
    assert f["order"] == [203, 201, 226], f["order"]
    assert f["nodes"][203]["colour"] == 4 and f["nodes"][201]["colour"] == 5
    assert f["nodes"][201]["marks"] == [(4, 203, "clash")]
    assert f["nodes"][226]["opp"] and f["nodes"][226]["marks"][0][2] == "move clash"
    assert f["nodes"][211]["coalesced"] == 226
    assert 4 not in f["nodes"]                      # the slot colourer's node is not a register


def test_diagnose():
    f = ratrace.parse(TRACE)[0]
    d = regtrace.diagnose(f, {4: 5, 5: 4})
    assert [x[2] for x in d] == ["refs", "refs"], d
    assert regtrace.row_class(d) == "refs"
    # g6t1114: scratch split by liveness (armcc_rules.md R5)
    assert regtrace.diagnose(f, {0: 1})[0][2] == "scratch-up"
    assert regtrace.diagnose(f, {0: 1, 1: 0})[0][2] == "scratch-swap"
    assert regtrace.diagnose(f, {2: 1})[0][2] == "scratch-down"


def test_guard():
    ok, msg = ratrace.real_compiler_ok()
    assert ok, msg
    import config
    exe, _ = config.compiler(config.DEFAULT_CC)
    assert ratrace.TRACE_DIR not in Path(exe).resolve().parents
    assert "armcc_trace" not in Path(HERE.parent / "match.py").read_text()       # the judge never names the copy
    assert "armcc_trace" not in Path(HERE / "objcache.py").read_text()


SRC = """//! 0x00100000 f
extern "C" int g(int, int);
int f(int a, int *b) {
    int x;
    int y;

    x = g(a, 1);
    y = g(a, 2);
    return g(x, y) + b[0];
}
"""


def test_candidates():
    c = regtrace.candidates(SRC, "f")
    kinds = {k for k, _ in c}
    assert {"declorder", "alias", "localalias", "alias2"} <= kinds, kinds
    al = next(t for k, t in c if k == "alias")
    assert "int a_l = a;" in al and "g(a_l, 1)" in al
    la = next(t for k, t in c if k == "localalias")
    assert "int x_l = x;" in la and "g(x_l, y)" in la
    assert all(t.count("{") == t.count("}") for _, t in c)
    assert regtrace.candidates("int nothing;\n", "f") == []


def test_commute():
    """g6t857: one operation swapped per candidate, flipped comparisons, never across a precedence boundary"""
    src = '//! 0x1 f\nextern "C" int f(int a, int b) {\n  int c = a * b;\n  if (a == c) return a + b * 3;\n  return (a < b) + c;\n}'
    cs = [t for k, t in regtrace.candidates(src, "f") if k == "commute"]
    assert any("int c = b * a;" in t for t in cs)
    assert any("if (c == a)" in t for t in cs)
    assert any("(b > a) + c" in t for t in cs)
    assert not any("b + a" in t or "3 * b" in t for t in cs), cs
    assert not regtrace.COMMUTE.search("  x = a << b;") and not regtrace.COMMUTE.search("  x = p->a - b;")


def test_param_wiring_g6t929():
    """parameter order / one use of another parameter / one unused parameter in front; prototypes follow"""
    regtrace = load("regtrace")
    src = ('//! 0x00100000 sub_main_00100000\n'
           'extern "C" int callee(int, int);\n'
           'extern "C" int sub_main_00100000(int unused, int *p, int q);\n'
           'extern "C" int sub_main_00100000(int unused, int *p, int q)\n{\n'
           '  return callee(q, q) + *p;\n}\n')
    cs = regtrace.param_candidates(src, "sub_main_00100000")
    kinds = [k for k, _ in cs]
    assert kinds.count("paramperm") == 5 and "paramshift" in kinds and "paramsub" in kinds, kinds
    perm = [t for k, t in cs if k == "paramperm" and "(int * p, int unused, int q)" in t]
    assert perm and perm[0].count("(int * p, int unused, int q)") == 2, "the prototype follows the definition"
    subs = [t for k, t in cs if k == "paramsub"]
    assert any("callee(unused, q)" in t for t in subs) and any("callee(q, unused)" in t for t in subs)
    assert not any("*unused" in t or "*q" in t for t in subs), "a parameter of another type is never substituted"
    assert all("callee(int, int);" in t for _, t in cs), "other prototypes stay"
    # function-pointer parameters and defaults are left alone
    assert regtrace.param_candidates(src.replace("int q)", "int (*q)(int))"), "sub_main_00100000") == []


def test_addrtemp_kind_g6t929():
    """addrtemp's store-through-address variants ride along as regtrace candidates (kind addrtemp-<label>)"""
    regtrace = load("regtrace")
    src = ('//! 0x00100000 sub_main_00100000\n#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))\n'
           'extern "C" int g(void);\n'
           'extern "C" void sub_main_00100000(u8 *a)\n{\n  g();\n  M2C_FIELD(a, s32 *, 0x14) = 0;\n}\n')
    keep = regtrace.KINDS[0]
    try:
        regtrace.KINDS[0] = "addr"
        cs = regtrace.candidates(src, "sub_main_00100000")
        assert cs and all(k.startswith("addrtemp-") for k, _ in cs), [k for k, _ in cs]
        assert any("&M2C_FIELD(a, s32 *, 0x14)" in t for _, t in cs)
        regtrace.KINDS[0] = "all"
        assert not any(k.startswith(("addrtemp", "param", "chain")) for k, _ in regtrace.candidates(src, "sub_main_00100000"))
    finally:
        regtrace.KINDS[0] = keep


def test_chainsplit_g6t929():
    """nested reads get named locals; reads never move in front of a call that is not their own, nor out of a condition"""
    regtrace = load("regtrace")
    sc = regtrace.split_chain
    assert sc("  *(undefined4 *)(*(int *)(*(int *)(param_2 + 0x1c) + 0x1e4) + 0x18) = 0;", "3") == \
        "  { int c3_0 = *(int *)(param_2 + 0x1c); int c3_1 = *(int *)(c3_0 + 0x1e4); *(undefined4 *)(c3_1 + 0x18) = 0; }"
    assert sc("    f(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 *, 0x8B4));", "4") == \
        "    { u8 * c4_0 = M2C_FIELD(arg1, u8 **, 0); f(M2C_FIELD(c4_0, s32 *, 0x8B4)); }"
    got = sc("    s32 x = M2C_FIELD(M2C_FIELD(t, u8 **, 0x1C), s32 *, 0);", "5")
    assert got == "    u8 * c5_0 = M2C_FIELD(t, u8 **, 0x1C);\n    s32 x = M2C_FIELD(c5_0, s32 *, 0);", got   # a declaration keeps its scope
    assert sc("    x = f(a) + M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 *, 0x8B4);", "6") is None      # read after a call
    assert sc("    M2C_FIELD(arg0, u16 *, 4) = (u16) M2C_FIELD(arg1, u16 *, 4);", "7") is None        # nothing nested
    assert sc("    if (M2C_FIELD(M2C_FIELD(a, u8 **, 0), s32 *, 4) != 0) {", "8") is None
    assert sc("    x = a && M2C_FIELD(M2C_FIELD(a, u8 **, 0), s32 *, 4);", "9") is None
    src = ('//! 0x00100000 sub_main_00100000\nextern "C" void sub_main_00100000(u8 *a)\n{\n'
           '  *(int *)(*(int *)(a + 4) + 8) = 0;\n  *(int *)(*(int *)(a + 12) + 8) = 1;\n}\n')
    cs = regtrace.chain_candidates(src, "sub_main_00100000")
    assert [k for k, _ in cs] == ["chainsplit-all", "chainsplit", "chainsplit"], [k for k, _ in cs]


# g6t1111: a level-3 trace of f(x,y){f0(); f1(x); f1(y);} (armcc 4.1 b1049 analysis copy, trimmed): y has two move
# partners (r1 in, r0 out), x one (r0): x is simplified first, so y is coloured first and takes r4
TRACE3 = """
***** Start of graph colouring, num_nodes=200, second_clash_set=1, thumb2_regalloc=0, spill_all_vars=0

***** Start of graph colouring, num_nodes=2, second_clash_set=0, thumb2_regalloc=0, spill_all_vars=0

*** Simplify called for register 198 status = NS_ExtraLowNode refs = 35

Before clash adjustment:
Clashes (7)            = 199 14 12 3 2 1 0 
Whole node clashes (0) = 
Extra clashes (0)      = 
Moves (1)             = 0 
Opt clashes (0)       = 

After clash adjustment:
Moves (1)             = 0 

*** Simplify called for register 199 status = NS_ExtraLowNode refs = 35

Before clash adjustment:
Clashes (6)            = 14 12 3 2 1 0 
Moves (2)             = 1 0 

Colouring 199. Refs = 35. Type = INT32.
  Colour = 4.

Colouring 198. Refs = 35. Type = INT32.
     Marking 4 unavailable due to clash between 198 and 199(4) (clash)
  Colour = 5.

***** Start of graph colouring, num_nodes=2, second_clash_set=0, thumb2_regalloc=0, spill_all_vars=0
"""


def test_moves_g6t1111():
    f = ratrace.parse(TRACE3)[0]
    assert f["nodes"][198]["moves"] == [0] and f["nodes"][199]["moves"] == [1, 0], f["nodes"]
    assert f["order"] == [199, 198]
    d = regtrace.diagnose(f, {5: 4, 4: 5})          # the game gives x r4: partners separate them, not Refs
    assert {x[2] for x in d} == {"partners"}, d
    assert regtrace.row_class(d) == "partners"
    assert ratrace.parse(TRACE)[0]["nodes"][203]["moves"] is None      # level 1: no partners, old classes
    cands = [("alias", "a"), ("declorder", "b"), ("paramperm", "c"), ("commute", "d"), ("hoist1", "e")]
    assert [k for k, _ in regtrace.guided(cands, d)] == ["alias", "paramperm"]
    tie = [(4, 5, "tie", ""), (5, 4, "tie", "")]
    assert [k for k, _ in regtrace.guided(cands, tie)] == ["alias", "declorder", "hoist1"]
    assert regtrace.guided(cands, [(4, 5, "free", "")]) == cands       # no rule for this class: keep everything
    lv3 = TRACE3.replace("second_clash_set=1, thumb2_regalloc=0, spill_all_vars=0\n", "second_clash_set=1, thumb2_regalloc=0, "
                         "spill_all_vars=0\n\n---- BEGIN CLASH GRAPH ----\ngraph G {\norientation=portrait;\nnode [shape=box];\n"
                         "N0 -- N198 [style=solid, width=3];\n};\n---- END CLASH GRAPH ----\n", 1)
    assert ratrace.parse(lv3)[0]["order"] == [199, 198]       # level 3 prints the clash graph between the two starts


def test_drop_unused_decls():
    t = "void f() {\n    u8 **temp_r0_3;\n    s32 var_r1;\n    s32 x;\n    var_r1 = 0;\n}\n"
    assert regtrace.drop_unused_decls(t) == "void f() {\n    s32 var_r1;\n    s32 x;\n    var_r1 = 0;\n}\n"


if __name__ == "__main__":
    for n, fn in sorted(globals().items()):
        if n.startswith("test_") and callable(fn):
            fn()
            print("ok", n)
