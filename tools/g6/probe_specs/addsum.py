# g6t160: address sums. armcc folds a constant addend into the load offset whatever the term order
# (i_*, l2_*: add r0,r0,r1,lsl #4; ldr r0,[r0,#0xc]). With two variable addends and a scaled index it adds the
# index first (a_plain: p + p->off16 + i*0x98 -> idx then off) unless p + off is its own local (a_tmp); in a loop
# "pv + i1 + u*4" hoists pv + i1 (l_reord, the game form) where "pv + u*4 + i1" does not (l_plain).
# Ghidra bool temp (b_bool) materializes moveq/movne/sub/orrs; the plain form (b_plain) does not.
# Rewriting FAR drafts to l_reord order (scout_g6t160 idxlast) made 0 of 16 closer: the shape is a hoisted local.
PRELUDE = """
typedef unsigned char u8; typedef unsigned short u16; typedef int s32;
extern "C" int g(u8 *);
extern "C" int h(int);
typedef u8 E98[0x98];
"""
V = {}
V["a_plain"] = "int f(u8 *p, int i) { return g(p + *(u16 *)(p + 0x16) + i * 0x98); }\n"
V["a_tmp"] = "int f(u8 *p, int i) { u8 *b = p + *(u16 *)(p + 0x16); return g(b + i * 0x98); }\n"
V["a_arr"] = "int f(u8 *p, int i) { return g(((E98 *)(p + *(u16 *)(p + 0x16)))[i]); }\n"
V["l_plain"] = "int f(u8 *pv, int n) { int s = 0; int i1 = *(int *)(pv + 0x10); for (unsigned u = 0; u < (unsigned)n; u++) s += h(*(int *)(pv + u * 4 + i1)); return s; }\n"
V["l_reord"] = "int f(u8 *pv, int n) { int s = 0; int i1 = *(int *)(pv + 0x10); for (unsigned u = 0; u < (unsigned)n; u++) s += h(*(int *)(pv + i1 + u * 4)); return s; }\n"
V["l_idx"] = "int f(u8 *pv, int n) { int s = 0; int i1 = *(int *)(pv + 0x10); for (unsigned u = 0; u < (unsigned)n; u++) s += h(((int *)(pv + i1))[u]); return s; }\n"
V["f_plain"] = "int f(u8 *p, int i) { return *(int *)(p + *(u16 *)(p + 0x16) + i * 0x10 + 0xc); }\n"
V["f_reord"] = "int f(u8 *p, int i) { return *(int *)(p + *(u16 *)(p + 0x16) + 0xc + i * 0x10); }\n"
V["b_bool"] = "struct Q { int pad[6]; u8 *m18; u16 m1c; }; int f(Q *q, u8 *v) { bool b = v == 0; if (b) v = q->m18; if ((!b || v != 0) && v < q->m18 + q->m1c * 0x10) return h(1); return 0; }\n"
V["b_plain"] = "struct Q { int pad[6]; u8 *m18; u16 m1c; }; int f(Q *q, u8 *v) { if (v == 0) v = q->m18; if (v != 0 && v < q->m18 + q->m1c * 0x10) return h(1); return 0; }\n"

V["i_plain"] = "int f(u8 *p, int i) { return *(int *)(p + i * 0x10 + 0xc); }\n"
V["i_ghid"] = "int f(int *p, int i) { return *(int *)((int)p + i * 0x10 + 0xc); }\n"
V["i_cfirst"] = "int f(u8 *p, int i) { return *(int *)(p + 0xc + i * 0x10); }\n"
V["i_ghcf"] = "int f(int *p, int i) { return *(int *)((int)p + 0xc + i * 0x10); }\n"
V["l2_plain"] = "int f(u8 *p, int n) { int s = 0; for (int i = 0; i < n; i++) s += h(*(int *)(p + i * 0x10 + 0xc)) + h(*(int *)(p + i * 0x10 + 4)); return s; }\n"
V["l2_cfirst"] = "int f(u8 *p, int n) { int s = 0; for (int i = 0; i < n; i++) s += h(*(int *)(p + 0xc + i * 0x10)) + h(*(int *)(p + 4 + i * 0x10)); return s; }\n"
V["s_plain"] = "void f(u8 *p, int i, int v) { *(int *)(p + i * 0x10 + 0xc) = v; *(int *)(p + i * 0x10 + 4) = v; }\n"
VARIANTS = V
