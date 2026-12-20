# g6t303: when does armcc 4.1 spill into the r0-r3 home slots (push {r0-r3, r4-fp, lr}) instead of sub sp?
PRELUDE = """
typedef unsigned int u32; typedef int s32;
extern "C" int h(int); extern "C" void g(int, int); extern "C" void k(int); extern "C" void q(int *);
struct S { int m0, m1, m2, m3; void f(int a, int b, int c); void q(int a, int b, int c); };
"""
L8 = "int s0 = h(0), s1 = h(1), s2 = h(2), s3 = h(3), s4 = h(4), s5 = h(5), s6 = h(6), s7 = h(7);"
USE8 = "g(s0 + s1, s2 + s3); g(s4 + s5, s6 + s7);"
V = {}
# 8 call results + params live across calls: more than r4-fp
V["params_end"] = "extern \"C\" void f(int a, int b, int c, int d) { %s %s k(a); k(b); k(c); k(d); }" % (L8, USE8)
V["params_copy"] = "extern \"C\" void f(int a, int b, int c, int d) { int A = a, B = b, C = c, D = d; %s %s k(A); k(B); k(C); k(D); }" % (L8, USE8)
V["params_mod"] = "extern \"C\" void f(int a, int b, int c, int d) { a += 3; b ^= 5; %s %s k(a); k(b); k(c); k(d); }" % (L8, USE8)
V["params_derived"] = "extern \"C\" void f(int a, int b, int c, int d) { int A = a + 3, B = b ^ 5; %s %s k(A); k(B); k(c); k(d); }" % (L8, USE8)
V["fewer"] = "extern \"C\" void f(int a, int b, int c, int d) { int s0 = h(0), s1 = h(1), s2 = h(2), s3 = h(3); g(s0 + s1, s2 + s3); k(a); k(b); k(c); k(d); }"
V["nine"] = "extern \"C\" void f(int a, int b, int c, int d) { int s0 = h(0), s1 = h(1), s2 = h(2), s3 = h(3), s4 = h(4); g(s0 + s1, s2 + s3); k(s4); k(a); k(b); k(c); k(d); }"
V["one_param_late"] = "extern \"C\" void f(int a, int b, int c, int d) { %s %s k(a); }" % (L8, USE8)
V["loop"] = "extern \"C\" void f(int a, int b, int c, int d) { %s for (int i = 0; i < d; i++) { g(s0 + i, s1); g(s2, s3 + i); g(s4, s5); g(s6, s7); } k(a); k(b); k(c); }" % L8
# members: this kept live across calls vs members cached in locals
V["this_reload"] = "void S::f(int a, int b, int c) { %s %s k(m0); k(m1); k(a); k(b); k(c); }" % (L8, USE8)
V["this_cached"] = "void S::q(int a, int b, int c) { int x = m0, y = m1; %s %s k(x); k(y); k(a); k(b); k(c); }" % (L8, USE8)
V["this_reload_noparams"] = "void S::f(int a, int b, int c) { %s %s k(m0); k(m1); k(m2); }" % (L8, USE8)
# a small stack object: push of dummy registers instead of sub sp?
V["frame8"] = "extern \"C\" void f(int a) { int x[2]; q(x); k(x[0] + a); }"
V["frame12_live"] = "extern \"C\" void f(int a, int b) { int x[3]; q(x); k(x[0] + a); k(b); k(x[2]); }"
V["frame16_many"] = "extern \"C\" void f(int a, int b, int c) { int x[4]; int s0 = h(0), s1 = h(1), s2 = h(2); q(x); k(x[0] + a + s0); k(b + s1); k(c + s2); }"
# a dead parameter's variable reused for a later value (game: strb r0, [sp, #home]) vs a fresh local
V["reuse_param"] = "extern \"C\" void f(int a, int b, int c, int d) { k(d); %s d = h(9); %s k(d); k(a); k(b); k(c); }" % (L8, USE8)
V["reuse_local"] = "extern \"C\" void f(int a, int b, int c, int d) { k(d); %s int e = h(9); %s k(e); k(a); k(b); k(c); }" % (L8, USE8)
VARIANTS = V
