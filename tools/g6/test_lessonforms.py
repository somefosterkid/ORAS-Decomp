#!/usr/bin/env python3
"""python3 tools/g6/test_lessonforms.py: the changes of lessonforms.py on the finders' before and after (no compiler, no game data)"""
import sys
import types
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import lessonforms as L   # noqa: E402
import moveset            # noqa: E402

PROBE = next(e.PROBE for e in moveset.ENTRIES if "newres" in e.KINDS)


def got(kind, **k):
    p = PROBE[kind]
    row = types.SimpleNamespace(item={"sym": "f"})
    return [t for _, t in L.texts(kind, row, types.SimpleNamespace(text=p["text"]))]


def has(kind, *want):
    out = got(kind)
    assert any(all(w in t for w in want) for t in out), (kind, out[:3])


has("newres", "u8 *v_r;", "v_r = ctor(v, n);", "v_r = 0;", "self->m_24 = v_r;")
has("newres", "u8 *v_r = v != 0 ? ctor(v, n) : 0;")
has("paramref", "u8 * const &p_ref = p;", "g(p_ref, p_ref->m_4);")
has("topdecl", "{\n    Key16 own;\n    if (n != 0) {\n        g(&own);")
has("owncopy", "Key16 pos_2;\n        pos_2 = a(p);\n        h(pos_2);")
has("newthrow", "void *heap) throw() { return alloc")
has("bytemask", "p[7] = (u8) (p[7] & 0xFE);")
has("recall", "g(UnitOf(it));\n    h(UnitOf(it));")
has("unwrap", "if (q(p, n, 0)) {")
assert not any("static inline bool Has" in t for t in got("unwrap"))
has("zerofwd", "g(n, self->m_48, self->m_49, self->m_4A);")
has("castnull", "CheckedCastOrNull(p")
has("onederef", "extern u8 data_005F63E6;", "g(data_005F63E6);")
has("varfloat", "A88(*(s32 *)(p + 0x18));")
has("sumorder", "n = (a * 15 + b * -15 + c * -7) / 1000;")
has("flagstep", "static inline void Step_0(S *self, int bit)", "Step_0(self, 0x100);")
has("outline", "static __forceinline void Rest", "g ( p , n )")
print("ok")
