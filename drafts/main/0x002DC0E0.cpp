//@flags: fpreg
//! 0x002DC0E0 sub_main_002DC0E0
#include "types.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_main_00146078(void);
extern "C" s32 sub_main_001483DC(s32, f32 *, f32 *, f32 *);
extern "C" s32 sub_main_0016461C(s32, int);
extern "C" s32 sub_main_002DB6F4(...);
extern "C" s32 sub_main_002DC808(s32, f32 *, f32 *);





extern s32 data_0066E96C;

extern "C" f32 sub_main_002DC0E0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg_s0, f32 arg_s1, s32 arg4, s32 arg5, s32 arg7) {
    s32 sp10;
    s32 sp14;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 spC;
    f32 sp18;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    f32 sp44;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s0_3;
    f32 temp_s0_4;
    f32 temp_s0_5;
    f32 temp_s0_6;
    f32 temp_s0_7;
    f32 temp_s0_8;
    f32 temp_s0_9;
    f32 temp_s17;
    f32 temp_s18;
    f32 temp_s19;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 temp_s1_3;
    f32 temp_s1_4;
    f32 temp_s1_5;
    f32 temp_s1_6;
    f32 temp_s1_7;
    f32 temp_s20;
    f32 temp_s22;
    f32 temp_s24;
    f32 temp_s26;
    f32 temp_s27;
    f32 temp_s2;
    f32 temp_s2_2;
    f32 temp_s2_3;
    f32 temp_s2_4;
    f32 temp_s2_5;
    f32 temp_s2_6;
    f32 temp_s3;
    f32 temp_s3_2;
    f32 temp_s3_3;
    f32 temp_s3_4;
    f32 temp_s3_5;
    f32 temp_s4;
    f32 temp_s4_2;
    f32 var_s0;
    f32 var_s16;
    f32 var_s23;
    f32 var_s25;
    f32 var_s27;
    f32 var_s28;
    f32 var_s29;
    s32 temp_fp;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r5;

    var_s27 = 0.0f;
    temp_r5 = M2C_FIELD(&arg5, u8 **, 0);
    temp_fp = M2C_FIELD(&arg5, s32 *, 4);
    if (!(arg_s1 >= 0.0f) || (M2C_BITWISE(s32, arg_s1) > 0x3F800000)) {
        sub_main_00146078();
    }
    temp_s2 = M2C_FIELD(temp_r5, f32 *, 0x28);
    temp_s1_2 = M2C_FIELD(temp_r5, f32 *, 0x2C);
    temp_s4 = M2C_FIELD(temp_r5, f32 *, 8);
    temp_s3 = M2C_FIELD(temp_r5, f32 *, 0x18);
    temp_s24 = temp_s1_2 / temp_s2;
    temp_s0 = temp_s1_2 / (M2C_FIELD(temp_r5, f32 *, 0) * temp_s2);
    temp_s17 = (temp_s4 - 1.0f) * temp_s0;
    temp_s18 = (temp_s4 + 1.0f) * temp_s0;
    temp_s0_2 = temp_s1_2 / (M2C_FIELD(temp_r5, f32 *, 0x14) * temp_s2);
    var_s25 = temp_s18 - temp_s17;
    temp_s19 = (temp_s3 + 1.0f) * temp_s0_2;
    temp_s20 = (temp_s3 - 1.0f) * temp_s0_2;
    temp_s0_3 = arg_s0 / temp_s24;
    temp_s4_2 = temp_s19 - temp_s20;
    temp_s22 = temp_s1_2 / (temp_s2 - 1.0f);
    temp_s1_3 = temp_s4_2 * temp_s0_3;
    temp_s2_2 = temp_s1_3 / M2C_FIELD(&data_0066E96C, f32 *, 0xC);
    if (arg7 != 0) {
        temp_s0_4 = M2C_FIELD(&data_0066E96C, f32 *, 4) * temp_s2_2;
        M2C_FIELD(arg0, f32 *, 0x50) = temp_s0_4;
        var_s16 = temp_s0_4 - (arg_s0 - temp_s24);
        var_s23 = temp_s0_4 + (temp_s22 - arg_s0);
        if (!(var_s16 > 0.0f)) {
            var_s16 = temp_s0_4 * 0.01f;
        }
        if (!(var_s23 > var_s16)) {
            var_s23 = var_s16 * 2.0f;
        }
        temp_s3_2 = var_s16 / temp_s0_4;
        var_s25 = var_s25 * temp_s0_3 * temp_s3_2;
        M2C_FIELD(arg0, f32 *, 0x5C) = (f32) (M2C_FIELD(&data_0066E96C, f32 *, 0) * temp_s2_2);
        temp_s0_5 = (temp_s1_3 * temp_s3_2) / temp_s4_2;
        var_s28 = temp_s0_5 * temp_s19;
        var_s29 = temp_s0_5 * temp_s20;
        var_s0 = temp_s0_5 * temp_s18;
    } else {
        var_s28 = temp_s19;
        var_s29 = temp_s20;
        var_s0 = temp_s18;
        var_s16 = temp_s24;
        var_s23 = temp_s22;
        M2C_FIELD(arg0, f32 *, 0x50) = arg_s0;
        if (!(temp_s22 > arg_s0)) {
            M2C_FIELD(arg0, f32 *, 0x5C) = 0.0f;
        } else {
            M2C_FIELD(arg0, f32 *, 0x5C) = (f32) ((temp_s22 / (temp_s22 - arg_s0)) * (M2C_FIELD(arg0, f32 *, 0x48) * temp_s2_2));
        }
    }
    temp_s2_3 = M2C_FIELD(arg0, f32 *, 0x5C) * arg_s1;
    M2C_FIELD(arg0, f32 *, 0x5C) = temp_s2_3;
    temp_s3_3 = M2C_FIELD(arg0, f32 *, 0x50);
    if (M2C_FIELD((u8 *)0x1FF81000, u8 *, 0x84) == 0) {
        var_s27 = M2C_FIELD((u8 *)0x1FF81000, f32 *, 0x80);
    }
    temp_s2_4 = var_s27 * temp_s2_3 * 0.5f;
    M2C_FIELD(arg0, f32 *, 0x5C) = temp_s2_4;
    temp_s26 = (var_s0 + (((temp_s3_3 - var_s16) / temp_s3_3) * temp_s2_4)) - temp_s2_4;
    temp_s27 = temp_s26 - var_s25;
    sub_main_002DB6F4(arg1);
    sub_main_0016461C(arg1, 1);
    sub_main_002DB6F4(arg3, temp_s27, temp_s26, var_s29, var_s28, var_s16, var_s23);
    sub_main_0016461C(arg3, 1);
    sub_main_002DC808(temp_fp, &sp0, &spC);
    temp_r3 = arg0 + 0x18;
    M2C_FIELD(arg0, f32 *, 0x18) = sp0;
    M2C_FIELD(temp_r3, f32 *, 4) = sp4;
    M2C_FIELD(temp_r3, f32 *, 8) = sp8;
    temp_r3_2 = arg0 + 0x24;
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(&spC, f32 *, 0);
    M2C_FIELD(temp_r3_2, s32 *, 4) = (s32) M2C_FIELD(&spC, s32 *, 4);
    M2C_FIELD(temp_r3_2, s32 *, 8) = (s32) M2C_FIELD(&spC, s32 *, 8);
    temp_r3_3 = arg0 + 0x30;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(&sp18, f32 *, 0);
    M2C_FIELD(temp_r3_3, s32 *, 4) = (s32) M2C_FIELD(&sp18, s32 *, 4);
    M2C_FIELD(temp_r3_3, s32 *, 8) = (s32) M2C_FIELD(&sp18, s32 *, 8);
    temp_r3_4 = arg0 + 0x3C;
    temp_s3_4 = M2C_FIELD(arg0, f32 *, 0x50) - arg_s0;
    M2C_FIELD(arg0, f32 *, 0x3C) = sp24;
    M2C_FIELD(temp_r3_4, f32 *, 4) = sp28;
    M2C_FIELD(temp_r3_4, f32 *, 8) = sp2C;
    temp_s0_6 = sp0 - (temp_s3_4 * sp24);
    sp0 = temp_s0_6;
    temp_s1_4 = sp4 - (temp_s3_4 * sp28);
    sp4 = temp_s1_4;
    temp_s2_5 = sp8 - (temp_s3_4 * sp2C);
    sp8 = temp_s2_5;
    temp_s3_5 = M2C_FIELD(arg0, f32 *, 0x5C);
    temp_s0_7 = temp_s0_6 - (temp_s3_5 * spC);
    sp30 = temp_s0_7;
    sp3C = temp_s0_7 + sp24;
    temp_s1_5 = temp_s1_4 - (temp_s3_5 * sp10);
    sp34 = temp_s1_5;
    sp40 = temp_s1_5 + sp28;
    temp_s2_6 = temp_s2_5 - (M2C_FIELD(arg0, f32 *, 0x5C) * sp14);
    sp38 = temp_s2_6;
    sp44 = temp_s2_6 + sp2C;
    sub_main_001483DC(arg2, &sp30, &sp18, &sp3C);
    temp_s0_8 = M2C_FIELD(arg0, f32 *, 0x5C);
    temp_s1_6 = sp0 + (temp_s0_8 * spC);
    sp30 = temp_s1_6;
    sp3C = temp_s1_6 + sp24;
    temp_s1_7 = sp4 + (temp_s0_8 * sp10);
    sp34 = temp_s1_7;
    sp40 = temp_s1_7 + sp28;
    temp_s0_9 = sp8 + (M2C_FIELD(arg0, f32 *, 0x5C) * sp14);
    sp38 = temp_s0_9;
    sp44 = temp_s0_9 + sp2C;
    sub_main_001483DC(arg4, &sp30, &spC + 0xC, &sp3C);
    M2C_FIELD(arg0, f32 *, 0x54) = var_s16;
    M2C_FIELD(arg0, f32 *, 0x58) = var_s23;
    M2C_FIELD(arg0, f32 *, 8) = temp_s20;
    M2C_FIELD(arg0, f32 *, 0xC) = temp_s19;
    M2C_FIELD(arg0, f32 *, 0x10) = temp_s24;
    M2C_FIELD(arg0, f32 *, 0x14) = temp_s22;
    M2C_FIELD(arg0, f32 *, 0) = temp_s17;
    M2C_FIELD(arg0, f32 *, 4) = temp_s18;
    temp_s1 = (M2C_FIELD(arg0, f32 *, 0x50) / var_s16) * var_s25;
    M2C_FIELD(arg0, f32 *, 0x4C) = temp_s1;
    return M2C_FIELD(arg0, f32 *, 0x5C) / temp_s1;
}
