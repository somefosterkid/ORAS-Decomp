# g6t846: outside armcc 4.1 b1049 rules (albw-decomp-ai LESSONS, Solstice CONTRIBUTING) checked on our compiler.
# Each pair differs in one source property; compare the shapes with probe.py --dis --sets default,O2.
PRELUDE = """
struct V { virtual int get(); };
struct S { int m0, m4, m8; };
void g(); void h(int); void use1(void *);
extern V defv;
"""
V = {}
# null guard returning a constant vs a default object (ldreq + beq vs ldreq without beq)
V["nullret_const"] = "int f(V *p) { if (!p) return 0x1234567; return p->get(); }\n"
V["nullret_default"] = "int f(V *p) { if (!p) p = &defv; return p->get(); }\n"
# a constant needed across a call: O2 keeps it in a callee-saved register, O3 reloads it (run with --sets default,O2)
V["const_across_call"] = "void f() { h(0x12345); g(); h(0x12345); }\n"
# guarded parameter used after a call, plain vs copied into a local
V["guard_plain"] = "int f(S *p, int n) { if (!p) return 0; g(); return p->m4 + n; }\n"
V["guard_copy"] = "int f(S *p, int n) { S *q = p; if (!q) return 0; g(); return q->m4 + n; }\n"
# writeback: the advanced pointer reused or not
V["wb_reuse"] = "int *f(int *p, int a, int b) { *p++ = a; *p++ = b; return p; }\n"
V["wb_dead"] = "void f(int *p, int a, int b) { *p++ = a; *p++ = b; }\n"
# named local vs temporary of the same value passed by address
V["named_local"] = "void f(int a) { S s; s.m0 = a; s.m4 = 0; s.m8 = 0; use1(&s); S t; t.m0 = 0; t.m4 = a; t.m8 = 0; use1(&t); }\n"
V["one_local"] = "void f(int a) { S s; s.m0 = a; s.m4 = 0; s.m8 = 0; use1(&s); s.m0 = 0; s.m4 = a; s.m8 = 0; use1(&s); }\n"
# declaration order of two address-taken locals with the same first-use order
V["decl_ab"] = "void f() { int a; int b; use1(&a); use1(&b); }\n"
V["decl_ba"] = "void f() { int b; int a; use1(&a); use1(&b); }\n"
VARIANTS = V
