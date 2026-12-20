# g6t189: do the two levers of regswap.py (parameter copy, assignment inside the condition) generalise?
PRELUDE = """
typedef unsigned int u32; typedef int s32; typedef unsigned char u8;
extern "C" s32 f0(); extern "C" s32 f1(s32); extern "C" void g2(s32, s32); extern "C" void g1(s32);
struct S { s32 a; s32 b; s32 c; };
"""
V = {}
# P: two params live across a call
V["P0"] = 'extern "C" void t(S *s, s32 x) { f0(); g2(s->a, x); g2(x, s->b); }\n'
V["P1_copy_s"] = 'extern "C" void t(S *s, s32 x) { S *q = s; f0(); g2(q->a, x); g2(x, q->b); }\n'
V["P2_copy_x"] = 'extern "C" void t(S *s, s32 x) { s32 y = x; f0(); g2(s->a, y); g2(y, s->b); }\n'
# R: param + result
V["R0"] = 'extern "C" s32 t(S *s) { s32 r = f0(); g1(s->a); g1(r); return s->b; }\n'
V["R1_copy"] = 'extern "C" s32 t(S *s) { S *q = s; s32 r = f0(); g1(q->a); g1(r); return q->b; }\n'
V["R2_late_copy"] = 'extern "C" s32 t(S *s) { s32 r = f0(); S *q = s; g1(q->a); g1(r); return q->b; }\n'
# L: loop counter vs param
V["L0"] = 'extern "C" void t(S *s, s32 n) { for (s32 i = 0; i < 8; i++) g2(s->a, i); }\n'
V["L1_copy"] = 'extern "C" void t(S *s, s32 n) { S *q = s; for (s32 i = 0; i < 8; i++) g2(q->a, i); }\n'
V["L2_u32"] = 'extern "C" void t(S *s, s32 n) { for (u32 i = 0; i < 8; i++) g2(s->a, i); }\n'
V["L3_i_first"] = 'extern "C" void t(S *s, s32 n) { s32 i = 0; S *q = s; for (; i < 8; i++) g2(q->a, i); }\n'
# C: result tested
V["C0"] = 'extern "C" s32 t(S *s) { s32 r = f1(s->a); if (r != 0) g1(s->b); return r; }\n'
V["C1_cond"] = 'extern "C" s32 t(S *s) { s32 r; if ((r = f1(s->a)) != 0) g1(s->b); return r; }\n'
V["C2_copy"] = 'extern "C" s32 t(S *s) { S *q = s; s32 r = f1(q->a); if (r != 0) g1(q->b); return r; }\n'
V["C3_bool"] = 'extern "C" s32 t(S *s) { s32 r = f1(s->a); if (r) g1(s->b); return r; }\n'
VARIANTS = V
