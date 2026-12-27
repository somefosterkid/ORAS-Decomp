#include <math.h>
//! 0x0032B020 sub_main_0032B020
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
/*
 * This header contains macros emitted by m2c in "valid syntax" mode,
 * which can be enabled by passing `--valid-syntax` on the command line.
 *
 * In this mode, unhandled types and expressions are emitted as macros so
 * that the output is compilable without human intervention.
 */




/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
template <bool S> struct M2C_bc { template <class T, class U> static T f(U x) { return (T)x; } };
template <> struct M2C_bc<true> { template <class T, class U> static T f(U x) { return *(T *)&x; } };
template <class T, class U> static inline T M2C_bitcast(U x) { return M2C_bc<sizeof(T) == sizeof(U)>::template f<T>(x); }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

/* Unaligned reads */
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

/* Unhandled instructions */
#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)
#define M2C_DCACHE_CLEAN(addr) (0)
#define M2C_DCACHE_INVALIDATE(addr) (0)
#define M2C_DCACHE_CLEAN_INVALIDATE(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO_LOCKED(addr) (0)
#define M2C_ICACHE_INVALIDATE(addr) (0)
#define M2C_PREFETCH(addr) (0)
#define M2C_PREFETCH_STORE(addr) (0)

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

/* Carry/overflow bits from partially-implemented instructions */
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

/* Memcpy patterns */
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy

/* Sh2 control register loads/stores */
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)


#include "Vec3.h"
extern "C" s32 sub_main_0032BAA4(u8 *, u8 *, u8 *, f32 *, f32);
extern "C" s32 sub_main_0032BAE8(u8 *, u8 *, u8 *, f32 *, f32, s32 *);
extern "C" s32 sub_main_0032BBA8(u8 *, u8 *, u8 *, u8 *, s32 *, s32 *);
extern "C" s32 sub_main_0032BC0C(u8 *, u8 *, u8 *, Vec3 *, f32, s32 *);




extern "C" void sub_main_0032B020(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3, s32 arg4, u8 *arg5) {
    u8 *var_r6;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s0_3;
    f32 temp_s1;
    f32 var_s0;
    f32 var_s17;
    f32 var_s0_2;
    s32 var_r4;
    u8 *temp_r7;
    u8 *temp_r8;
    temp_r8 = arg1 + 0xC;
    u8 *temp_r8_s = temp_r8;
    var_r4 = arg4;
    if (var_r4 & 1) {
        M2C_FIELD(arg5, f32 *, 0) = 0.0f;
    }
    if (var_r4 & 2) {
        M2C_FIELD(arg5, s32 *, 0x20) = (s32) (0 - M2C_FIELD(arg1, s32 *, 0x1C));
    }
    if (var_r4 & 0x10) {
        M2C_FIELD(arg5, f32 *, 0x18) = 0.0f;
    }
    if (M2C_FIELD(temp_r8, u32 *, 0) > 1U) {
        var_r4 &= ~0x2C;
    }
    var_r6 = M2C_FIELD(temp_r8, u8 **, 4);
    if (var_r6 != (temp_r8 + 4)) {
        Vec3 sp18;
        s32 var_r0;
        f32 sp28;
        s32 sp4;
        do {
            {
                s32 sp2C;
                var_s17 = 0.0f;
                temp_r7 = var_r6 - 0x64;
                if (var_r4 & 0x33) {
                    temp_s0 = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(temp_r7, f32 *, 0x30);
                    sp18.x = temp_s0;
                    temp_s0_2 = M2C_FIELD(arg2, f32 *, 4) - M2C_FIELD(temp_r7, f32 *, 0x34);
                    sp18.y = temp_s0_2;
                    temp_s0_3 = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(temp_r7, f32 *, 0x38);
                    sp18.z = temp_s0_3;
                    var_s17 = sqrtf((temp_s0 * temp_s0) + (temp_s0_2 * temp_s0_2) + (temp_s0_3 * temp_s0_3));
                }
                if (var_r4 & 3) {
                    sub_main_0032BAE8(arg1, temp_r7, arg2, &sp28, var_s17, &sp4);
                    if (var_r4 & 1) {
                        var_s0 = M2C_FIELD(arg5, f32 *, 0);
                        var_s0 = sp28 < var_s0 ? var_s0 : sp28;
                        M2C_FIELD(arg5, f32 *, 0) = var_s0;
                    }
                    if (var_r4 & 2) {
                        var_r0 = M2C_FIELD(arg5, s32 *, 0x20);
                        var_r0 = sp4 < var_r0 ? var_r0 : sp4;
                        M2C_FIELD(arg5, s32 *, 0x20) = var_r0;
                    }
                }
                if (var_r4 & 0xC) {
                    s32 spC;
                    sub_main_0032BBA8(arg1, temp_r7, arg2, arg0 + 4, &spC, &sp2C);
                    if (var_r4 & 4) {
                        M2C_FIELD(arg5, s32 *, 8) = spC;
                    }
                    if (var_r4 & 8) {
                        M2C_FIELD(arg5, s32 *, 0xC) = sp2C;
                    }
                }
                if (var_r4 & 0x20) {
                    sub_main_0032BC0C(arg1, temp_r7, arg2, &sp18, var_s17, &sp2C);
                    M2C_FIELD(arg5, s32 *, 4) = sp2C;
                }
            }
            if (var_r4 & 0x10) {
                f32 sp0f;
                sub_main_0032BAA4(arg1, temp_r7, arg2, &sp0f, var_s17);
                M2C_FIELD(arg5, s32 *, 0x1C) = M2C_FIELD(arg1, s32 *, 0x28);
                temp_s1 = M2C_FIELD(arg5, f32 *, 0x18);
                var_s0_2 = sp0f;
                if (var_s0_2 < temp_s1) {
                    var_s0_2 = temp_s1;
                }
                { f32 *at_9 = &M2C_FIELD(arg5, f32 *, 0x18); *at_9 = var_s0_2; }
            }
            var_r6 = *(u8 **)var_r6;
        } while (var_r6 != (temp_r8_s + 4));
    }
}
