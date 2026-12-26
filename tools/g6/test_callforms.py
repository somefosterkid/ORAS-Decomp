"""python3 tools/g6/test_callforms.py: the moves argbind, callwrap, rmwptr, signbit, reflag (no compiler, no game data)"""
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import callforms as C     # noqa: E402
import srctree            # noqa: E402

HOT = lambda a, b: 1      # noqa: E731
HEAD = 'extern "C" s32 g(s32 a, u8 *p, f32 x);\nextern "C" void h(s32, s32);\nextern "C" s32 k(...);\n'


def got(kind, body, params=(("a", "s32"), ("p", "u8 *"))):
    S = srctree.Src(body, list(params))
    return {label: (" ".join((S.edits_(e) or "").split()), add) for _, label, e, add in C.FIND[kind](S, HOT, HEAD + body)}


b = got("argbind", "h(a + 4, M2C_FIELD(M2C_FIELD(p, u8 **, 4), s32 *, 8));")
assert any("arg1_0 = " in t and "arg1_1 = " in t for t, _ in b.values()), b
assert any(k.endswith(":1b") and "u8 * arg1_1 = M2C_FIELD(p, u8 **, 4);" in t for k, (t, _) in b.items()), b
assert not [k for k in got("argbind", "h(k(1), k(2));")]                                     # two calls keep their order
assert not [k for k in got("argbind", "k(1); M2C_FIELD(p, s32 *, 4) = 2; h(M2C_FIELD(p, s32 *, 4), a);") if "0 up 1" in k]      # not above a store to it
w = got("callwrap", "h(a, 1);")
assert w["h:0"][1] == ["static __forceinline void Call1(s32 a0) { h(a0, 1); }"], w
assert "const s32 &a0" in w["h:01&"][1][0] and "bool a1" in w["h:bool"][1][0], w
assert "if (a0 != 0) h(a0, 1);" in got("callwrap", "if (a != 0) { h(a, 1); }")["h:null"][1][0]
assert "h:null" not in w
r = got("rmwptr", "M2C_FIELD(p, u16 *, 4) = M2C_FIELD(p, u16 *, 4) + 1;")
assert len(r) == 2 and all("*at1 =" in t.replace("* at", "*at") for t, _ in r.values()), r
assert not got("rmwptr", "M2C_FIELD(p, u16 *, 4) = 1; p = p + 4; M2C_FIELD(p, u16 *, 4) = 2;")
s = got("signbit", "if ((a & 0x80000000) == 0) { h(a, 1); }")
assert any(">= 0" in t for t, _ in s.values()) and len(s) == 2, s
assert not got("signbit", "if ((a & 0x40000000) == 0) { h(a, 1); }")
f = dict(C.reflagged("//@flags: O2\n//! X y\n"))
assert set(f) == {"default", "fpreg", "fpregO2"} and f["default"] == "//! X y\n", f
assert C.reflagged("//@flags: noai\n") == []
print("ok")
