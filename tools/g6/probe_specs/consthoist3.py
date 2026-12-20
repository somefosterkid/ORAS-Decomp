# g6t301: a literal passed into an inlined helper's parameter is held in a callee-saved register from entry
# (game DllBattle:0xAFAA0 mov r5,#1 / DllBattle:0xB4258 mov r7,#1); a plain literal or local is rematerialised per use.
PRELUDE = """
typedef int s32; typedef unsigned int u32; typedef signed char s8; typedef unsigned char u8;
extern int g1(int); extern u8 *h(int, int, int); extern void k(int, u8 *); extern int m(int, int, int);
"""
V = {}
B = "if (g1(2) == c) { u8 *p = h(b, 0xd, c); p[4] = v; p[0x17] = 1; p[0xc] = c; p[0x16] = 1; k(b, p); }"
V["s_int"] = "static void t_(int b, s8 c, s32 v) { " + B + " }\nvoid t(int a, int b, s8 c) { t_(b, c, 1); }\n"
V["s_u8"] = "static void t_(int b, s8 c, u8 v) { " + B + " }\nvoid t(int a, int b, s8 c) { t_(b, c, 1); }\n"
V["i_int"] = "inline void t_(int b, s8 c, s32 v) { " + B + " }\nvoid t(int a, int b, s8 c) { t_(b, c, 1); }\n"
V["si_int"] = "static inline void t_(int b, s8 c, s32 v) { " + B + " }\nvoid t(int a, int b, s8 c) { t_(b, c, 1); }\n"
V["s_allp"] = "static void t_(int a, int b, s8 c, s32 v) { " + B + " }\nvoid t(int a, int b, s8 c) { t_(a, b, c, 1); }\n"
C = "if (g1(4) != c) return; if (g1(0x47)) return; if (g1(0x16) != 12) return; g1(b); if (m(c, %s, 1) == 0) return; g1(c);"
V["arg_lit"] = "void t(int b, int c) { " + C % "1" + " }\n"
V["arg_helper"] = "static void t_(int b, int c, int v) { " + C % "v" + " }\nvoid t(int b, int c) { t_(b, c, 1); }\n"
V["arg_helper_early"] = "static void t_(int b, int c, int v) { " + C % "v" + " }\nvoid t(int b, int c) { t_(b, c, 1); }\n"
VARIANTS = V
