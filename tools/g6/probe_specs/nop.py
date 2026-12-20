# where does armcc 4.1 emit the v6K nop (E320F000) mid-body? (g6t83; game: 'cmp r0,#0; nop; beq/blne' after new)
PRELUDE = """
typedef unsigned int u32; typedef int s32;
#include <new>
struct Heap; void *operator new(unsigned int n, Heap *h);
struct T { T(int a); int m[4]; };
struct E { int m[4]; };
extern void ext0(); extern void ext1(int); extern int get();
extern int g0;
struct S { Heap *m_heap; T *m_t; E *m_e; int m_x;
"""
V = {}
V["new_ctor"] = "void f(); };\nvoid S::f() { m_t = new (m_heap) T(m_x); }\n"
V["new_pod"] = "void f(); };\nvoid S::f() { m_e = new (m_heap) E; }\n"
V["new_pod_init"] = "void f(); };\nvoid S::f() { m_e = new (m_heap) E(); }\n"
V["new_test"] = "void f(); };\nvoid S::f() { T *t = new (m_heap) T(m_x); if (t) ext1(1); m_t = t; }\n"
V["if_empty"] = "void f(); };\nvoid S::f() { if (get() == 0) { } ext0(); }\n"
V["if_void0"] = "void f(); };\nvoid S::f() { if (get() == 0) (void)0; ext0(); }\n"
V["if_empty_else"] = "void f(); };\nvoid S::f() { if (get() == 0) { } else { ext0(); } m_x = 1; }\n"
V["empty_inline"] = "void f(); };\ninline void noop(int) {}\nvoid S::f() { int a = get(); if (a == 0) noop(a); ext1(a); }\n"
V["tail_plain"] = "void f(); };\nvoid S::f() { if (m_x) { m_x = 0; return; } ext0(); }\n"
V["while_empty"] = "void f(); };\nvoid S::f() { while (get() == 0) { } ext0(); }\n"
V["do_while0"] = "void f(); };\nvoid S::f() { do { } while (0); ext0(); }\n"
V["sizeof_expr"] = "void f(); };\nvoid S::f() { int a = get(); if (a) { sizeof(a); } ext1(a); }\n"
VARIANTS = V
