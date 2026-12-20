"""tests of blockfix (g6t782): branch classes, source sites (m2c and Ghidra brace styles), switch default moves,
condition terms.  python3 -I tools/g6/test_blockfix.py"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
spec = importlib.util.spec_from_file_location("blockfix", str(HERE / "blockfix.py"))
bf = importlib.util.module_from_spec(spec)
spec.loader.exec_module(bf)


def its(lines):
    return [(4 * i, l, l) for i, l in enumerate(lines)]


def test_classes():
    # if (x == 1) {T} else {F}: beq T late, F falls through, T ends in a b back to the join
    late = its(["cmp r0, #1", "beq #0x14", "bl #0x100", "bl #0x108", "pop {r4, pc}", "bl #0x104", "b #0xc"])
    b = bf.branches(late, 0)
    assert len(b) == 1 and b[0]["cls"] == "late" and b[0]["set"] == ("cmp", 1) and bf.eqimm(b[0]["set"]), b
    # if (x != 1) {F} else {T}: beq T mid, F ends in a forward b over T
    mid = its(["cmp r0, #1", "beq #0x10", "bl #0x100", "b #0x14", "bl #0x104", "bl #0x108", "pop {r4, pc}"])
    b2 = bf.branches(mid, 0)
    assert b2[0]["cls"] == "mid", b2
    tri = its(["cmp r0, r1", "bne #0xc", "bl #0x100", "bl #0x108", "pop {r4, pc}"])
    b3 = bf.branches(tri, 0)
    assert b3[0]["cls"] == "tri" and b3[0]["set"] == ("cmp", "r") and not bf.eqimm(b3[0]["set"]), b3
    # the game has the late form, we have the mid form: our branch is wanted (arm swap)
    assert len(bf.wanted(b, b2)) == 1 and not bf.wanted(b, b) and not bf.wanted(b3, b2)
    # relation: the inverse condition is wanted, the same one is not
    g = its(["cmp r0, r1", "bge #0x10", "bl #0x100", "b #0x14", "bl #0x104", "bl #0x108", "pop {r4, pc}"])
    m = its(["cmp r0, r1", "blt #0x10", "bl #0x104", "b #0x14", "bl #0x100", "bl #0x108", "pop {r4, pc}"])
    assert len(bf.wanted(bf.branches(g, 0), bf.branches(m, 0))) == 1
    assert bf.setter(its(["cmn r0, #1", "beq #0x8", "nop"]), 1) == ("cmp", -1)
    assert bf.setter(its(["bics r0, r5, r0", "beq #0x8", "nop"]), 1) == ("z", "bic")


M2C = """void f(int a) {
    if (a != 1) {
        g(2);
    } else {
        g(1);
    }
    g(3);
}"""
GH = """void f(int a) {
  if (a != 1) {
    g(2);
  }
  else if (b == '\\x03') {
    g(1);
  }
  else {
    g(4);
  }
  g(3);
}"""
LOOP = """void f(int a) {
  while (a) {
    if (a == 3) {
      g(1);
      break;
    }
    g(2);
    a = h();
  }
}"""
SW = """void f(int a) {
    switch (a) {
    default:
        g(5);
        break;
    case 0:
    case 2:
        g(1);
        break;
    case 1:
        g(2);
        break;
    }
}"""


def test_sites():
    s = bf.sites(M2C)
    assert s[1][0] == "ifsw", s            # m2c '} else {' (never a site before the _close fix)
    import scout_g6t423_ifswap as sw
    t = sw._apply(M2C, [s[1][1]])
    assert "if (!(a != 1)) {" in t and t.index("g(1);") < t.index("g(2);"), t
    s = bf.sites(GH)
    assert s[1][0] == "chain" and s[4][0] == "chain", s
    t = sw._apply(GH, [s[1][1]])
    assert t.index("if (b == '\\x03') {") < t.index("g(2);") and t.count("{") == t.count("}"), t
    s = bf.sites(LOOP)
    assert s[2][0] == "elret", s
    t = sw._apply(LOOP, [s[2][1]])
    assert t.index("g(2);") < t.index("g(1);") and "break;" in t, t


def test_switch():
    s = bf.switch_sites(SW)
    assert list(s) == [1] and set(s[1]) == {"dlast"}, s
    import scout_g6t423_ifswap as sw
    t = sw._apply(SW, [s[1]["dlast"]])
    assert t.index("case 1:") < t.index("default:") and t.rstrip().endswith("}"), t
    s2 = bf.switch_sites(t)
    assert set(s2[1]) == {"dfirst"} and sw._apply(t, [s2[1]["dfirst"]]) == SW


def test_terms():
    lt = bf.last_term
    assert lt("a == 1") == "eqimm" and lt("!a") == "eqimm" and lt("(a & 4) == 0") == "eqimm"
    assert lt("a != 1") == "neimm" and lt("a") == "ne0" and lt("a == b") == "eqreg"
    assert lt("a == 0x12345") == "eqreg" and lt("a == -1") == "eqimm" and lt("c == '\\x03'") == "eqimm"
    assert lt("(a < b) && (c == 2)") == "eqimm" and lt("a == 2 || b < c") == "rel:<"
    assert lt("!(a != 1)") == "eqimm" and lt("p == (int *)0x0") == "eqimm"
    assert bf._neg("!(a != 1)") == "a != 1" and bf._neg("!x") == "x" and bf._neg("a < b") == "!(a < b)"


LT = """void f(int a) {
  iVar3 = g(1);
  if (iVar3 == 0) {
    fail(0,0);
  }
  iVar3 = g(2);
  if (iVar3 == 0) {
    fail(0,0);
  }
  return;
}"""


def test_ltri():
    s = bf.ltri_sites(LT)
    assert list(s) == [2], s                 # the second if is followed by a return: no site
    import scout_g6t423_ifswap as sw
    t = sw._apply(LT, [s[2]])
    assert t.count("iVar3 = g(2);") == 2 and "} else {" in t and t.count("{") == t.count("}"), t
    g = bf.lgoto_sites(LT)
    assert sorted(g) == [2, 6], g
    t = sw._apply(LT, g[2] + g[6])
    assert "if (iVar3 == 0) goto bf_late2;" in t and t.index("return;") < t.index("bf_late6: {") and t.count("goto bf_back") == 2, t
    assert t.rstrip().endswith("}") and t.count("{") == t.count("}"), t
    tri = its(["cmp r0, #0", "bne #0xc", "bl #0x100", "bl #0x108", "pop {r4, pc}"])
    late = its(["cmp r0, #0", "beq #0x10", "bl #0x108", "pop {r4, pc}", "bl #0x100", "b #0x8"])
    w = bf.wanted(bf.branches(late, 0), bf.branches(tri, 0))
    assert len(w) == 1 and w[0]["cls"] == "tri", w


AG = """int f(int a, int b) {
    if (a < b) {
        g(1);
    } else {
        g(2);
    }
    g(3);
    return 0;
}"""


def test_agoto():
    s = bf.agoto_sites(AG)
    assert set(s[1]) == {"tlate", "elate"}, s
    import scout_g6t423_ifswap as sw
    t = sw._apply(AG, s[1]["tlate"])
    assert "if (a < b) goto bf_late1;" in t and t.index("g(2);") < t.index("return 0;") < t.index("g(1);"), t
    t = sw._apply(AG, s[1]["elate"])
    assert "if (!(a < b)) goto bf_late1;" in t and t.index("g(1);") < t.index("return 0;") < t.index("g(2);"), t
    assert t.count("{") == t.count("}")
    # ours: bge E (mid); the game: bge E late -> the else arm goes to the end; blt T late -> the then arm
    ours = its(["cmp r0, r1", "bge #0x10", "bl #0x100", "b #0x14", "bl #0x104", "bl #0x108", "pop {r4, pc}"])
    gl = its(["cmp r0, r1", "bge #0x14", "bl #0x100", "bl #0x108", "pop {r4, pc}", "bl #0x104", "b #0xc"])
    w = bf.wanted(bf.branches(gl, 0), bf.branches(ours, 0))
    assert len(w) == 1 and w[0]["to"] == ("ge", "late"), w
    gl2 = its(["cmp r0, r1", "blt #0x14", "bl #0x104", "bl #0x108", "pop {r4, pc}", "bl #0x100", "b #0xc"])
    w = bf.wanted(bf.branches(gl2, 0), bf.branches(ours, 0))
    assert len(w) == 1 and w[0]["to"] == ("lt", "late"), w


def test_order():
    # the game: first site late, second mid; ours: first mid, second late -> equal counts, the order pairing sees both
    g = its(["cmp r0, #1", "beq #0x28", "bl #0x100", "cmp r1, #1", "beq #0x1c", "bl #0x104", "b #0x20", "bl #0x108",
             "bl #0x10c", "pop {r4, pc}", "bl #0x110", "b #0xc"])
    m = its(["cmp r0, #1", "beq #0x10", "bl #0x100", "b #0x14", "bl #0x110", "cmp r1, #1", "beq #0x28", "bl #0x104",
             "bl #0x10c", "pop {r4, pc}", "bl #0x108", "b #0x20"])
    gb, mb = bf.branches(g, 0), bf.branches(m, 0)
    assert [b["cls"] for b in gb] == ["late", "mid"] and [b["cls"] for b in mb] == ["mid", "late"], (gb, mb)
    w = bf.wanted(gb, mb)
    assert len(w) == 2 and all(b.get("ord") and not b.get("multi") for b in w), w


if __name__ == "__main__":
    for n, f in sorted(globals().items()):
        if n.startswith("test_") and callable(f):
            f()
            print("ok", n)
