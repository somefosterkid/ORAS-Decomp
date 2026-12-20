"""scout_g6t582 cachereload (g6t582): cache-vs-reload variants for rows whose callee-saved push list differs.

g6t466 only edits where the game's load counts at an offset say so (and drops rows without a game disasm).
This lever is not game-gated: the push-list delta (more or fewer callee-saved registers in the game) is the
symptom, the direction is unknown, so each eligible local gets one edit and the judge decides.
  rr1  cache: a memory read (M2C_FIELD / *(T*)(base+off)) read 2+ times with a call between the first and the last
       gets one local before its first read (scout_g6t466_tempcopy.tempcopy, game load counts treated as 1)
  rr2  reload: 'T v = <read>;' used 2+ times gets its uses replaced by the read (inline, game counts treated as large)
Same safety guards as g6t466 (no store or base assignment between, a call between for the cache edit).
variants(text) -> [(label, text)]."""
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import scout_g6t466_tempcopy as tc


class _All(dict):
    def __init__(self, n):
        super().__init__()
        self.n = n

    def get(self, k, d=0):
        return self.n

    def __bool__(self):
        return True


def variants(text):
    out = []
    try:
        out += [("rr1", t) for _l, t in tc.tempcopy(text, game=_All(1))]
        out += [("rr2", t) for _l, t in tc.inline(text, game=_All(99))]
    except Exception:   # noqa: a parse failure only drops the variants
        return []
    return out


def test():
    t = ("//! 0x00100000 sub_main_00100000\n"
         "extern \"C\" void sub_main_00100000(u8 *a)\n{\n    sub_main_00100100(M2C_FIELD(a, s32 *, 0x10));\n"
         "    sub_main_00100104();\n    sub_main_00100108(M2C_FIELD(a, s32 *, 0x10));\n}\n")
    v = variants(t)
    assert len(v) == 1 and v[0][0] == "rr1" and v[0][1].count("M2C_FIELD") == 1, v
    t3 = ("//! 0x00100000 sub_main_00100000\nextern \"C\" void sub_main_00100000(u8 *a)\n{\n    s32 v = M2C_FIELD(a, s32 *, 0x10);\n"
          "    sub_main_00100100(v);\n    sub_main_00100104();\n    sub_main_00100108(v);\n}\n")
    w = variants(t3)
    assert len(w) == 1 and w[0][0] == "rr2" and w[0][1].count("M2C_FIELD") == 2, w
    print("scout_g6t582_cachereload test ok")


if __name__ == "__main__":
    if sys.argv[1:] == ["--test"]:
        test()
