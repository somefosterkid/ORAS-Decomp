//@flags: fpreg
#include <math.h>
//! 0x004D9AEC sub_main_004D9AEC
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_003C9CF0(u8 **, s32);
extern "C" f32 sub_main_003C9D40(u16, f32);
extern "C" u8 *sub_main_004D551C(u8 **, s32);
extern "C" u8 *sub_main_004D5D90(u8 **, s32, s32);
extern "C" u8 *sub_main_004D6E84(u8 **, s32);






extern s32 data_00581C70;
extern f32 data_005A4310;

extern "C" s32 sub_main_004D9AEC(u8 **arg0, u8 *arg1, u8 *arg2, u8 *arg3, f32 arg_s0, f32 arg_s1, f32 arg_s2, f32 arg_s3) {
    u8 * h0 = arg3;
    u8 ** arg0_l = arg0;
    u8 * arg1_l = arg1;
    u8 * arg2_l = arg2;
    f32 arg_s0_l = arg_s0;
    f32 arg_s1_l = arg_s1;
    f32 arg_s2_l = arg_s2;
    f32 arg_s3_l = arg_s3;
    f32 uninit_s20 = arg_s0_l;
    f32 uninit_s21 = arg_s1_l;
    f32 sp4;
    f32 sp8;
    f32 spC;
    f32 sp10;
    f32 temp_s0;
    f32 temp_s16;
    f32 temp_s1;
    f32 var_s16;
    f32 var_s17;
    f32 var_s18;
    f32 var_s22;
    s32 temp_r0_2;
    s32 var_r6;
    s32 var_r7;
    u8 var_r0;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *var_r5;
    {
        s32 rc = M2C_FIELD(arg2_l, s32 *, 4);
        var_r7 = rc;
    }
    var_s22 = M2C_FIELD(arg2_l, f32 *, 0);
    temp_s16 = M2C_FIELD(arg2_l, f32 *, 8);
    var_s18 = M2C_FIELD(arg2_l, f32 *, 0xC);
    if (!(!(fabsf(uninit_s21) <= data_005A4310))) {
        if (fabsf(uninit_s20) <= data_005A4310) {
        } else {
            goto block_3;
        }
    } else {
block_3:
        goto block_5;
    }
    M2C_FIELD(arg1_l, f32 *, 0) = var_s22;
    M2C_FIELD(arg1_l, s32 *, 4) = var_r7;
    M2C_FIELD(arg1_l, f32 *, 8) = temp_s16;
    M2C_FIELD(arg1_l, f32 *, 0xC) = var_s18;
    return 1;
block_5:
    u8 v_10 = M2C_FIELD(arg3, s32 *, 0x10);
    M2C_FIELD(*arg0_l, s32 (**)(u8 **, f32 *, f32 *, u8, f32, f32, s32), 0x18)(arg0_l, &sp4, &sp8, (u8) v_10, uninit_s20, uninit_s21, 1);
    var_s16 = sp8 + temp_s16;
    const f32 kept1 = 0.0f;
    u8 h4 = (u8) M2C_FIELD(arg3, s32 *, 0x10);
    M2C_FIELD(*arg0_l, s32 (**)(u8 **, f32 *, f32 *, u8, f32, f32, u8), 0x18)(arg0_l, &spC, &sp10, 1U, kept1, sp8, h4);
    var_r6 = 1;
    if (var_s16 >= arg_s2_l) {
        temp_r0 = sub_main_004D5D90(arg0_l, M2C_FIELD(h0, s32 *, 0xC), M2C_FIELD(h0, s32 *, 4));
        if (temp_r0 == 0) {
            goto block_19;
        }
        if (M2C_FIELD(arg3, s32 *, 0) == M2C_FIELD(temp_r0, s32 *, 8)) {
            var_r5 = sub_main_004D551C(arg0_l, M2C_FIELD(temp_r0, s32 *, 0xC));
            if (!(var_r5 == 0)) {
                var_s16 -= arg_s2_l;
                var_r7 = M2C_FIELD(var_r5, s32 *, 0x10);
                var_s22 = M2C_FIELD(var_r5, f32 *, 0);
                goto block_32;
            }
            u32 h2 = M2C_FIELD(temp_r0, s32 *, 0xC);
            var_r5 = sub_main_004D6E84(arg0_l, h2);
            if (var_r5 != 0) {
                var_s16 -= arg_s2_l;
                temp_r0_2 = M2C_FIELD(arg3, s32 *, 0x10);
                var_r7 = M2C_FIELD(var_r5, s32 *, 0x10);
                var_s22 = M2C_FIELD(var_r5, f32 *, 0);
                if (temp_r0_2 == var_r7) {
                    goto block_32;
                }
                if (!((u32) (u8) temp_r0_2 >= 8U)) {
                    var_r0 = M2C_FIELD((&data_00581C70 + (u8) temp_r0_2), u8 *, 0);
                } else {
                    sub_00126174(0, 0, 0);
                    var_r0 = 1;
                }
                u8 h1 = var_r0;
                if (!(h1 == M2C_FIELD(var_r5, s32 *, 0x10))) {
                    sub_00126174(0, 0, 0);
                }
                var_s18 = -var_s18;
                {
                    f32 fma0 = (f32) M2C_FIELD(var_r5, u16 *, 0x3C) * arg_s3_l;
                    var_s16 = (fma0) - var_s16;
                }
                goto block_32;
            }
            sub_main_003C9CF0(arg0_l, M2C_FIELD(temp_r0, s32 *, 0xC));
block_19:
            var_s16 = arg_s2_l - 1.0f;
            var_r6 = 0;
            goto block_35;
        }
        sub_00126174(0, 0, 0);
        goto block_19;
    }
    if (var_s16 < 0.0f) {
    } else {
        goto block_35;
    }
    temp_r0_3 = sub_main_004D5D90(arg0_l, M2C_FIELD(arg3, s32 *, 8), M2C_FIELD(arg3, s32 *, 4));
    if (temp_r0_3 == 0) {
        goto block_34;
    }
    if (M2C_FIELD(arg3, s32 *, 0) == M2C_FIELD(temp_r0_3, s32 *, 0xC)) {
        var_r5 = sub_main_004D551C(arg0_l, M2C_FIELD(temp_r0_3, s32 *, 8));
        if (var_r5 != 0) {
            var_s22 = M2C_FIELD(var_r5, f32 *, 0);
            var_r7 = M2C_FIELD(var_r5, s32 *, 0x10);
            {
                f32 fma1 = (f32) M2C_FIELD(var_r5, u16 *, 0x3C) * arg_s3_l;
                var_s16 += fma1;
            }
            if (var_s16 < 0.0f) {
            } else {
                goto block_32;
            }
block_26:
            sub_00126174(0, 0, 0);
            goto block_32;
        }
        var_r5 = sub_main_004D6E84(arg0_l, M2C_FIELD(temp_r0_3, s32 *, 8));
        if (var_r5 != 0) {
            var_r7 = M2C_FIELD(var_r5, s32 *, 0x10);
            var_s22 = M2C_FIELD(var_r5, f32 *, 0);
            if (!(M2C_FIELD(arg3, s32 *, 0x10) == var_r7)) {
                var_s16 = -var_s16;
                var_s18 = -var_s18;
            } else {
                {
                    f32 fma2 = (f32) M2C_FIELD(var_r5, u16 *, 0x3C) * arg_s3_l;
                    var_s16 += fma2;
                }
            }
            if (var_s16 < 0.0f) {
                goto block_26;
            }
block_32:
            s32 held1 = M2C_FIELD(var_r5, s32 *, 0x10);
            s32 h3 = (u8) held1;
            M2C_FIELD(*arg0_l, s32 (**)(u8 **, f32 *, f32 *, u8, f32, f32, s32), 0x18)(arg0_l, &sp4, &sp8, h3, uninit_s20, uninit_s21, 1);
        } else {
            sub_main_003C9CF0(arg0_l, M2C_FIELD(temp_r0_3, s32 *, 8));
block_34:
            var_s16 = kept1;
            var_r6 = 0;
block_35:
            var_r5 = arg3;
        }
        var_s17 = var_s18 + sp4;
        temp_s0 = fabsf(sub_main_003C9D40(M2C_FIELD(var_r5, u16 *, 0x3E), arg_s3_l * 0.5f));
        if (!(M2C_BITWISE(s32, temp_s0) < 0x3F800000)) {
            temp_s1 = var_s17 / temp_s0;
            var_r6 = 0;
            if (!(!(temp_s1 > 0.0f))) {
                var_s17 = temp_s1 - 1.0f;
                goto block_40;
            }
            var_s17 = temp_s1 + 1.0f;
        }
block_40:
        M2C_FIELD(arg1_l, f32 *, 0) = var_s22;
        M2C_FIELD(arg1_l, s32 *, 4) = var_r7;
        M2C_FIELD(((u8 *) (arg1_l + 4)), f32 *, 4) = var_s16;
        M2C_FIELD((((u8 *) (arg1_l + 4)) + 4), f32 *, 4) = var_s17;
        return var_r6;
    }
    sub_00126174(0, 0, 0);
    goto block_34;
}
