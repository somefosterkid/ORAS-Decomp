//@flags: fpregO2
//! 0x0034808C sub_main_0034808C
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" s32 sub_main_00348A7C(s32 *, u8 *, s32 *, float, float);
extern "C" s32 sub_main_0034D964(u8 *, s32, s32);
extern "C" s32 sub_main_004BCD80(...);



extern s32 data_005F3DC0;

extern "C" void sub_main_0034808C(s32 unused, u8 *arg0, u8 *arg1, u8 *arg2) {
    f32 h2 = 0.0f;
    s32 spC;
    u8 * h0 = arg0;
    s32 sp4;
    f32 sp8;
    u32 sp44;
    f32 sp48;
    s32 sp4C;
    s32 sp24;
    f32 sp38;
    s32 sp50;
    s32 var_r2;
    f32 temp_s16_2;
    f32 temp_s17;
    f32 temp_s17_2;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 var_s18;
    f32 var_s19;
    f32 var_s1;
    f32 var_s2;
    s32 var_r1;
    u8 *temp_r1;
    u8 *var_r0;
    M2C_FIELD(&sp50, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
    {
        f32 sp0;
        sub_main_004BCD80(&sp0, M2C_FIELD(arg0, u8 **, 0x50));
        var_s18 = sp8 - sp0;
    }
    temp_r1 = M2C_FIELD(h0, u8 **, 0x50);
    u32 h3 = spC - sp4;
    var_s19 = h3;
    if (var_s18 >= 0.0f) {
    } else {
        var_s18 = -var_s18;
    }
    f32 h7 = 0.0f;
    if (var_s19 >= 0.0f) {
    } else {
        var_s19 = -var_s19;
    }
    temp_s17 = M2C_FIELD((temp_r1 + 0x28), f32 *, 4);
    {
        f32 sp40;
        sub_main_004BCD80(&sp40);
        var_s1 = sp48 - sp40;
    }
    var_s1 = var_s1 >= h7 ? var_s1 : -var_s1;
    f32 h1 = M2C_FIELD(temp_r1, f32 *, 0x44);
    var_s2 = sp4C - sp44;
    if (var_s2 >= h2) {
    } else {
        var_s2 = -var_s2;
    }
    temp_s16_2 = (h1) + (var_s1 * 0.5f);
    temp_s1 = M2C_FIELD(arg1, f32 *, 0);
    temp_s17_2 = temp_s17 - (var_s2 * 0.5f);
    f32 h6 = 0.5f;
    f32 h5 = var_s18;
    f32 h4 = temp_s16_2 - (h5 * h6);
    if (!((h4) > temp_s1) && (temp_s16_2 + (h5 * h6)) >= temp_s1 && (temp_s1_2 = M2C_FIELD(arg1, f32 *, 4), !(temp_s1_2 > (temp_s17_2 + (var_s19 * h6)))) && !((temp_s17_2 - (var_s19 * h6)) > temp_s1_2)) {
        var_r0 = arg0 + 0x20;
        var_r1 = M2C_FIELD(*(s32 *)((u8 *)&data_005F3DC0 + (M2C_FIELD(arg0, u16 *, 0x3C) * 0x34)), s32 *, 8);
        if (var_r1 != 0x8B) {
            var_r2 = 0;
            sub_main_0034D964(var_r0, var_r1, var_r2);
        }
    } else {
        var_r0 = arg0 + 0x20;
        var_r1 = M2C_FIELD(*(s32 *)((u8 *)&data_005F3DC0 + (M2C_FIELD(arg0, u16 *, 0x3C) * 0x34)), s32 *, 8);
        if (var_r1 != 0x8B) {
            var_r2 = 1;
            sub_main_0034D964(var_r0, var_r1, var_r2);
        }
    }
    {
        Vec3 *at_0 = &M2C_FIELD(&sp24, Vec3 *, 0x0);
        *at_0 = M2C_FIELD(arg1, Vec3 *, 0x0);
    }
    sp38 = 0.0f;
    {
        s32 sp30;
        s32 sp18[3];
        M2C_FIELD(&sp30, f32 *, 0) = temp_s16_2;
        M2C_FIELD(&sp30, f32 *, 4) = temp_s17_2;
        sub_main_00348A7C(sp18, arg0, &sp30, h5, var_s19);
        M2C_FIELD(arg2, Vec3 *, 0x0) = M2C_FIELD(sp18, Vec3 *, 0x0);
    }
}
