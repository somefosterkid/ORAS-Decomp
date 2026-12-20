# g6t301: game DllBattle:0xAFAA0 keeps 1 in r5 from entry (before the first call) for one store only; other 1s are mov r2,#1
PRELUDE = """
typedef int s32; typedef unsigned int u32; typedef signed char s8; typedef unsigned char u8;
extern int g1(int); extern u8 *h(int, int, int); extern void k(int, u8 *);
struct R { u8 a[4]; u8 x; u8 pad[7]; u8 c; u8 pad2[9]; u8 y, z; };
static inline void SetX(u8 *p, u8 v) { p[4] = v; }
"""
V = {}
B = "if (g1(2) == c) { u8 *p = h(b, 0xd, c); %s p[0x17] = 1; p[0xc] = c; p[0x16] = 1; k(b, p); }"
V["lit"] = "void t(int a, int b, s8 c) { " + B % "p[4] = 1;" + " }\n"
V["s32local"] = "void t(int a, int b, s8 c) { s32 v = 1; " + B % "p[4] = v;" + " }\n"
V["u8local"] = "void t(int a, int b, s8 c) { u8 v = 1; " + B % "p[4] = v;" + " }\n"
V["boollocal"] = "void t(int a, int b, s8 c) { bool v = true; " + B % "p[4] = v;" + " }\n"
V["inl"] = "void t(int a, int b, s8 c) { " + B % "SetX(p, 1);" + " }\n"
V["true"] = "void t(int a, int b, s8 c) { " + B % "p[4] = true;" + " }\n"
V["s8lit"] = "void t(int a, int b, s8 c) { " + B % "p[4] = (s8)1;" + " }\n"
V["struct"] = "void t(int a, int b, s8 c) { if (g1(2) == c) { R *p = (R *)h(b, 0xd, c); p->x = 1; p->a[0x17-0] = 1; p->c = c; p->y = 1; k(b, (u8 *)p); } }\n"
V["cond"] = "void t(int a, int b, s8 c) { u8 v = a ? 1 : 1; " + B % "p[4] = v;" + " }\n"
V["param"] = "void t(int a, int b, s8 c, u8 v) { " + B % "p[4] = v;" + " }\nvoid u(int a, int b, s8 c) { t(a, b, c, 1); }\n"
VARIANTS = V
