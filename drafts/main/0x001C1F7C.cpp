//@flags: fpregO2
//! 0x001C1F7C sub_main_001C1F7C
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


extern "C" s32 sub_main_00300CDC(...);

extern "C" s32 sub_main_001C1F7C(u8 **arg0, u8 *arg1, s32 *arg2, s32 arg3) {
    s32 temp_r1_5;
    s32 temp_r3_2;
    s32 temp_sb; u8 *temp_sb_p;
    s32 var_r0;
    s32 var_r3;
    s8 *temp_fp;
    s8 *var_r0_2;
    s8 *var_r0_3;
    u32 temp_fp_2;
    u32 temp_r0_3;
    u32 temp_r1;
    u32 temp_r1_2;
    u32 temp_r1_4;
    u32 temp_r2;
    u32 var_r0_5;
    u8 *var_r5;
    u8 temp_r0;
    u8 temp_r1_3;
    u8 temp_r3;
    u8 *temp_r0_2;
    u8 *var_r0_4;
    u8 *var_r4;

    var_r5 = arg1;
    var_r4 = *arg0;
    var_r0 = 0;
    temp_sb_p = arg1 + arg3;
loop_1:
    if (var_r0 == 0) {
loop_2:
        temp_r0 = M2C_FIELD(var_r4, u8 *, 0x26);
        if (!(temp_r0 & 0x80)) {
            if (temp_r0 & 8) {
                return 0xC;
            }
            if (!(temp_r0 & 0x40)) {
                if ((u32) M2C_FIELD(var_r4, u8 *, 0x25) > (u32) ((u8 *)temp_sb_p - var_r5)) {
                    *arg0 = var_r4;
                    *arg2 = var_r5 - arg1;
                    return 2;
                }
                temp_r3 = M2C_FIELD(var_r4, u8 *, 0x24);
                if (!(temp_r3 & 8)) {
                    temp_r1 = M2C_FIELD(var_r4, u32 *, 0x20);
                    temp_r3_2 = temp_r3 & 0xE0;
                    if (temp_r1 <= 0x1EU) {
                        M2C_FIELD(var_r5, u8 *, 0) = temp_r1 | temp_r3_2;
                        var_r0_2 = (s8 *)(var_r5 + 1);
                    } else {
                        M2C_FIELD(var_r5, u8 *, 0) = temp_r3_2 | 0x1F;
                        var_r0_3 = (s8 *)(var_r5 + 1);
                        if (temp_r1 >= 0x4000U) {
                            M2C_FIELD(var_r5, s8 *, 1) = (s8) ((u32) (temp_r1 << 0xB) >> 0x19);
                            var_r0_3 += 1;
                        }
                        if (temp_r1 >= 0x80U) {
                            *var_r0_3 = (s8) ((u32) (temp_r1 << 0x12) >> 0x19);
                            var_r0_3 += 1;
                        }
                        *var_r0_3 = temp_r1 & 0x7F;
                        var_r0_2 = var_r0_3 + 1;
                    }
                    temp_r1_2 = M2C_FIELD(var_r4, u32 *, 0);
                    M2C_FIELD(var_r4, u8 *, 0x26) = (u8) (M2C_FIELD(var_r4, u8 *, 0x26) | 0x40);
                    if (M2C_FIELD(var_r4, u8 *, 0x24) & 2) {
                        *var_r0_2 = 0x80;
                        var_r0_4 = (u8 *)(var_r0_2 + 1);
                    } else {
                        if (temp_r1_2 <= 0x7FU) {
                            *var_r0_2 = (s8) temp_r1_2;
                        } else {
                            temp_fp = var_r0_2;
                            var_r3 = 1;
                            var_r0_2 += 1;
                            if (temp_r1_2 >= 0x01000000U) {
                                var_r3 = 2;
                                *var_r0_2 = (s8) (temp_r1_2 >> 0x18);
                                var_r0_2 += 1;
                            }
                            if (temp_r1_2 >= 0x10000U) {
                                var_r3 += 1;
                                *var_r0_2 = (s8) (temp_r1_2 >> 0x10);
                                var_r0_2 += 1;
                            }
                            if (temp_r1_2 > 0xFFU) {
                                var_r3 += 1;
                                *var_r0_2 = (s8) (temp_r1_2 >> 8);
                                var_r0_2 += 1;
                            }
                            *var_r0_2 = (s8) temp_r1_2;
                            *temp_fp = var_r3 | 0x80;
                        }
                        var_r0_4 = (u8 *)(var_r0_2 + 1);
                    }
                    var_r5 += var_r0_4 - var_r5;
                    M2C_FIELD(var_r4, u8 *, 0x26) = (u8) (M2C_FIELD(var_r4, u8 *, 0x26) | 0x40);
                }
                goto block_29;
            }
block_29:
            var_r0_5 = M2C_FIELD(var_r4, u32 *, 0);
            if ((M2C_FIELD(var_r4, u8 *, 0x26) & 4) && (var_r0_5 != 0)) {
                var_r0_5 -= 1;
                *var_r5 = M2C_FIELD(var_r4, u8 *, 0x27);
                var_r5 += 1;
            }
            temp_r1_3 = M2C_FIELD(var_r4, u8 *, 0x24);
            if (!(temp_r1_3 & 8) && (temp_r1_3 & 0x24)) {
                temp_r0_2 = M2C_FIELD(var_r4, u8 **, 0x30);
                if (temp_r0_2 != 0) {
                    var_r4 = temp_r0_2;
                    goto loop_2;
                }
                goto block_44;
            }
            if (var_r0_5 != 0) {
                temp_r0_3 = M2C_FIELD(var_r4, u32 *, 0x1C);
                temp_r1_4 = M2C_FIELD(var_r4, u32 *, 0x18);
                temp_r2 = (u8 *)temp_sb_p - var_r5;
                if (temp_r0_3 > temp_r1_4) {
                    return 0xE;
                }
                temp_fp_2 = temp_r1_4 - temp_r0_3;
                temp_r1_5 = M2C_FIELD(var_r4, s32 *, 4) + temp_r0_3;
                if (temp_r2 >= temp_fp_2) {
                    sub_main_00300CDC(var_r5, temp_r1_5, temp_fp_2);
                    var_r5 = &var_r5[temp_fp_2];
                    M2C_FIELD(var_r4, u32 *, 0x1C) = (u32) (M2C_FIELD(var_r4, u32 *, 0x1C) + temp_fp_2);
                    goto block_44;
                }
                M2C_FIELD(var_r4, u32 *, 0x1C) = (u32) (M2C_FIELD(var_r4, u32 *, 0x1C) + temp_r2);
                sub_main_00300CDC(var_r5, temp_r1_5, temp_r2);
                *arg0 = var_r4;
                *arg2 = &var_r5[temp_r2] - arg1;
                return 2;
            }
            goto block_44;
        }
        goto dupret_48;
    }
block_44:
    *arg0 = var_r4;
    if (M2C_FIELD(var_r4, u8 **, 0x2C) != 0) {
        var_r4 = M2C_FIELD(var_r4, u8 **, 0x2C);
        var_r0 = 0;
    } else {
        var_r4 = M2C_FIELD(var_r4, u8 **, 0x28);
        var_r0 = 1;
    }
    if (var_r4 == 0) {
dupret_48:
        *arg2 = var_r5 - arg1;
        return 0;
    }
    goto loop_1;
}
