# g6t189: levers that flip param vs call-result callee-saved registers (C0/R0 shapes of regswap2)
PRELUDE = """
typedef unsigned int u32; typedef int s32; typedef unsigned char u8;
extern "C" s32 f0(); extern "C" s32 f1(s32); extern "C" void g2(s32, s32); extern "C" void g1(s32);
struct S { s32 a; s32 b; s32 c; };
"""
V = {}
V["C0"] = 'extern "C" s32 t(S *s) { s32 r = f1(s->a); if (r != 0) g1(s->b); return r; }\n'
V["C4_rcopy"] = 'extern "C" s32 t(S *s) { s32 r = f1(s->a); s32 k = r; if (k != 0) g1(s->b); return k; }\n'
V["C5_init0"] = 'extern "C" s32 t(S *s) { s32 r = 0; r = f1(s->a); if (r != 0) g1(s->b); return r; }\n'
V["C6_lateload"] = 'extern "C" s32 t(S *s) { s32 a = s->a; s32 r = f1(a); if (r != 0) g1(s->b); return r; }\n'
V["C7_earlyb"] = 'extern "C" s32 t(S *s) { s32 r = f1(s->a); if (r == 0) return r; g1(s->b); return r; }\n'
V["C8_copy_late"] = 'extern "C" s32 t(S *s) { s32 r = f1(s->a); S *q = s; if (r != 0) g1(q->b); return r; }\n'
V["C9_ret0"] = 'extern "C" s32 t(S *s) { s32 r = f1(s->a); if (r != 0) { g1(s->b); return r; } return 0; }\n'
V["R0"] = 'extern "C" s32 t(S *s) { s32 r = f0(); g1(s->a); g1(r); return s->b; }\n'
V["R3_rcopy"] = 'extern "C" s32 t(S *s) { s32 r = f0(); s32 k = r; g1(s->a); g1(k); return s->b; }\n'
V["R4_inl"] = 'extern "C" s32 t(S *s) { s32 r; g1((r = f0(), s->a)); g1(r); return s->b; }\n'
V["R5_ret_tmp"] = 'extern "C" s32 t(S *s) { s32 r = f0(); g1(s->a); g1(r); s32 b = s->b; return b; }\n'
V["X0"] = 'extern "C" s32 t(s32 *p) { s32 r = f0(); if (r == 1) g2(*p, 0); return r; }\n'
V["X1_rcopy"] = 'extern "C" s32 t(s32 *p) { s32 r = f0(); s32 k = r; if (k == 1) g2(*p, 0); return k; }\n'
V["X2_init0"] = 'extern "C" s32 t(s32 *p) { s32 r = 0; r = f0(); if (r == 1) g2(*p, 0); return r; }\n'
VARIANTS = V
