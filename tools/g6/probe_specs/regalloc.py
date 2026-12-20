# g6t128: armcc 4.1 register-allocation levers (which source change moves which register)
PRELUDE = """
typedef unsigned int u32; typedef int s32;
extern "C" s32 f0(); extern "C" s32 f1(s32); extern "C" s32 f2(s32, s32); extern "C" void f3(s32, s32, s32);
extern "C" s32 g(s32); extern "C" s32 h(s32);
struct S { s32 a; s32 b; s32 c; s32 *p; };
"""
V = {}
# A. an unused leading parameter shifts every incoming register by one (game r1/r2, ours r0/r1)
V["A0_two"] = 'extern "C" void t(s32 x, s32 y) { if (f1(3) == y) { f1(x); f3(x, 1, y); } }\n'
V["A1_three"] = 'extern "C" void t(s32 u, s32 x, s32 y) { if (f1(3) == y) { f1(x); f3(x, 1, y); } }\n'
V["A2_mid"] = 'extern "C" void t(s32 x, s32 u, s32 y) { if (f1(3) == y) { f1(x); f3(x, 1, y); } }\n'
# B. declaration / first-use order of callee-saved values
V["B0_xy"] = 'extern "C" void t(s32 x, s32 y) { f0(); f2(x, y); f2(y, x); }\n'
V["B1_yx_use"] = 'extern "C" void t(s32 x, s32 y) { f0(); f2(y + 0, x); f2(x, y); }\n'
V["B2_locals_ab"] = 'extern "C" void t(s32 x) { s32 a = g(x); s32 b = h(x); f0(); f2(a, b); f2(b, a); }\n'
V["B3_locals_ba"] = 'extern "C" void t(s32 x) { s32 b = h(x); s32 a = g(x); f0(); f2(a, b); f2(b, a); }\n'
V["B4_decl_first"] = 'extern "C" void t(s32 x) { s32 a, b; a = g(x); b = h(x); f0(); f2(a, b); f2(b, a); }\n'
V["B5_decl_rev"] = 'extern "C" void t(s32 x) { s32 b, a; a = g(x); b = h(x); f0(); f2(a, b); f2(b, a); }\n'
# C. temp introduced vs not
V["C0_direct"] = 'extern "C" s32 t(S *s, s32 x) { f1(s->a); return f2(x, s->b) + s->c; }\n'
V["C1_temp"] = 'extern "C" s32 t(S *s, s32 x) { f1(s->a); s32 r = f2(x, s->b); return r + s->c; }\n'
V["C2_temp_load"] = 'extern "C" s32 t(S *s, s32 x) { f1(s->a); s32 b = s->b; return f2(x, b) + s->c; }\n'
V["C3_cbefore"] = 'extern "C" s32 t(S *s, s32 x) { f1(s->a); return s->c + f2(x, s->b); }\n'
# D. operand order
V["D0_ab"] = 'extern "C" s32 t(s32 a, s32 b, s32 c) { return (a + b) * c - a; }\n'
V["D1_ba"] = 'extern "C" s32 t(s32 a, s32 b, s32 c) { return (b + a) * c - a; }\n'
V["D2_cab"] = 'extern "C" s32 t(s32 a, s32 b, s32 c) { return c * (a + b) - a; }\n'
# E. argument evaluation order
V["E0_inline"] = 'extern "C" void t(s32 x) { f2(g(x), h(x)); }\n'
V["E1_temps_gh"] = 'extern "C" void t(s32 x) { s32 a = g(x); s32 b = h(x); f2(a, b); }\n'
V["E2_temps_hg"] = 'extern "C" void t(s32 x) { s32 b = h(x); s32 a = g(x); f2(a, b); }\n'
# F. loop forms
V["F0_for"] = 'extern "C" void t(S *s, s32 n) { for (s32 i = 0; i < n; i++) f2(s->a, i); }\n'
V["F1_while"] = 'extern "C" void t(S *s, s32 n) { s32 i = 0; while (i < n) { f2(s->a, i); i++; } }\n'
V["F2_down"] = 'extern "C" void t(S *s, s32 n) { for (s32 i = 0; i < n; ++i) { s32 a = s->a; f2(a, i); } }\n'
V["F3_hoist"] = 'extern "C" void t(S *s, s32 n) { s32 i; for (i = 0; i < n; i++) f2(s->a, i); }\n'
# G. early return vs else
V["G0_else"] = 'extern "C" s32 t(S *s, s32 x) { s32 r; if (x) { r = f1(s->a); } else { r = f2(s->b, x); } return r + s->c; }\n'
V["G1_early"] = 'extern "C" s32 t(S *s, s32 x) { if (x) { return f1(s->a) + s->c; } return f2(s->b, x) + s->c; }\n'
# H. reuse a variable vs a new one
V["H0_new"] = 'extern "C" void t(s32 x) { s32 a = g(x); f1(a); s32 b = h(a); f2(b, x); }\n'
V["H1_reuse"] = 'extern "C" void t(s32 x) { s32 a = g(x); f1(a); a = h(a); f2(a, x); }\n'
# I. this/member copies
V["I0_ptr"] = 'extern "C" void t(S *s, s32 x) { f1(x); f2(s->a, x); f2(s->b, x); }\n'
V["I1_xfirst"] = 'extern "C" void t(s32 x, S *s) { f1(x); f2(s->a, x); f2(s->b, x); }\n'
VARIANTS = V
