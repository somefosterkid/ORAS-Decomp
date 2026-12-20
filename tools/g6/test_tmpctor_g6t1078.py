"""g6t1078: guard fixes for DllPokeList:0x0000E340 (both ways).
  meaning.expand_tmpctor: 'D = Cls(args);' of an inline member-init ctor in an included header is member stores, not a call;
                          a ctor declared only (out of line) stays a call.
  gamemeaning.decode:     a call ends the writeback bias of r0-r3 (r0 is the return value); strh/strd keep the bias and move it.
  python3 -I tools/g6/test_tmpctor_g6t1078.py"""
import importlib.util
import struct
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]


def load(name):
    spec = importlib.util.spec_from_file_location(name, str(HERE / (name + ".py")))
    m = importlib.util.module_from_spec(spec)
    sys.modules[name] = m
    spec.loader.exec_module(m)
    return m


meaning = load("meaning")
gm = load("gamemeaning")

HDR = """struct Pair { unsigned m_0; unsigned m_4; };
struct Step {
    Pair m_pair;
    unsigned m_8;
    Step(const Pair &p) : m_pair(p), m_8(0) {}
};
struct Far {
    unsigned m_0;
    Far(const Pair &p);
};
"""
SRC = '#include "t/hdr.h"\nvoid f(Holder *h) {\n    h->m_step = %s(tab[98]);\n}\n'


def test_tmpctor():
    with tempfile.TemporaryDirectory() as td:
        inc = Path(td)
        (inc / "t").mkdir()
        (inc / "t" / "hdr.h").write_text(HDR)
        meaning._HDRTEXT.clear()
        out = meaning.expand_tmpctor(SRC % "Step", inc)
        assert "(h->m_step).m_pair = tab[98];" in out and "(h->m_step).m_8 = 0;" in out and "Step(" not in out, out
        same = meaning.expand_tmpctor(SRC % "Far", inc)
        assert same == SRC % "Far", same            # out-of-line ctor: still a call


def enc(words):
    return b"".join(struct.pack("<I", w) for w in words)


def test_writeback_call():
    # str r1, [r0], #0x20 ; bl ; strb r5, [r0, #0x18]! ; str r5, [r0, #4] ; strh r5, [r0, #0x10]
    game = [0xE4801020, 0xEB000000, 0xE5E05018, 0xE5805004, 0xE1C051B0]
    # str r1, [r0], #0x20 ; bl ; mov r1, r0 ; add r0, r0, #0x18 ; strb r5, [r1, #0x18] ; str r5, [r0, #4] ; strh r5, [r0, #0x10]
    ours = [0xE4801020, 0xEB000000, 0xE1A01000, 0xE2800018, 0xE5C15018, 0xE5805004, 0xE1C051B0]
    gs, ms = gm.decode(enc(game))[1], gm.decode(enc(ours))[1]
    assert gs == ms, (sorted(gs), sorted(ms))
    assert ("s", 0x1C, 0) in gs and ("h", 0x28, 1) in gs, sorted(gs)
    # without the call the post-index bias stays: str r1, [r0], #0x20 ; str r5, [r0, #4] is the store at +0x24
    assert ("s", 0x24, 0) in gm.decode(enc([0xE4801020, 0xE5805004]))[1]
    # a different store is still a different store (refused both ways): strb at +0x19 vs +0x18
    other = list(ours)
    other[4] = 0xE5C15019
    assert gm.decode(enc(other))[1] != gs


if __name__ == "__main__":
    test_tmpctor()
    test_writeback_call()
    print("ok")
