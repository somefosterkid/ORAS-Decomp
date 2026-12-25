//@flags: O2
//! 0x0015FA3C sub_main_0015FA3C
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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



extern "C" s32 sub_main_0015FA3C(u8 *arg0, u32 arg1, u8 *arg2) {
    u8 *arg0_c = arg0;
    s32 temp_ip;
    s32 temp_r3_3;
    s32 var_r0;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r6;
    u32 temp_r1_2;
    u32 temp_r1_3;
    u32 var_r1;
    u32 var_r1_2;
    u32 var_r5;
    u8 *var_ip;
    u8 *var_ip_2;
    u8 *var_r0_2;
    u8 *var_r2;
    u8 *var_r3;
    u8 temp_r1;
    u8 temp_r3;
    u8 temp_r3_c;
    u8 temp_r3_2;
    u8 temp_r3_4;
    u8 temp_r3_5;
    u8 temp_r3_6;
    u8 *temp_r0;

    var_r2 = arg2;
    temp_r3 = (u8) M2C_FIELD(arg0_c, s32 *, 0);
    temp_r3_c = temp_r3;
    var_r5 = (u32) ((M2C_FIELD(arg0_c, s32 *, 0) & ~0xFF000000) | (M2C_FIELD(arg0_c, u8 *, 3) << 0x18)) >> 8;
    if (((temp_r3_c & 0xF0) == 0x30) && !(temp_r3_c & 0xF)) {
        if (arg1 > 4U) {
            var_r0_2 = arg0_c + 4;
            var_r6 = arg1 - 4;
            if (var_r5 == 0) {
                if (var_r6 >= 4) {
                    temp_r3_2 = M2C_FIELD(var_r0_2, u8 *, 3);
                    var_r0_2 += 4;
                    var_r6 -= 4;
                    var_r5 = (M2C_FIELD(arg0_c, s32 *, 4) & ~0xFF000000) | (temp_r3_2 << 0x18);
                    if (var_r5 != 0) {
                        goto loop_8;
                    }
                    goto block_36;
                }
                /* Duplicate return node #25. Try simplifying control flow for better match */
                return -2;
            }
loop_8:
            temp_r1 = M2C_FIELD(var_r0_2, u8 *, 0);
            temp_r0 = var_r0_2 + 1;
            temp_r3_3 = var_r6 - 1;
            temp_ip = temp_r1 & 0x7F;
            if (temp_r3_3 >= 0) {
                if (temp_r1 & 0x80) {
                    temp_r1_2 = temp_ip + 3;
                    if (temp_r1_2 > var_r5) {
                        goto block_11;
                    }
                    var_r6 = temp_r3_3 - 1;
                    temp_r3_4 = M2C_FIELD(var_r0_2, u8 *, 1);
                    var_r0_2 = temp_r0 + 1;
                    var_r5 -= temp_r1_2;
                    if (var_r6 < 0) {
                        /* Duplicate return node #25. Try simplifying control flow for better match */
                        return -2;
                    }
                    var_r1 = temp_r1_2 - 1;
                    *var_r2 = temp_r3_4;
                    var_r2 += 1;
                    if (var_r1 > -0x80000001U) {
                        do {
                            var_r1 -= 1;
                            *var_r2 = temp_r3_4;
                            var_r2 += 1;
                        } while (var_r1 != 0);
                    } else if ((s32) var_r1 > 0) {
                        var_ip = var_r2 - 1;
                        if (var_r1 & 1) {
                            var_ip += 1;
                            *var_ip = temp_r3_4;
                        }
                        var_r4 = (s32) var_r1 >> 1;
                        if (var_r4 != 0) {
                            do {
                                M2C_FIELD(var_ip, u8 *, 1) = temp_r3_4;
                                var_r4 -= 1;
                                var_ip += 2;
                                *var_ip = temp_r3_4;
                            } while (var_r4 != 0);
                        }
                        var_r2 += var_r1;
                    }
                    goto block_35;
                }
                temp_r1_3 = temp_ip + 1;
                if (!(temp_r1_3 <= var_r5)) {
  block_11:
                  var_r0 = -4;
                  /* Duplicate return node #12. Try simplifying control flow for better match */
                  return var_r0;
                }
                else {
                    var_r6 = temp_r3_3 - temp_r1_3;
                    if (var_r6 >= 0) {
                        temp_r3_5 = M2C_FIELD(var_r0_2, u8 *, 1);
                        var_r0_2 = temp_r0 + 1;
                        var_r5 -= temp_r1_3;
                        var_r1_2 = temp_r1_3 - 1;
                        *var_r2 = temp_r3_5;
                        var_r2 += 1;
                        if (var_r1_2 > -0x80000001U) {
                            do {
                                temp_r3_6 = *var_r0_2;
                                var_r0_2 += 1;
                                var_r1_2 -= 1;
                                *var_r2 = temp_r3_6;
                                var_r2 += 1;
                            } while (var_r1_2 != 0);
                        } else if ((s32) var_r1_2 > 0) {
                            var_r3 = var_r0_2 - 1;
                            var_ip_2 = var_r2 - 1;
                            if (var_r1_2 & 1) {
                                var_r3 += 1;
                                var_ip_2 += 1;
                                *var_ip_2 = *var_r3;
                            }
                            var_r4_2 = (s32) var_r1_2 >> 1;
                            if (var_r4_2 != 0) {
                                do {
                                    var_r4_2 -= 1;
                                    M2C_FIELD(var_ip_2, u8 *, 1) = (u8) M2C_FIELD(var_r3, u8 *, 1);
                                    var_r3 += 2;
                                    var_ip_2 += 2;
                                    *var_ip_2 = *var_r3;
                                } while (var_r4_2 != 0);
                            }
                            var_r0_2 += var_r1_2;
                            var_r2 += var_r1_2;
                        }
block_35:
                        if (var_r5 == 0) {
block_36:
                            if (var_r6 > 0x20) {
                                return -3;
                            }
                            return 0;
                        }
                        goto loop_8;
                    }
                    /* Duplicate return node #25. Try simplifying control flow for better match */
                    return -2;
                }
            }
            /* Duplicate return node #25. Try simplifying control flow for better match */
            return -2;
        }
        return -2;
    }
    var_r0 = -1;
    return var_r0;
}
