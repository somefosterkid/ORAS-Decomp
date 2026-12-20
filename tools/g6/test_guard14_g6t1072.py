"""g6t1072 tool:guard14 tests: typed member keys (hdrlayout), the shared store residual, immarg temporaries / prototype
cut, and the call index in GAME VERDICT lines. Accepted and refused cases both ways. Run: python3 tools/g6/test_guard14_g6t1072.py"""
import struct
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import gamemeaning as gm  # noqa: E402
import meaning  # noqa: E402
import hdrlayout  # noqa: E402

BL, MOV_R1_0, MOV_R0_R1, ADD_R0_R1_R1, LDR_R0_R4 = 0xEB000000, 0xE3A01000, 0xE1A00001, 0xE0810001, 0xE5940000


def code(*ws):
    return b"".join(struct.pack("<I", w) for w in ws)


def base(**kw):
    d = {k: 0 for k in gm.KINDS}
    d.update(kw)
    return d


HDR = """
struct T72Owner { u8 m_pad00[0x9C]; void *m_9c; s32 m_a0; };
struct T72Flow { u8 m_pad00[0x18]; T72Owner *m_18; };
struct T72Bad { u8 m_pad00[0x8]; s32 m_c; };
struct T72Base { virtual void f(); s32 m_4; };
struct T72Der : public T72Base { s32 m_8; };
"""


def _layout():
    recs = {}
    t = hdrlayout._strip(HDR)
    for m in hdrlayout._REC.finditer(t):
        recs[m.group(2)] = ([b.strip().split()[-1] for b in (m.group(3) or "").split(",") if b.strip()], hdrlayout._body(t, m.end() - 1))
    real = hdrlayout._records
    hdrlayout._records = lambda: recs
    try:
        return hdrlayout.build()
    finally:
        hdrlayout._records = real


def test_layout():
    lay = _layout()
    assert lay["T72Owner"]["fields"]["m_9c"][0] == 0x9C and lay["T72Owner"]["fields"]["m_a0"][0] == 0xA0
    assert "T72Bad" not in lay              # m_c named 0xc but laid at 0x8: the record is not trusted
    assert lay["T72Der"]["fields"]["m_4"][0] == 4 and lay["T72Der"]["fields"]["m_8"][0] == 8     # vptr + base first


def _keys(text):
    meaning._CACHE.clear()
    return set(meaning.sig(text, None)["stores"])


def test_typed_keys():
    hdrlayout._LAYOUT = _layout()
    raw = "void f(T72Flow *self, void *v) {\n  *(void **)((int)self->m_18 + 0x9c) = v;\n}\n"
    typed = "void f(T72Flow *self, void *v) {\n  self->m_18->m_9c = v;\n}\n"
    other = "void f(T72Flow *self, void *v) {\n  self->m_18->m_a0 = 0;\n}\n"
    untyped = "void f(void *self, void *v) {\n  self->m_18->m_9c = v;\n}\n"
    assert _keys(raw) == _keys(typed) == {"f:m_18+0x9c"}, (_keys(raw), _keys(typed))
    assert _keys(other) == {"f:m_18+0xa0"}                  # a different offset stays a different store
    assert meaning.compare(raw, other)[0] == "differ"
    assert _keys(untyped) == {"f:m_9c"}                     # no declared record type: the name key stays
    hdrlayout._LAYOUT = None


def test_shared_stores():
    kinds = ["stores"]
    o = base(stores=1, smatch=8, stores_x="([], [(('s', 58, 0), 1)])")
    assert gm.verdict(o, dict(o), kinds) is None            # the same compiled store residual: spelling only
    assert gm.verdict(o, dict(o, stores_x="([], [(('s', 60, 0), 1)])"), kinds).startswith("no refused kind nearer (stores 1=1")
    assert gm.verdict(o, dict(o, smatch=7), kinds).startswith("no refused kind nearer")
    assert gm.verdict(o, dict(o, stores=2), kinds).startswith("stores 2 > 1")


def test_immarg_temp():
    # mov r1,#0; add r0,r1,r1; bl: r1 is a temporary (read before the call): no constant argument
    im = gm.decode(code(MOV_R1_0, ADD_R0_R1_R1, BL))[6]
    assert all(1 not in s for s in im), im
    # mov r1,#0; bl: r1 passed as a constant argument (the game loads it): still an immarg
    g, m = gm.decode(code(LDR_R0_R4 | 0x1000, BL)), gm.decode(code(MOV_R1_0, BL))
    assert gm.dist(g, m)["immarg"] == 1


def test_proto_cut_and_detail():
    g, m = gm.decode(code(BL)), gm.decode(code(MOV_R1_0, BL))
    gks = [0x220]
    dg, dm = gm._proto_clamp(None, g, m, gks, gks, slots=lambda a: 1)     # the callee takes r0 only
    assert gm.dist(dg, dm)["immarg"] == 0
    dg, dm = gm._proto_clamp(None, g, m, gks, gks, slots=lambda a: 2)     # r1 is an argument: kept
    assert gm.dist(dg, dm)["immarg"] == 1
    at = gm.call_detail(dg, dm, gks)
    assert at["immarg"] and at["immarg"][0].startswith("#0 @00000220 r1"), at
    dn = base(immarg=1, at=at)
    assert gm.verdict(base(), dn, ["tests"]) == "immarg 1 > 0 [%s]" % at["immarg"][0]


if __name__ == "__main__":
    n = 0
    for k, f in list(globals().items()):
        if k.startswith("test_"):
            f()
            n += 1
    print("OK %d" % n)
