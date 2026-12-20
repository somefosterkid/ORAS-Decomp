# g6t304 vldmfirst: float block loads/stores under the default set (tools/g6/vldmfirst.py).
#   lf3/lf2/lf4 (all loads into locals, then the stores): vldmia + vstmia; il3 (interleaved): vldr/vstr x3;
#   load or store order inside the batch: no effect; lf3call (values live across a call): s16-s18 + vpush {d8, d9};
#   lf3mul (loads first, then d = a * k): vldmia {s1-s3}; vmul x3; vstmia {s1, s2}; vstr s0.
# The Vec3 stack temp of code.bin 0x0039B594 / DllSkyTrip 0xD08 (push {r4,lr}; sub sp; vstmia r0={sp}; ldm; stm, no
# call) was NOT reproduced: Vec3 / VEC3_-derived / union / f32[3] / user copy-ctor or dtor classes by value, by const&,
# returned by value or through an identity callee (inline, static, extern, defined before or after the caller),
# memcpy / memmove / __aeabi_memcpy4, under default, fpreg, O2, fpregO2, O1, O0, Ospace, fpmode std/ieee_full: all
# store direct (vmov r, s / vstr) or call memmove; O2 spills a by-value param (vstmia sp) but stores from registers.
PRELUDE = """
typedef float f32;
extern void g(int);
"""
V = {}
V["il3"] = "void f(char *d, char *s) { *(f32 *)(d + 0x10) = *(f32 *)(s + 0x20); *(f32 *)(d + 0x14) = *(f32 *)(s + 0x24); *(f32 *)(d + 0x18) = *(f32 *)(s + 0x28); }"
V["lf3"] = "void f(char *d, char *s) { f32 a = *(f32 *)(s + 0x20); f32 b = *(f32 *)(s + 0x24); f32 c = *(f32 *)(s + 0x28); *(f32 *)(d + 0x10) = a; *(f32 *)(d + 0x14) = b; *(f32 *)(d + 0x18) = c; }"
V["lf2"] = "void f(char *d, char *s) { f32 a = *(f32 *)(s + 0x20); f32 b = *(f32 *)(s + 0x24); *(f32 *)(d + 0x10) = a; *(f32 *)(d + 0x14) = b; }"
V["lf4"] = "void f(char *d, char *s) { f32 a = *(f32 *)(s + 0x20); f32 b = *(f32 *)(s + 0x24); f32 c = *(f32 *)(s + 0x28); f32 e = *(f32 *)(s + 0x2c); *(f32 *)(d + 0x10) = a; *(f32 *)(d + 0x14) = b; *(f32 *)(d + 0x18) = c; *(f32 *)(d + 0x1c) = e;}"
V["lf3call"] = "void f(char *d, char *s) { f32 a = *(f32 *)(s + 0x20); f32 b = *(f32 *)(s + 0x24); f32 c = *(f32 *)(s + 0x28); g(1); *(f32 *)(d + 0x10) = a; *(f32 *)(d + 0x14) = b; *(f32 *)(d + 0x18) = c; }"
V["lf3rev"] = "void f(char *d, char *s) { f32 c = *(f32 *)(s + 0x28); f32 b = *(f32 *)(s + 0x24); f32 a = *(f32 *)(s + 0x20); *(f32 *)(d + 0x18) = c; *(f32 *)(d + 0x14) = b; *(f32 *)(d + 0x10) = a; }"
V["lf3st_rev"] = "void f(char *d, char *s) { f32 a = *(f32 *)(s + 0x20); f32 b = *(f32 *)(s + 0x24); f32 c = *(f32 *)(s + 0x28); *(f32 *)(d + 0x18) = c; *(f32 *)(d + 0x14) = b; *(f32 *)(d + 0x10) = a; }"
V["il3mul"] = "void f(char *d, char *s, f32 k) { *(f32 *)(d + 0x10) = *(f32 *)(s + 0x20) * k; *(f32 *)(d + 0x14) = *(f32 *)(s + 0x24) * k; *(f32 *)(d + 0x18) = *(f32 *)(s + 0x28) * k; }"
V["lf3mul"] = "void f(char *d, char *s, f32 k) { f32 a = *(f32 *)(s + 0x20); f32 b = *(f32 *)(s + 0x24); f32 c = *(f32 *)(s + 0x28); *(f32 *)(d + 0x10) = a * k; *(f32 *)(d + 0x14) = b * k; *(f32 *)(d + 0x18) = c * k; }"
V["lf3mul2"] = "void f(char *d, char *s, f32 k) { f32 a = *(f32 *)(s + 0x20) * k; f32 b = *(f32 *)(s + 0x24) * k; f32 c = *(f32 *)(s + 0x28) * k; *(f32 *)(d + 0x10) = a; *(f32 *)(d + 0x14) = b; *(f32 *)(d + 0x18) = c; }"
VARIANTS = V
