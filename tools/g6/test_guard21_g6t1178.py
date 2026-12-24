"""g6t1178: argument sources (argsrc), declared-register cut, argshift / brneg in verdict, constants compared both ways; each
rule both ways (the honest draft passes, the planted error is refused)"""
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import argsrc
import gamemeaning as g

BL, PUSH, POP = 0xEB000000, 0xE92D4010, 0xE8BD8010


def movi(d, k, cond=14): return cond << 28 | 0x03A00000 | d << 12 | k
def movr(d, m): return 0xE1A00000 | d << 12 | m
def ldr(d, n, o): return 0xE5900000 | n << 16 | d << 12 | o


def src(game, draft, n, gk, mk=None):
    side = lambda ws, k: argsrc.side(ws, {}, {4 * i: x for i, x in k.items()}, {})
    r = argsrc.compare(side(game, gk), side(draft, mk or gk), lambda k: n, {}, {})
    return sum(r[0].values())


# g(arg0, arg0->8)
G = [PUSH, ldr(1, 0, 8), BL, POP]
assert src(G, G, 2, {2: "f"}) == 0
assert src(G, [PUSH, ldr(1, 0, 12), BL, POP], 2, {2: "f"}) == 1            # another field
assert src(G, [PUSH, 0xE1A00000, BL, POP], 2, {2: "f"}) == 1               # the own parameter r1 handed on
assert src(G, [PUSH, 0xE1A00000, BL, POP], 1, {2: "f"}) == 0               # r1 is no argument of a 1-argument callee
# f(); h(arg0, arg1) against h(f(), arg1), and r1 left over after f()
K = {3: "f", 6: "h"}
A = [PUSH, movr(4, 0), movr(5, 1), BL, movr(1, 5), movr(0, 4), BL, POP]
assert src(A, A, 2, K) == 0
assert src(A, [PUSH, movr(4, 0), movr(5, 1), BL, movr(1, 5), 0xE1A00000, BL, POP], 2, K) == 0        # f may hand arg0 back (constructor)
assert src([PUSH, movr(4, 0), movr(0, 1)] + A[3:4] + [movr(1, 4), movr(0, 4), BL, POP],
           [PUSH, movr(4, 0), movr(0, 1)] + A[3:4] + [movr(1, 4), 0xE1A00000, BL, POP], 2, K) == 1    # f got arg1, h must get arg0
assert src(A, [PUSH, movr(4, 0), movr(5, 1), BL, 0xE1A00000, movr(0, 4), BL, POP], 2, K) == 1        # r1 uninitialised
# inside 'if (arg1 == 0)' the constant 0 and arg1 are the same value
C = [PUSH, 0xE3510000, 0x1A000001, movi(1, 0), BL, POP]
D = [PUSH, 0xE3510000, 0x1A000001, 0xE1A00000, BL, POP]
assert src(C, D, 2, {4: "f"}) == 0
assert src([PUSH, 0xE1A00000, movi(1, 0), BL, POP], [PUSH, 0xE1A00000, 0xE1A00000, BL, POP], 2, {3: "f"}) == 1

# constants: another constant, a loaded value for a constant; a predicated register is not judged
k = lambda *e: frozenset(e)
one, two = k(1, ("v", 1, 1)), k(1, ("v", 1, 2))
assert g._imdist(one, one) == set() and g._imdist(one, two) == {1}
assert g._imdist(one, k(("nc", 1, None))) == {1} and g._imdist(k(("nc", 1, None)), one) == {1}
assert g._imdist(one, k()) == set()                                         # not set in this block: arity's business
assert g._imdist(one, k(1, ("v", 1, 2), ("sel", 1, None))) == set()

# g6t1177's copy into a saved register: the argument stays judged, whichever side holds the constant
CP = lambda x: g.decode(struct.pack("<5I", 0xE92D4070, x, movr(5, 3), BL, 0xE8BD8070))[6][0]
assert g._imdist(CP(movi(3, 0)), CP(movi(3, 0))) == set() and g._imdist(CP(movi(3, 0)), CP(movi(3, 7))) == {3}
assert g._imdist(CP(movi(3, 0)), CP(ldr(3, 0, 8))) == {3} and g._imdist(CP(ldr(3, 0, 8)), CP(movi(3, 0))) == {3}

# branches
w = lambda *ws: struct.pack("<%dI" % len(ws), *ws)
T = [ldr(4, 0, 0), 0xE3540000, 0x0A000002, ldr(5, 0, 4), ldr(6, 0, 8), ldr(7, 0, 12), movi(8, 1), movi(9, 2), movi(10, 3), movi(11, 4), 0xE12FFF1E]
N = T[:2] + [0x1A000002] + T[3:]
assert g.branches(w(*T), w(*T))[0] == 0 and g.branches(w(*T), w(*N))[0] == 1
assert g.branches(w(*T), w(*(T[:2] + [0x9A000002] + T[3:])))[0] == 0        # 'ls' after cmp #0 is 'eq'
assert g.branches(w(*T), w(*(T[:2] + [0x1A000003] + T[3:])))[0] == 0        # another target: not this error

# both declarations agree / differ
a, b = 'extern "C" void f(int, void *);\n', 'extern "C" void f(int);\n'
assert g.agreed_words(a, a) == {"f": 2} and g.agreed_words(a, b) == {}
assert g.agreed_words('extern "C" void f(int, int, int, int, int, int);\n' * 2, 'extern "C" void f(int, int, int, int, int, int);\n') == {"f": 6}
assert g.proto_slots("void", "int, int, int, int, int") == 4

# verdict
z = {q: 0 for q in g.KINDS}
assert g.verdict(dict(z, arity=5), dict(z, argshift=1), ()).startswith("argshift")
assert g.verdict(dict(z, argshift=1), dict(z), ()) is None
assert g.verdict(dict(z, arity=5), dict(z, brneg=1), ()).startswith("brneg")
assert g.verdict(dict(z, arity=5, argsrc={"1": 0}), dict(z, argsrc={"1": 1}), ()).startswith("argsrc")
assert g.verdict(dict(z, arity=5, argsrc={}), dict(z, argsrc={"1": 1}), ()) is None      # the kept draft does not call it as often: not comparable
print("test_guard21_g6t1178 ok")
