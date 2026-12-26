"""python3 tools/g6/test_helpersig.py: the move hsig (no compiler, no game data)"""
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import helpersig as H     # noqa: E402

T = "static inline u32 Get(const Rec *r, u8 k) { return r->m[k]; }\nvoid f(Rec *a) {\n    g(Get(a, 3));\n}\n"
got = dict(H.variants("hsig", T))
assert "Get(const Rec *r, const u8 &k)" in got["Get:1>const&"]
assert "Get(const Rec *const &r, u8 k)" in got["Get:0>*const&"]
assert "Get(const Rec *r, u32 k)" in got["Get:1>u32"]
assert "Get(u8 k, const Rec *r)" in got["Get:order 10"] and "Get(3, a)" in got["Get:order 10"]
assert all(T != t for t in got.values())
# a reference back to a value; a non-const reference is never made a value
assert "F(s32 x)" in dict(H.variants("hsig", "static inline s32 F(const s32 &x) { return x; }\ns32 g(s32 a) { return F(a); }\n"))["F:0>value"]
assert not list(H.variants("hsig", "static inline void F(s32 &x) { x = 1; }\nvoid g() { s32 a; F(a); }\n"))
# two arguments with an effect keep their places
two = "static inline s32 F(s32 x, s32 y) { return x - y; }\ns32 g() { return F(h(), i++); }\n"
assert not [k for k, _ in H.variants("hsig", two) if "order" in k]
# extern prototypes and helpers without a call are left alone
assert not list(H.variants("hsig", "extern \"C\" s32 h(s32 a);\nstatic inline s32 F(s32 x) { return x; }\ns32 g() { return h(1); }\n"))
# nested calls of one helper
assert not [k for k, _ in H.variants("hsig", "static inline s32 F(s32 x, s32 y) { return x - y; }\ns32 g(s32 a) { return F(F(a, 1), 2); }\n") if "order" in k]
print("ok")
