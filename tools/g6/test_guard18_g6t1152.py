"""g6t1152: swapped switch cases, the abs_ zero, wrong pool symbols, the game check of twin origins: each tested both ways"""
import struct
import sys
import tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import bestof
import gamemeaning as g
import match
from test_guard17_g6t1144 import arms, code

BL = 0xEB000000


def switch(calls):
    """ldrlo pc table over len(CALLS) arms, arm k = 'bl CALLS[k]; pop'; -> code, jt, {offset: callee}"""
    n = len(calls)
    head = [0xE92D4010, 0xE3510000 | n, 0x379FF101, 0xE8BD8010]
    ws, jt, keys = head + [0] * n, {}, {}
    for k, c in enumerate(calls):
        jt[(4 + k) * 4] = len(ws) * 4
        keys[len(ws) * 4] = c
        ws += [BL, 0xE8BD8010]
    return code(*ws), jt, keys


def test_case_edges():
    gc, gj, gk = switch(["a", "b", "c"])
    mc, mj, mk = switch(["a", "b", "c"])
    e = g._case_edges(gc, mc, gk, mk, gj, mj)
    assert e[0] is not None and e[0] == e[1]
    mc, mj, mk = switch(["b", "a", "c"])                    # case 0 and 1 swapped: the bare edges agree, the cases do not
    assert g._call_edges(gc, gk, gj) == g._call_edges(mc, mk, mj)
    e = g._case_edges(gc, mc, gk, mk, gj, mj)
    assert e[0] != e[1]


def test_case_layout_free():
    gc, gj, gk = switch(["a", "b", "c"])
    # the same routing with the arms laid out in another order: table entries follow
    mc, mj, mk = switch(["c", "b", "a"])
    t = sorted(mj)
    mj[t[0]], mj[t[2]] = mj[t[2]], mj[t[0]]
    e = g._case_edges(gc, mc, gk, mk, gj, mj)
    assert e[0] == e[1]
    assert g.case_swaps(g._arm_prints(gc, gk, gj, {}), g._arm_prints(mc, mk, mj, {})) == 0


def test_case_swaps():
    gc, gj, gk = switch(["a", "b", "c"])
    gp = g._arm_prints(gc, gk, gj, {})
    pr = lambda c: g.case_swaps(gp, g._arm_prints(*[switch(c)[i] for i in (0, 2, 1)], {}))
    assert pr(["a", "b", "c"]) == 0
    assert pr(["b", "a", "c"]) == 2
    assert pr(["a", "a", "c"]) == 1                         # entry duplicated
    assert pr(["a", "x", "c"]) == 0                         # another callee: kind calls, no case evidence
    assert pr(["b", "a"]) == 0                              # another table size: not compared


def test_rerouted():
    gc, gj, gk = switch(["a", "b", "c"])
    pr = lambda c: g._arm_prints(*[switch(c)[i] for i in (0, 2, 1)], {})
    gp = g._arm_prints(gc, gk, gj, {})
    d = lambda c: dict(zip(("case_d", "case_p"), g.case_dist(gp, pr(c))))
    kept = d(["a", "b2", "c"])                              # one arm not the game's yet
    assert g.rerouted(kept, d(["b2", "a", "c"])) == 2       # its cases swapped: farther
    assert g.rerouted(d(["b2", "a", "c"]), kept) == 0       # the way back is nearer
    assert g.rerouted(kept, d(["a", "b", "c"])) == 0
    assert "cases" in g.text_verdict(dict(kept, calls=0), dict(d(["b2", "a", "c"]), calls=0))


def test_branch_pairs():
    b = lambda at, to, cond: cond << 28 | 0x0A000000 | (to - at - 2) & 0xFFFFFF
    f = lambda t, c: code(0xE3500000, b(1, t, c), BL, 0xE8BD8010)
    assert g._branch_pairs(f(3, 0), {8: "a"}, {}) == g._branch_pairs(f(3, 1), {8: "a"}, {})
    assert g._branch_pairs(f(3, 0), {8: "a"}, {}) != g._branch_pairs(f(2, 0), {8: "a"}, {})     # the skip is gone


def reloc(name, bind=1):
    return (2, {"name": name, "bind": bind, "value": 0})


LDR, RET = 0xE59F0000, 0xE12FFF1E


