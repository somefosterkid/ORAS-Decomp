# g6t128: callee-saved order (r4/r5/r6) levers and 64-bit argument pairs
PRELUDE = """
typedef unsigned int u32; typedef int s32; typedef long long s64; typedef unsigned long long u64;
extern "C" s32 f0(); extern "C" s32 f1(s32); extern "C" s32 f2(s32, s32); extern "C" void f3(s32, s32, s32);
extern "C" void f64(s64); extern "C" void fp(s32, s64);
struct S { s32 a; s32 b; s32 c; };
"""
V = {}
V["K0_xy"] = 'extern "C" void t(s32 x, s32 y) { f1(3); f1(x); f1(y); }\n'
V["K1_yx"] = 'extern "C" void t(s32 x, s32 y) { f1(3); f1(y); f1(x); }\n'
V["K2_xy_copy"] = 'extern "C" void t(s32 x, s32 y) { s32 b = y; f1(3); f1(x); f1(b); }\n'
V["K3_swapparam"] = 'extern "C" void t(s32 y, s32 x) { f1(3); f1(x); f1(y); }\n'
V["K4_cmpfirst"] = 'extern "C" void t(s32 x, s32 y) { if (f1(3) == y) { f1(x); f2(x, y); } }\n'
V["K5_cmpfirst_rev"] = 'extern "C" void t(s32 x, s32 y) { if (y == f1(3)) { f1(x); f2(x, y); } }\n'
V["K6_three"] = 'extern "C" void t(s32 x, s32 y, s32 z) { f0(); f1(x); f1(y); f1(z); }\n'
V["K7_three_zyx"] = 'extern "C" void t(s32 x, s32 y, s32 z) { f0(); f1(z); f1(y); f1(x); }\n'
V["K8_loc"] = 'extern "C" void t(S *s) { s32 a = s->a; s32 b = s->b; f0(); f1(a); f1(b); }\n'
V["K9_loc_ba"] = 'extern "C" void t(S *s) { s32 b = s->b; s32 a = s->a; f0(); f1(a); f1(b); }\n'
V["K10_loc_use_ba"] = 'extern "C" void t(S *s) { s32 a = s->a; s32 b = s->b; f0(); f1(b); f1(a); }\n'
V["L0_64"] = 'extern "C" void t(s32 a, s64 b) { f1(a); f64(b); }\n'
V["L1_64_first"] = 'extern "C" void t(s64 b, s32 a) { f1(a); f64(b); }\n'
V["L2_64_ret"] = 'extern "C" s64 t(s32 a, s32 b) { return (s64)a * b; }\n'
V["L3_64_retu"] = 'extern "C" u64 t(u32 a, u32 b) { return (u64)a * b; }\n'
V["L4_64_add"] = 'extern "C" s64 t(s64 a, s32 b) { return a + b; }\n'
V["L5_64_add2"] = 'extern "C" s64 t(s32 b, s64 a) { return a + b; }\n'
VARIANTS = V
