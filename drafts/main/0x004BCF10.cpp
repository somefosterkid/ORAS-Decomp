//@flags: fpreg
//! 0x004BCF10 sub_main_004BCF10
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


extern "C" s32 sub_main_00164584(f32 *, f32 *, f32);
extern "C" s32 sub_main_003031FE(...);
extern "C" u8 *sub_main_004BE8A0(...);
extern "C" s32 sub_main_004BE940(u8 *);




extern s32 data_0062B18C;
extern s32 data_0062B190;

#include "RemovedCall.h"
extern "C" u8 sub_main_004BCF10(s32 rc_q0, u8 *arg1, s32 arg2, s32 arg3) {
    u32 h1 = 0U;
    f32 sp0;
    f32 sp4;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s0_3;
    f32 temp_s12;
    f32 temp_s12_2;
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 temp_s1_2_c;
    f32 temp_s2;
    f32 temp_s4;
    f32 temp_s5;
    f32 temp_s6;
    f32 temp_s6_2;
    f32 temp_s7;
    f32 temp_s8;
    f32 temp_s18;
    f32 temp_s19;
    s32 var_r1;
    f32 temp_s6_3;
    s32 var_r2;
    u32 var_r4;
    u32 var_r8;
    u8 temp_sb;
    u8 var_r0;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r5;
    var_r8 = (u32) (M2C_FIELD(arg1, s32 *, 0x30) << 0x1A) >> 0x1E;
    if (!(var_r8 <= 3U)) {
        var_r8 = 3;
        goto block_4;
    }
    if (var_r8 != 0) {
        f32 temp_s10;
        f32 temp_s3;
block_4:
        if (!(data_0062B18C & 1)) {
            if (sub_main_003031FE(&data_0062B18C) == 0) {
                goto block_7;
            }
            M2C_FIELD(&data_0062B190, f32 *, 0) = 0.5f;
            M2C_FIELD(&data_0062B190, f32 *, 4) = 0.5f;
        }
block_7:
        var_r4 = 0;
        if (!(var_r8 <= h1)) {
loop_9:
            {
                s32 arg4_2 = 1;
                temp_sb = M2C_FIELD((sub_main_004BE940(arg1) + (var_r4 * 4)), u8 *, arg4_2);
            }
            temp_r1 = M2C_FIELD(arg1, u8 * *, 0x34) + (var_r4 << 5);
            sub_removed();
            temp_s16 = (f32) M2C_FIELD(temp_r1, u16 *, 8) / (f32) M2C_FIELD(temp_r1, u16 *, 0xC);
            temp_s17 = (f32) M2C_FIELD(temp_r1, u16 *, 0xA) / (f32) M2C_FIELD(temp_r1, u16 *, 0xE);
            temp_r5 = sub_main_004BE8A0(arg1) + (var_r4 * 0x14);
            temp_s0 = M2C_FIELD(temp_r5, f32 *, 8);
            temp_s18 = M2C_FIELD(temp_r5, f32 *, 0xC);
            temp_s19 = M2C_FIELD((temp_r5 + 0xC), f32 *, 4);
            if (temp_s0 == 0.0f) {
                if (temp_s18 != 0x3F800000) {
                    goto block_13;
                }
                if (temp_s19 != 0x3F800000) {
                    goto block_13;
                }
            } else {
block_13:
                sub_main_00164584(&sp4, &sp0, temp_s0 * 0.7111111f);
                temp_r0 = (u8 *) (arg2 + (temp_sb << 5));
                temp_r1_2 = (u8 *) (arg3 + (var_r4 * 0x10));
                temp_s0_2 = sp0 * M2C_BITWISE(f32, temp_s18) * temp_s16;
                temp_s3 = sp4 * M2C_BITWISE(f32, temp_s18) * temp_s17;
                temp_s10 = M2C_FIELD(temp_r0, f32 *, 0x18) - M2C_FIELD(&data_0062B190, f32 *, 0);
                temp_s12 = M2C_FIELD(temp_r0, f32 *, 0) - M2C_FIELD(&data_0062B190, f32 *, 0);
                temp_s8 = M2C_FIELD(temp_r0, f32 *, 4) - M2C_FIELD(&data_0062B190, f32 *, 4);
                temp_s4 = sp0 * M2C_BITWISE(f32, temp_s19) * temp_s17;
                temp_s6 = M2C_FIELD((temp_r0 + 0x18), f32 *, 4) - M2C_FIELD(&data_0062B190, f32 *, 4);
                temp_s1 = -(sp4 * M2C_BITWISE(f32, temp_s19)) * temp_s16;
                temp_s5 = (M2C_FIELD(&data_0062B190, f32 *, 4) + M2C_FIELD(temp_r5, f32 *, 4)) * temp_s17;
                temp_s2 = (M2C_FIELD(&data_0062B190, f32 *, 0) + M2C_FIELD(temp_r5, f32 *, 0)) * temp_s16;
                M2C_FIELD(temp_r1_2, f32 *, 4) = (f32) (1.0f - ((temp_s4 * temp_s8) + ((temp_s3 * temp_s12)) + temp_s5));
                f32 val = (f32) ((temp_s0_2 * temp_s12) + (temp_s1 * temp_s8) + temp_s2);
                M2C_FIELD(temp_r1_2, f32 *, 8) = (f32) ((temp_s0_2 * temp_s10) + (temp_s1 * temp_s6) + temp_s2);
                M2C_FIELD(temp_r1_2, f32 *, 0) = val;
                {
                    f32 *at_5 = &M2C_FIELD(temp_r1_2, f32 *, 0xC);
                    *at_5 = (f32) (1.0f - ((temp_s3 * temp_s10) + (temp_s4 * temp_s6) + temp_s5));
                }
                temp_r0_2 = temp_r1_2 + 0x30;
                u8 * h0 = temp_r0;
                temp_s12_2 = M2C_FIELD(h0, f32 *, 0x10) - M2C_FIELD(&data_0062B190, f32 *, 0);
                temp_s6_2 = M2C_FIELD(h0, f32 *, 0x14) - M2C_FIELD(&data_0062B190, f32 *, 4);
                temp_s6_3 = M2C_FIELD(h0, f32 *, 8) - M2C_FIELD(&data_0062B190, f32 *, 0);
                temp_s7 = M2C_FIELD((h0 + 8), f32 *, 4) - M2C_FIELD(&data_0062B190, f32 *, 4);
                M2C_FIELD(temp_r1_2, f32 *, 0x30) = (f32) ((temp_s0_2 * temp_s12_2) + (temp_s1 * temp_s6_2) + temp_s2);
                M2C_FIELD(temp_r0_2, f32 *, 4) = (f32) (1.0f - ((temp_s3 * temp_s12_2) + (temp_s4 * temp_s6_2) + temp_s5));
                M2C_FIELD(temp_r0_2, f32 *, 8) = (f32) ((temp_s0_2 * temp_s6_3) + (temp_s7 * temp_s1) + temp_s2);
                M2C_FIELD((temp_r0_2 + 8), f32 *, 4) = (f32) (1.0f - ((temp_s3 * temp_s6_3) + (temp_s4 * temp_s7) + temp_s5));
                goto block_15;
            }
            temp_r1_3 = (u8 *) (arg2 + (temp_sb << 5));
            temp_s0_3 = M2C_FIELD(temp_r5, f32 *, 0);
            temp_s1_2 = M2C_FIELD(temp_r5, f32 *, 4);
            temp_s1_2_c = temp_s1_2;
            temp_r0_3 = (u8 *) (arg3 + (var_r4 * 0x10));
            {
                f32 *at_2 = &M2C_FIELD(temp_r0_3, f32 *, 0);
                at_2[0] = (f32) ((M2C_FIELD(temp_r1_3, f32 *, 0) + temp_s0_3) * temp_s16);
                at_2[1] = (f32) (1.0f - ((M2C_FIELD(temp_r1_3, f32 *, 4) + temp_s1_2_c) * temp_s17));
                at_2[2] = (f32) ((M2C_FIELD(temp_r1_3, f32 *, 0x18) + temp_s0_3) * temp_s16);
                at_2[3] = (f32) (1.0f - ((M2C_FIELD(temp_r1_3, f32 *, 0x1C) + temp_s1_2_c) * temp_s17));
            }
            temp_r0_4 = temp_r0_3 + 0x30;
            {
                f32 *at = &M2C_FIELD(temp_r0_4, f32 *, 0x0);
                at[0] = (f32) ((M2C_FIELD(temp_r1_3, f32 *, 0x10) + temp_s0_3) * temp_s16);
                at[1] = (f32) (1.0f - ((M2C_FIELD(temp_r1_3, f32 *, 0x14) + temp_s1_2_c) * temp_s17));
                at[2] = (f32) ((M2C_FIELD(temp_r1_3, f32 *, 8) + temp_s0_3) * temp_s16);
                at[3] = (f32) (1.0f - ((M2C_FIELD(temp_r1_3, f32 *, 0xC) + temp_s1_2_c) * temp_s17));
            }
block_15:
            var_r4 += 1;
            if (!(var_r4 < var_r8)) {
            } else {
                goto loop_9;
            }
        }
        if (var_r8 == 0) {
            var_r1 = 0;
        } else {
            var_r1 = var_r8 & 1;
            var_r2 = 0;
            if (!(var_r1 <= 0)) {
loop_19:
                temp_r0_5 = (u8 *) (arg3 + (var_r2 * 0x10));
                if (M2C_FIELD(temp_r0_5, f32 *, 0) != M2C_FIELD(temp_r0_5, f32 *, 0x30)) {
                    goto block_33;
                }
                if (M2C_FIELD(temp_r0_5, f32 *, 8) != M2C_FIELD(temp_r0_5, f32 *, 0x38)) {
                    goto block_33;
                }
                if (M2C_FIELD(temp_r0_5, f32 *, 4) != M2C_FIELD(temp_r0_5, f32 *, 0x3C)) {
                    goto block_33;
                }
                if (M2C_FIELD(temp_r0_5, f32 *, 0xC) != M2C_FIELD(temp_r0_5, f32 *, 0x34)) {
                    goto block_33;
                }
                var_r2 += 1;
                if (var_r2 < var_r1) {
                    goto loop_19;
                }
            }
        }
        if ((u32) var_r1 >= var_r8) {
            return (u8) var_r8;
        }
loop_25:
        temp_r0_6 = (u8 *) (arg3 + (var_r1 * 0x10));
        if (M2C_FIELD(temp_r0_6, f32 *, 0) == M2C_FIELD(temp_r0_6, f32 *, 0x30)) {
            if (M2C_FIELD(temp_r0_6, f32 *, 8) != M2C_FIELD(temp_r0_6, f32 *, 0x38)) {
                goto block_33;
            }
            if (M2C_FIELD(temp_r0_6, f32 *, 4) != M2C_FIELD(temp_r0_6, f32 *, 0x3C)) {
                goto block_33;
            }
            if (M2C_FIELD(temp_r0_6, f32 *, 0xC) != M2C_FIELD(temp_r0_6, f32 *, 0x34)) {
                goto block_33;
            }
            if (M2C_FIELD(temp_r0_6, f32 *, 0x10) != M2C_FIELD(temp_r0_6, f32 *, 0x40)) {
                goto block_33;
            }
            if (M2C_FIELD(temp_r0_6, f32 *, 0x18) != M2C_FIELD(temp_r0_6, f32 *, 0x48)) {
                goto block_33;
            }
            if (M2C_FIELD(temp_r0_6, f32 *, 0x14) != M2C_FIELD(temp_r0_6, f32 *, 0x4C)) {
                goto block_33;
            }
            if (M2C_FIELD(temp_r0_6, f32 *, 0x1C) == M2C_FIELD(temp_r0_6, f32 *, 0x44)) {
                goto block_35;
            }
        }
block_33:
        var_r0 = 6;
    } else {
        var_r0 = 0;
    }
    return var_r0;
block_35:
    var_r1 += 2;
    if ((u32) var_r1 < var_r8) {
        goto loop_25;
    }
block_36:
    return (u8) var_r8;
}
