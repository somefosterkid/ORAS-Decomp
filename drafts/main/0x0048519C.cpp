//@flags: fpregO2
//! 0x0048519C sub_main_0048519C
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



extern s32 data_00672DB8;
extern s32 data_00672DC4;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x0, 0x4, 0x8, 0xc, 0x10, 0x14, 0x18, 0x1c, 0x30, 0x34, 0x38, 0x3c, 0x40, 0x44, 0x48, 0x4c, 0x50], gap at: 0x20. */
extern "C" s32 sub_main_0048519C(u8 *arg0, u8 *arg1, f32 *arg2, u8 *arg3, s32 arg4, u8 *arg5, s32 arg6) {
    u8 * const &arg1_ref = arg1;
    f32 *at_0;
    f32 vl4;
    u8 *arg0_c = arg0;
    u8 *sp4;
    f32 *count = &M2C_FIELD(arg0_c, f32 *, 0);
    s32 sp8;
    f32 *sp8_p;
    s32 spC;
    u8 *spC_p;
    f32 temp_s11;
    f32 temp_s11_2;
    f32 temp_s11_2_c;
    f32 temp_s12;
    f32 temp_s13;
    f32 temp_s15;
    f32 temp_s18;
    f32 temp_s6;
    f32 temp_s7;
    f32 temp_s7_2;
    f32 temp_s7_3;
    f32 temp_s8;
    f32 temp_s8_2;
    f32 var_s0;
    f32 var_s1;
    f32 var_s20;
    f32 var_s21;
    f32 var_s22;
    f32 var_s23;
    f32 var_s2;
    f32 var_s3;
    f32 var_s4;
    f32 var_s5;
    s32 var_lr;
    s32 var_r6;
    u8 *temp_ip;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r7;
    u8 *temp_r8;
    u8 *var_sb;
    sp4 = arg1_ref;
    sp8_p = arg2;
    spC_p = arg3;
    var_lr = 0;
    var_sb = 0;
    var_r6 = 0;
    var_s23 = M2C_FIELD(&data_00672DB8, f32 *, 0);
    var_s22 = M2C_FIELD(&data_00672DB8, f32 *, 4);
    var_s21 = M2C_FIELD(&data_00672DB8, f32 *, 8);
    temp_r1 = M2C_FIELD(&arg4, u8 **, 0);
    var_s20 = 2.0f;
    var_s3 = M2C_FIELD(&data_00672DC4, f32 *, 0);
    var_s4 = M2C_FIELD(&data_00672DC4, f32 *, 4);
    var_s5 = M2C_FIELD(&data_00672DC4, f32 *, 8);
    var_s0 = var_s3;
    var_s1 = var_s4;
    var_s2 = var_s5;
    if (arg6 <= 0) {
        return var_lr;
    }
loop_3:
    ;
    temp_ip = arg5 + (var_r6 * 0x34);
    temp_r4 = M2C_FIELD(temp_ip, u8 **, 0x30);
    if (temp_r4 != var_sb) {
        vl4 = M2C_FIELD(temp_r1, f32 *, 0);
        u8 * temp_r1_in = temp_r1;
        f32 vl0 = M2C_FIELD(arg3, f32 *, 4);
        f32 vl2 = M2C_FIELD(arg3, f32 *, 8);
        f32 vl1 = M2C_FIELD(arg3, f32 *, 0);
        f32 vl5 = M2C_FIELD(temp_r1_in, f32 *, 4);
        f32 vl3 = M2C_FIELD(temp_r1_in, f32 *, 8);
        temp_r5 = temp_r4 + 0x2C;
        temp_r4_2 = temp_r4 + 0x2C;
        f32 ahead = M2C_FIELD(temp_r4, f32 *, 0x2C);
        var_s4 = vl0 - M2C_FIELD(temp_r4_2, f32 *, 4);
        var_s3 = vl1 - ahead;
        var_s5 = vl2 - M2C_FIELD(temp_r4_2, f32 *, 8);
        f32 ahead_2 = M2C_FIELD(temp_r5, f32 *, 4);
        var_sb = M2C_FIELD(temp_ip, u8 **, 0x30);
        var_s2 = var_s5 - (vl3 - M2C_FIELD(temp_r5, f32 *, 8));
        var_s0 = var_s3 - (vl4 - M2C_FIELD(temp_r4, f32 *, 0x2C));
        var_s1 = var_s4 - (vl5 - ahead_2);
    }
    temp_r5_2 = M2C_FIELD(temp_ip, u8 **, 0);
    temp_r7 = temp_ip + 0xC;
    s32 h4 = 0x24;
    temp_r8 = temp_ip + 0x18;
    temp_s6 = (var_s0 * M2C_FIELD(temp_ip, f32 *, 0x24)) + (var_s1 * M2C_FIELD(temp_ip, f32 *, 0x28)) + (var_s2 * M2C_FIELD(temp_ip, f32 *, 0x2C));
    u8 * h0 = temp_ip + h4;
    if (!(temp_s6 > 0.0f)) {
        goto block_16;
    }
    temp_s7 = var_s3 - M2C_FIELD(M2C_FIELD(temp_ip, u8 **, 0), f32 *, 0);
    temp_s8 = var_s4 - M2C_FIELD(temp_r5_2, f32 *, 4);
    temp_s12 = var_s5 - M2C_FIELD(temp_r5_2, f32 *, 8);
    f32 h6 = M2C_FIELD(temp_ip, f32 *, h4);
    f32 temp_s10 = (temp_s7 * h6) + (temp_s8 * M2C_FIELD(((u8 *) (temp_ip + h4)), f32 *, 4)) + (temp_s12 * M2C_FIELD(((u8 *) (h0)), f32 *, 8));
    if (temp_s10 < 0.0f) {
    } else if (temp_s10 > temp_s6) {
    } else {
        goto block_10;
    }
    goto block_16;
block_10:
    ;
    temp_s11 = (var_s1 * temp_s12) - (var_s2 * temp_s8);
    f32 var_s2_in = var_s2;
    f32 h2 = M2C_FIELD(temp_r8, f32 *, 0);
    temp_s13 = (var_s2_in * temp_s7) - (var_s0 * temp_s12);
    f32 v_8 = M2C_FIELD(temp_r8, f32 *, 8);
    temp_s15 = (var_s0 * temp_s8) - (var_s1 * temp_s7);
    f32 k = 0.0000002f;
    temp_s7_2 = -(temp_s6 * k);
    temp_s8_2 = (M2C_FIELD(temp_r8, f32 *, 4) * temp_s13) + ((h2 * temp_s11)) + (v_8 * temp_s15);
    if (!(temp_s8_2 >= temp_s7_2)) {
        goto block_16;
    }
    h2 = temp_s6 * 0.0000002f;
    temp_s18 = temp_s6 + (h2);
    f32 h5 = temp_s8_2;
    if (h5 > temp_s18) {
        goto block_16;
    }
    var_s2 = M2C_FIELD((temp_r7 + 4), f32 *, 4);
    temp_s11_2 = -((M2C_FIELD(temp_ip, f32 *, 0xC) * temp_s11) + (M2C_FIELD(temp_r7, f32 *, 4) * temp_s13)) - (var_s2 * temp_s15);
    temp_s11_2_c = temp_s11_2;
    if (!(temp_s11_2_c >= temp_s7_2)) {
        goto block_16;
    }
    if ((h5 + temp_s11_2_c) > temp_s18) {
        goto block_16;
    }
    temp_s7_3 = temp_s10 / temp_s6;
    if (!(temp_s7_3 >= var_s20)) {
        var_s20 = temp_s7_3;
        var_s23 = M2C_FIELD(temp_ip, f32 *, h4);
        var_s22 = M2C_FIELD(temp_ip, f32 *, 0x28);
        var_s21 = M2C_FIELD(temp_ip, f32 *, 0x2C);
        var_lr = 1;
    }
block_16:
    ;
    var_r6 += 1;
    if (arg6 > var_r6) {
        goto loop_3;
    }
    if (var_lr != 0) {
        s32 sp24;
        if (arg0_c != 0) {
            (*count) = (f32) (M2C_FIELD(temp_r1, f32 *, 0) - M2C_FIELD(arg3, f32 *, 0));
            {
                at_0 = &M2C_FIELD(arg0_c, f32 *, 4);
                *at_0 = (f32) (M2C_FIELD(temp_r1, f32 *, 4) - M2C_FIELD(arg3, f32 *, 4));
            }
            M2C_FIELD(arg0_c, f32 *, 8) = (f32) (M2C_FIELD(temp_r1, f32 *, 8) - M2C_FIELD(arg3, f32 *, 8));
            {
                f32 * h1 = count;
                f32 *rt_3 = &(*h1);
                rt_3[0] = (f32) ((*h1) * var_s20);
                rt_3[1] = (f32) (M2C_FIELD(arg0_c, f32 *, 4) * var_s20);
                rt_3[2] = (f32) (M2C_FIELD(arg0_c, f32 *, 8) * var_s20);
            }
            (*count) = (f32) (M2C_FIELD(arg3, f32 *, 0) + (*count));
            {
                f32 *rt_0 = &M2C_FIELD(arg0_c, f32 *, 4);
                rt_0[0] = (f32) (M2C_FIELD(arg3, f32 *, 4) + M2C_FIELD(arg0_c, f32 *, 4));
                rt_0[1] = (f32) (M2C_FIELD(arg3, f32 *, 8) + M2C_FIELD(arg0_c, f32 *, 8));
            }
        }
        if (sp24 != 0) {
            M2C_FIELD(sp24, f32 *, 0) = var_s23;
            {
                f32 *at_2 = &M2C_FIELD(sp24, f32 *, 4);
                *at_2 = var_s22;
            }
            M2C_FIELD(sp24, f32 *, 8) = var_s21;
        }
        if (arg2 == 0) {
            return var_lr;
        }
        *arg2 = var_s20;
    }
    return var_lr;
}
