//! 0x001C17CC sub_main_001C17CC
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


extern "C" s32 sub_main_001D59C0(...);

extern s32 data_0062B3D0;

extern "C" s32 sub_main_001C17CC(s32 unused, u16 *arg0, u32 arg1) {
    s32 var_gt;
    s32 var_gt_2;
    s32 var_gt_3;
    s32 var_gt_4;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r7;
    u32 var_r3;
    u8 temp_r0;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 temp_r1_3;
    u8 temp_r1_4;

    if (arg1 >= 2U) {
        temp_r1 = BSWAP16X2(*arg0);
        if ((u32) ((temp_r1 - 0x8000) - 0x140) <= 0x1EBCU) {
            if ((temp_r1 != 0x7F) && (temp_r1 != 0xFD)) {
                var_gt = (s32) temp_r1 > 0xFE;
                if (temp_r1 != 0xFE) {
                    var_gt = (s32) temp_r1 > 0xFF;
                    if (temp_r1 != 0xFF) {
                        var_gt = (s32) temp_r1 > 0x5F;
                    }
                }
                if (var_gt) {
                    goto block_10;
                }
                goto block_20;
            }
            goto block_20;
        }
        if ((u32) ((temp_r1 - 0xC000) - 0x2040) < 0xB80U) {
            if ((temp_r1 != 0x7F) && (temp_r1 != 0xFD)) {
                var_gt_2 = (s32) temp_r1 > 0xFE;
                if (temp_r1 != 0xFE) {
                    var_gt_2 = (s32) temp_r1 > 0xFF;
                    if (temp_r1 != 0xFF) {
                        var_gt_2 = (s32) temp_r1 > 0x5F;
                    }
                }
                if (!var_gt_2) {
                    goto block_20;
                }
block_10:
                var_r7 = 8;
                var_r3 = 2;
                goto block_27;
            }
            goto block_20;
        }
        goto block_20;
    }
block_20:
    temp_r0 = (u8) *arg0;
    if (((u32) (temp_r0 - 0x30) <= 9U) && ((s32) (temp_r0 - 0x30) >= 0)) {
        var_r7 = 1;
        goto block_26;
    }
    if (sub_main_001D59C0(arg0) >= 0) {
        var_r7 = 2;
block_26:
        var_r3 = 1;
block_27:
        if (var_r3 < arg1) {
loop_29:
            switch (var_r7) {                       /* irregular */
            case 8:
                if (var_r3 < (u32) (arg1 - 1)) {
                    temp_r1_2 = BSWAP16X2(*(arg0 + var_r3));
                    if ((u32) ((temp_r1_2 - 0x8000) - 0x140) <= 0x1EBCU) {
                        if ((temp_r1_2 != 0x7F) && (temp_r1_2 != 0xFD)) {
                            var_gt_3 = (s32) temp_r1_2 > 0xFE;
                            if (temp_r1_2 != 0xFE) {
                                var_gt_3 = (s32) temp_r1_2 > 0xFF;
                                if (temp_r1_2 != 0xFF) {
                                    var_gt_3 = (s32) temp_r1_2 > 0x5F;
                                }
                            }
                            if (var_gt_3) {
                                goto block_43;
                            }
                            /* Duplicate return node #77. Try simplifying control flow for better match */
                            return 4;
                        }
                        /* Duplicate return node #77. Try simplifying control flow for better match */
                        return 4;
                    }
                    if ((u32) ((temp_r1_2 - 0xC000) - 0x2040) < 0xB80U) {
                        if ((temp_r1_2 != 0x7F) && (temp_r1_2 != 0xFD)) {
                            var_gt_4 = (s32) temp_r1_2 > 0xFE;
                            if (temp_r1_2 != 0xFE) {
                                var_gt_4 = (s32) temp_r1_2 > 0xFF;
                                if (temp_r1_2 != 0xFF) {
                                    var_gt_4 = (s32) temp_r1_2 > 0x5F;
                                }
                            }
                            if (var_gt_4) {
block_43:
                                var_r3 += 1;
                            default:
block_78:
                                var_r3 += 1;
                                if (var_r3 >= arg1) {
                                    /* Duplicate return node #79. Try simplifying control flow for better match */
                                    return var_r7;
                                }
                                goto loop_29;
                            }
                            /* Duplicate return node #77. Try simplifying control flow for better match */
                            return 4;
                        }
                        /* Duplicate return node #77. Try simplifying control flow for better match */
                        return 4;
                    }
                    /* Duplicate return node #77. Try simplifying control flow for better match */
                    return 4;
                }
                /* Duplicate return node #77. Try simplifying control flow for better match */
                return 4;
            case 1:
                temp_r1_3 = *(arg0 + var_r3);
                if (((u32) (temp_r1_3 - 0x30) > 9U) || ((s32) (temp_r1_3 - 0x30) < 0)) {
                    var_r0 = 0;
                    if (data_0062B3D0 != temp_r1_3) {
                        var_r0 = 1;
loop_59:
                        if (M2C_FIELD(&(&data_0062B3D0)[var_r0], s32 *, 0) != temp_r1_3) {
                            if (M2C_FIELD(&(&data_0062B3D0)[var_r0], s32 *, 4) == temp_r1_3) {
                                var_r0 += 1;
                            } else {
                                var_r0 += 2;
                                if (var_r0 < 0x2D) {
                                    goto loop_59;
                                }
                            }
                        }
                        if (var_r0 < 0x2D) {
                            goto block_64;
                        }
                        /* Duplicate return node #77. Try simplifying control flow for better match */
                        return 4;
                    }
block_64:
                    if (var_r0 >= 0) {
                        var_r7 = 2;
                        goto block_78;
                    }
                    /* Duplicate return node #77. Try simplifying control flow for better match */
                    return 4;
                }
                goto block_78;
            case 2:
                temp_r1_4 = *(arg0 + var_r3);
                var_r0_2 = 0;
                if (data_0062B3D0 != temp_r1_4) {
                    var_r0_2 = 1;
loop_71:
                    if (M2C_FIELD(&(&data_0062B3D0)[var_r0_2], s32 *, 0) != temp_r1_4) {
                        if (M2C_FIELD(&(&data_0062B3D0)[var_r0_2], s32 *, 4) == temp_r1_4) {
                            var_r0_2 += 1;
                        } else {
                            var_r0_2 += 2;
                            if (var_r0_2 < 0x2D) {
                                goto loop_71;
                            }
                        }
                    }
                    if (var_r0_2 < 0x2D) {
                        goto block_76;
                    }
                    /* Duplicate return node #77. Try simplifying control flow for better match */
                    return 4;
                }
block_76:
                if (var_r0_2 < 0) {
                    /* Duplicate return node #77. Try simplifying control flow for better match */
                    return 4;
                }
                goto block_78;
            }
        } else {
            return var_r7;
        }
    } else {
        return 4;
    }
}