def test_abs_zero_is_no_constant():
    c = code(LDR, RET, 0)
    assert not g.decode(c, {8: reloc("abs_00000000")})[0]
    assert ("pool", 0x30000000) in g.decode(c, {8: reloc("abs_30000000")})[0]


def test_vstm_of_high_registers():
    assert g._vfp_reads_s(0xEC820B04) == (0, 1, 2, 3)       # vstmia r2, {d0, d1}
    assert g._vfp_reads_s(0xECC20B04) == ()                 # vstmia r2, {d16, d17}: no s-registers


class Img:
    name = "DllX.cro"
    data = b""

    def __init__(self, rel):
        self.rel = rel

    def reloc(self, a):
        return self.rel.get(a)


def psym(game, ours, gword=0, tail=(RET,), mtail=(RET,), oword=0, addr=0x100):
    """one literal word on each side: GAME = relocated address or None; OURS = symbol name or None"""
    k = 4 + 4 * len(tail)
    m = 4 + 4 * len(mtail)
    gc, mc = code(LDR | (k - 8), *tail, gword), code(LDR | (m - 8), *mtail, oword)
    save = match.symbol_address
    match.symbol_address = lambda n, im: (None, int(n[-8:], 16)) if n.startswith("data_") else None
    try:
        r = g.pool_syms(Img({addr + k: ("here", game)} if game else {}), addr, gc, mc, {m: reloc(ours, 0 if ours[0] == "$" else 1)} if ours else {})
        return r[0], r[2]
    finally:
        match.symbol_address = save


def test_pool_syms():
    assert psym(0x5000, "data_00005000") == (0, 0)
    assert psym(0x5000, "data_00006000") == (1, 0)
    assert psym(None, "abs_00000000") == (0, 0)             # the game's unrelocated 0
    assert psym(None, "data_00006000") == (1, 0)            # H2: a symbol where the game has an absolute 0
    assert psym(0x5000, "abs_00000000") == (1, 0)
    assert psym(0x5000, "$local") == (0, 0)                 # a string or static of our own object: unknown
    assert psym(0x5000, "data_00000104") == (0, 0)          # the function's own pool slot (Ghidra DAT_)
    # anchored elsewhere: game loads 0x5000 and adds 0x10, ours loads 0x5010
    assert psym(0x5000, "data_00005010", tail=(0xE2800010, RET)) == (0, 0)
    assert psym(0x5000, "data_00005010") == (1, 0)
    # a plain number where the game has an address; the same number on both sides
    assert psym(0x5000, None, oword=0x5000) == (0, 1)
    assert psym(0x5000, None) == (1, 0)                     # a literal 0 where the game has an address
    assert psym(None, None, gword=0x5000, oword=0x5000) == (0, 0)


def test_verdict():
    base = dict(calls=0)
    assert g.text_verdict(dict(base, psym=0), dict(base, psym=1, psym_x="ours 1 game 2")).startswith("psym")
    assert g.text_verdict(dict(base, cases=0), dict(base, cases=2)).startswith("cases")
    assert g.text_verdict(dict(base, psym=1, cases=2), dict(base, psym=1, cases=0)) is None
    assert g.wrongkinds(dict(psym=1, pnum=1, cases=1)) == ["psym", "pnum", "cases"]


def test_twin_origins_get_the_game_check():
    seen = []
    save = g.accept_fresh, bestof._twin_datasym, bestof._twin_argshift
    with tempfile.TemporaryDirectory() as td:
        p = Path(td) / "o.cpp"
        p.write_text("old")
        old = {"path": str(p), "key": "k", "status": "differ"}
        try:
            g.accept_fresh = lambda w, a, b, slack=0: seen.append((a, b)) or ("calls 4 > 0" if b == "bad" else None)
            bestof._twin_datasym = bestof._twin_argshift = lambda *a: None
            for o in ("fuzzytwin", "twindraft", "twinxfer", "m2c"):
                assert bestof._guard(old, "0x1", "bad", o, "differ") == ["GAME VERDICT: calls 4 > 0"], o
                assert bestof._guard(old, "0x1", "good", o, "differ") is None, o
            assert len(seen) == 8
        finally:
            g.accept_fresh, bestof._twin_datasym, bestof._twin_argshift = save


if __name__ == "__main__":
    for n, f in list(globals().items()):
        if n.startswith("test_") and callable(f):
            f()
            print("ok", n)
