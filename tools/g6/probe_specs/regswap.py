# g6t189: callee-saved order (param vs call result) - DllField:0x000412F0 shape, game: param r4, result r5
PRELUDE = """
typedef unsigned int u32; typedef int s32; typedef unsigned char u8;
extern "C" s32 f0(); extern "C" void g2(s32, s32); extern "C" bool fb();
struct S { s32 a; s32 b; void m(s32, s32); s32 q(); };
"""
V = {}
V["a0_base"] = 'extern "C" s32 t(s32 *p) { s32 r = f0(); if (r == 1) g2(*p, 0); return r; }\n'
V["a1_u32"] = 'extern "C" u32 t(s32 *p) { u32 r = f0(); if (r == 1) g2(*p, 0); return r; }\n'
V["a2_ret1"] = 'extern "C" s32 t(s32 *p) { s32 r = f0(); if (r == 1) { g2(*p, 0); return 1; } return r; }\n'
V["a3_struct"] = 'extern "C" s32 t(S *p) { s32 r = f0(); if (r == 1) g2(p->a, 0); return r; }\n'
V["a4_method"] = 'struct T { s32 a; s32 t(); }; s32 T::t() { s32 r = f0(); if (r == 1) g2(a, 0); return r; }\n'
V["a5_copy"] = 'extern "C" s32 t(s32 *p) { s32 *q = p; s32 r = f0(); if (r == 1) g2(*q, 0); return r; }\n'
V["a6_load_early"] = 'extern "C" s32 t(s32 *p) { s32 r = f0(); if (r == 1) { s32 v = *p; g2(v, 0); } return r; }\n'
V["a7_ne"] = 'extern "C" s32 t(s32 *p) { s32 r = f0(); if (r != 1) return r; g2(*p, 0); return r; }\n'
V["a8_const"] = 'extern "C" s32 t(s32 *p) { const s32 r = f0(); if (r == 1) g2(*p, 0); return r; }\n'
V["a9_switch"] = 'extern "C" s32 t(s32 *p) { s32 r = f0(); switch (r) { case 1: g2(*p, 0); break; } return r; }\n'
V["b0_static"] = 'static s32 t2(s32 *p) { s32 r = f0(); if (r == 1) g2(*p, 0); return r; } extern "C" s32 t(s32 *p) { return t2(p); }\n'
V["b1_member_call"] = 'extern "C" s32 t(S *p) { s32 r = p->q(); if (r == 1) g2(p->a, 0); return r; }\n'
V["b2_decl_first"] = 'extern "C" s32 t(s32 *p) { s32 r; r = f0(); if (r == 1) g2(*p, 0); return r; }\n'
V["b3_ptrptr"] = 'extern "C" s32 t(s32 **p) { s32 r = f0(); if (r == 1) g2((s32)*p, 0); return r; }\n'
V["b4_cond_ret"] = 'extern "C" s32 t(s32 *p) { s32 r = f0(); if (r == 1) g2(*p, 0); return r == 1 ? 1 : r; }\n'
V["b5_volatile_none"] = 'extern "C" s32 t(s32 *p) { s32 r; if ((r = f0()) == 1) g2(*p, 0); return r; }\n'
VARIANTS = V
