import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import bestof

c = lambda t: bestof.clean_issues(t, hdr={"A", "B"})
LOCAL = 'struct A {}; struct B : A {}; void f(B *) {}'
SHARED = 'void f(B *) {}'
assert bestof.cleaner(c(SHARED), c(LOCAL))          # accepted: no local types, though it names fewer header types
assert not bestof.cleaner(c(LOCAL), c(SHARED))      # refused: brings a local type back
assert not bestof.cleaner(c('void f(B *p) { *(int *)((char *)p + 4) = 0; }'), c(LOCAL))     # refused: trades it for casts
assert not bestof.cleaner(c(SHARED), c(SHARED))
# refused (g6t2669): an untyped draft against a typed one that has one local type, equal score
h = {"Unk_StreamReader", "Vec3"}
TYPED = ('#include "main/Foo.h"\nstruct Tmp { s32 a; };\n'
         'void f(Unk_StreamReader *s, Vec3 *v, Tmp *t) { s->m_pos = v->x; t->a = 1; }\n')
UNTYPED = 'void f(int *s, int *v, int *t) { s[3] = v[0]; t[0] = 1; }\n'
assert not bestof.cleaner(bestof.clean_issues(UNTYPED, h), bestof.clean_issues(TYPED, h))
# refused (g6t2675): the kept draft is typed by its own struct only, the new one not at all; and the typed one is not worse on return
OWN = 'struct Tmp { s32 a; };\nvoid f(Tmp *t) { t->a = 1; }\n'
BARE = 'void f(int *t) { t[0] = 1; }\n'
assert not bestof.cleaner(bestof.clean_issues(BARE, h), bestof.clean_issues(OWN, h))
print("ok")
