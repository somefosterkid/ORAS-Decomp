PRELUDE = """
typedef int s32;
extern s32 f(s32); extern void g(s32); extern void h(s32);
struct A { s32 a, b, c; };
"""
VARIANTS = {
 "join": "void t(A *p, s32 x){ s32 v; if (x == 39) { g(p->a); v = 10; } else { h(p->b); v = 11; } p->c = v; }",
 "dup": "void t(A *p, s32 x){ if (x == 39) { g(p->a); p->c = 10; } else { h(p->b); p->c = 11; } }",
 "dupret": "void t(A *p, s32 x){ if (x == 39) { g(p->a); p->c = 10; return; } h(p->b); p->c = 11; }",
 "dupret_neg": "void t(A *p, s32 x){ if (x != 39) { h(p->b); p->c = 11; return; } g(p->a); p->c = 10; }",
 "ret0_two": "s32 t(A *p, s32 x){ if (x >= 3) return 0; s32 *q = &p->a + x; if (*q == 0) return 0; return f(*q); }",
 "ret0_one": "s32 t(A *p, s32 x){ s32 r = 0; if (x < 3) { s32 *q = &p->a + x; if (*q != 0) r = f(*q); } return r; }",
 "ret0_neg": "s32 t(A *p, s32 x){ if (x < 3) { s32 *q = &p->a + x; if (*q != 0) return f(*q); } return 0; }",
}
