"""tests for handpick.py (g6t1070): features, cmp chains, model fit, ranking (synthetic data only)"""
import importlib.util, random, sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import _needs  # noqa: E402

_spec = importlib.util.spec_from_file_location("handpick", str(Path(__file__).resolve().parent / "handpick.py"))
hp = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(hp)


def test_cmpchain():
    gl = ["push {r4, lr}", "cmp r0, #0", "beq #0x10", "cmp r0, #1", "cmp r0, #2", "cmp r1, #7", "cmp r0, #3"]
    assert hp.cmpchain(gl) == 4
    assert hp.cmpchain(["cmp r0, #2", "addls pc, pc, r0, lsl #2"]) == 99
    assert hp.cmpchain(["mov r0, r1"]) == 0


def test_text_feats():
    t = '#include "DllBattle/Foo.h"\nvoid Foo::Bar(int) { goto a; a: sub_1(...); undefined4 x; M2C_FIELD(&sp10, int); }'
    f = hp.text_feats(t, "DllBattle")
    assert f["goto"] == 1 and f["dots"] == 1 and f["unk"] == 1 and f["spslot"] >= 1 and f["hdr"] == 1 and f["cls"] == 1
    assert hp.text_feats("int f(void) { return 0; }", "DllBattle") == {"goto": 0, "dots": 0, "spslot": 0, "unk": 0,
                                                                     "hdr": 0, "cls": 0,
                                                                     "ctor": 0, "dtor": 0}


def test_vector_band_and_arity():
    r = {"al": 20, "game": {"gw": 40, "frame": 0, "jt": 0, "nbl": 3, "ncond": 4}, "mw": "farity", "tried": 0}
    v = hp.vector(r)
    assert v["band"] == 1.0 and v["arity"] == 1.0 and v["mwother"] == 0.0 and v["jt"] == 0.0
    assert set(v) == set(hp.FEATS)
    r2 = dict(r, mw="owrong", al=60)
    v2 = hp.vector(r2)
    assert v2["band"] == 0.0 and v2["mwother"] == 1.0
    # a header include raises the prior score; a state machine lowers it
    w = hp.PRIOR
    assert hp.score(dict(r, hdr=1), w) > hp.score(r, w)
    assert hp.score(dict(r, game=dict(r["game"], jt=6)), w) < hp.score(r, w)


def test_fit_learns_signal():
    _needs.need("numpy")
    random.seed(1)
    rows = []
    for i in range(400):
        hdr = i % 2
        y = int(random.random() < (0.8 if hdr else 0.2))
        rows.append({"where": "Dll%d:0x%08X" % (i % 7, i), "al": 20, "game": {"gw": 40}, "hdr": hdr, "y": y})
    w = hp.fit(rows)
    assert w["hdr"] > hp.PRIOR["hdr"]
    assert hp.precision_at(rows, w, 20) >= 0.7
    p, n = hp.cv(rows)
    assert n > 0 and p >= 0.6


def test_module_of():
    assert hp.module_of("DllBattle:0x0008B300") == "DllBattle"
    assert hp.module_of("0x00100000") == "code.bin"


def test_v2_feats_g6t1083():
    dtor = ["push {r4, lr}", "ldr r1, [pc, #0x20]", "ldr r2, [pc, #0x20]", "ldr r3, [pc, #0x20]",
            "stm r0, {r1, r2, r3}", "bic r1, r1, #3", "bic r1, r1, #0x30", "pop {r4, pc}"]
    f = hp.v2_feats(dtor)
    assert f["vptrs"] == 3 and f["bic"] == 2 and f["thunk"] == 0
    assert hp.v2_feats(["sub r0, r0, #0x57c", "b #0x1234"])["thunk"] == 1
    assert hp.v2_feats(["ldr r0, [r1]", "str r0, [r4]"])["vptrs"] == 0
    ctor = ["push {r4, r5, lr}", "sub sp, sp, #8", "ldr r5, [sp, #0x14]", "ldr r4, [sp, #0x18]", "str r5, [r0, #4]"]
    assert hp.v2_feats(ctor)["stkargs"] == 2


def test_v2_vector_g6t1083():
    row = {"al": 20, "ow": 30, "game": {"gw": 30, "vptrs": 2, "thunk": 0, "bic": 0, "stkargs": 2}, "ctor": 1,
           "dtor": 0, "handkept": 1, "mw": ""}
    v = hp.vector(row)
    assert v["vptrs"] == 1.0 and v["bigctor"] == 1.0 and v["samelen"] == 1.0 and v["handkept"] == 1.0
    assert v["thunk"] == 0.0 and v["bic"] == 0.0
    t = hp.text_feats("Foo::Foo(int a) {}\nBar::~Bar() {}", "")
    assert t["ctor"] == 1 and t["dtor"] == 1
    m = hp.ROWFILE.match("0x10E20\tskipped")
    assert hp.rowfile_where(m) == "0x00010E20"
    assert set(hp.FEATS) == set(hp.PRIOR)


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
