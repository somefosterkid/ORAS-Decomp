# g6t189: loop counter vs a value kept across the loop (diffcluster rank 7: add Ra, Ra, #1; cmp Ra, #s)
PRELUDE = """
typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef unsigned short u16;
extern "C" s32 f0(); extern "C" s32 f1(s32); extern "C" void g2(s32, s32); extern "C" void g1(s32);
struct S { s32 a; s32 b; s32 c; };
"""
V = {}
V["L0"] = 'extern "C" void t(S *s) { for (s32 i = 0; i < 8; i++) g2(s->a, i); }\n'
V["L1_while"] = 'extern "C" void t(S *s) { s32 i = 0; while (i < 8) { g2(s->a, i); i++; } }\n'
V["L2_dowhile"] = 'extern "C" void t(S *s) { s32 i = 0; do { g2(s->a, i); i++; } while (i < 8); }\n'
V["L3_postinc"] = 'extern "C" void t(S *s) { s32 i = 0; while (i < 8) g2(s->a, i++); }\n'
V["L4_icopy"] = 'extern "C" void t(S *s) { for (s32 i = 0; i < 8; i++) { s32 j = i; g2(s->a, j); } }\n'
V["L5_pcopy_in"] = 'extern "C" void t(S *s) { for (s32 i = 0; i < 8; i++) { S *q = s; g2(q->a, i); } }\n'
V["L6_u8"] = 'extern "C" void t(S *s) { for (u8 i = 0; i < 8; i++) g2(s->a, i); }\n'
V["L7_u16"] = 'extern "C" void t(S *s) { for (u16 i = 0; i < 8; i++) g2(s->a, i); }\n'
V["L8_goto"] = 'extern "C" void t(S *s) { s32 i = 0; top: g2(s->a, i); if (++i < 8) goto top; }\n'
V["L9_pcopy_top"] = 'extern "C" void t(S *s) { S *q = s; s32 i; for (i = 0; i < 8; i++) g2(q->a, i); }\n'
V["M0_n"] = 'extern "C" void t(S *s, s32 n) { for (s32 i = 0; i < n; i++) g2(s->a, i); }\n'
V["M1_ncopy"] = 'extern "C" void t(S *s, s32 n) { s32 m = n; for (s32 i = 0; i < m; i++) g2(s->a, i); }\n'
V["M2_scopy"] = 'extern "C" void t(S *s, s32 n) { S *q = s; for (s32 i = 0; i < n; i++) g2(q->a, i); }\n'
V["M3_both"] = 'extern "C" void t(S *s, s32 n) { s32 m = n; S *q = s; for (s32 i = 0; i < m; i++) g2(q->a, i); }\n'
V["M4_icopy"] = 'extern "C" void t(S *s, s32 n) { for (s32 i = 0; i < n; i++) { s32 j = i; g2(s->a, j); } }\n'
VARIANTS = V
