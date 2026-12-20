# g6t117: bl + pop {r4, pc} where a plain call tail-branches (game 0x00439BE0: bl a; ldr r0,[r4,#0x14]; bl b; pop)
PRELUDE = """
typedef unsigned int u32; typedef unsigned char u8; typedef float f32; typedef long long s64;
struct S { int m[8]; };
struct D { D(); ~D(); int m; };
void a();
void bv(u32);
int bi(u32);
u8 bb(u32);
f32 bf(u32);
s64 bl64(u32);
S bs(u32);
void bvar(...);
__softfp f32 bsf(u32);
__declspec(noreturn) void bnr(u32);
void bref(const u32 &);
struct X { char pad[0x14]; u32 m14; };
"""
V = {}
def f(call, ret="void"): return f"{ret} f(X *x) {{ a(); {call}; }}\n"
V["void"] = f("bv(x->m14)")
V["int"] = f("bi(x->m14)")
V["int_ret"] = f("return bi(x->m14)", "int")
V["u8_ret_int"] = f("return bb(x->m14)", "int")
V["int_ret_u8"] = f("return bi(x->m14)", "u8")
V["float"] = f("bf(x->m14)")
V["float_ret"] = f("return bf(x->m14)", "f32")
V["s64"] = f("bl64(x->m14)")
V["s64_ret_int"] = f("return bl64(x->m14)", "int")
V["struct"] = f("bs(x->m14)")
V["variadic"] = f("bvar(x->m14)")
V["softfp"] = f("bsf(x->m14)")
V["softfp_ret"] = f("return bsf(x->m14)", "f32")
V["noreturn"] = f("bnr(x->m14)")
V["ref"] = f("bref(x->m14)")
V["dtor"] = "void f(X *x) { D d; a(); bv(x->m14); }\n"
V["local_addr"] = "void f(X *x) { u32 v = x->m14; a(); bref(v); }\n"
V["bool_ret"] = f("return bi(x->m14) != 0", "bool")
VARIANTS = V
