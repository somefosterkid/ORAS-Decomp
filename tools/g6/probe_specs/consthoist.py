# g6t301: when does armcc 4.1 keep a constant in a callee-saved register (mov r5,#10 once) vs a mov per use?
PRELUDE = """
typedef int s32; typedef unsigned int u32; typedef unsigned short u16; typedef unsigned char u8;
extern void f2(int, int); extern void f3(int, int, int); extern int g1(int); extern int g0();
struct S { int a, b, c, d; u8 e, f; void Run(); int n; };
enum { TEN = 10 };
"""
V = {}
V["lit3"] = "void t(int a, int b, int c) { f2(a, 10); f2(b, 10); f2(c, 10); }\n"
V["local3"] = "void t(int a, int b, int c) { int k = 10; f2(a, k); f2(b, k); f2(c, k); }\n"
V["clocal3"] = "void t(int a, int b, int c) { const int k = 10; f2(a, k); f2(b, k); f2(c, k); }\n"
V["enum3"] = "void t(int a, int b, int c) { f2(a, TEN); f2(b, TEN); f2(c, TEN); }\n"
V["lit_loop"] = "void t(int n) { for (int i = 0; i < n; i++) f2(i, 10); }\n"
V["local_loop"] = "void t(int n) { int k = 10; for (int i = 0; i < n; i++) f2(i, k); }\n"
V["lit_loop2"] = "void t(int n) { for (int i = 0; i < n; i++) f3(10, i, 10); }\n"
V["local_loop2"] = "void t(int n) { int k = 10; for (int i = 0; i < n; i++) f3(k, i, k); }\n"
V["lit_cmp"] = "int t(int n) { if (g1(n) == 1) return 3; if (g1(n + 1) == 1) return 4; if (g0() == 1) return 5; return 0; }\n"
V["local_cmp"] = "int t(int n) { int one = 1; if (g1(n) == one) return 3; if (g1(n + 1) == one) return 4; if (g0() == one) return 5; return 0; }\n"
V["lit_argcmp"] = "void t(int n) { f2(n, 1); if (g0()) f2(n, 1); f2(n + 1, 1); }\n"
V["local_argcmp"] = "void t(int n) { int one = 1; f2(n, one); if (g0()) f2(n, one); f2(n + 1, one); }\n"
V["lit_store_call"] = "void S::Run() { a = 1; g0(); b = 1; g0(); c = 1; }\n"
V["local_store_call"] = "void S::Run() { int one = 1; a = one; g0(); b = one; g0(); c = one; }\n"
V["lit_mixed"] = "void t(int n) { f2(n, 10); f3(10, n, 0); f2(10, 10); }\n"
V["local_mixed"] = "void t(int n) { int k = 10; f2(n, k); f3(k, n, 0); f2(k, k); }\n"
V["pool_lit"] = "void t(int a, int b) { f2(a, 0x1234); f2(b, 0x1234); }\n"
V["pool_local"] = "void t(int a, int b) { int k = 0x1234; f2(a, k); f2(b, k); }\n"
V["helper_loop"] = "static void t_(int n, int k) { for (int i = 0; i < n; i++) f2(i, k); }\nvoid t(int n) { t_(n, 10); }\n"
V["sconst_loop"] = "static const int K10 = 10;\nvoid t(int n) { for (int i = 0; i < n; i++) f2(i, K10); }\n"
V["helper_store"] = "static void r_(S *s, int v) { s->a = v; g0(); s->b = 1; g0(); s->c = 1; }\nvoid S::Run() { r_(this, 1); }\n"
VARIANTS = V
