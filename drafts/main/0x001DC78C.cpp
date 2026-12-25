#include <math.h>
//! 0x001DC78C sub_main_001DC78C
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


extern "C" s32 sub_main_001D42E4(u8 *, f32 *, s32);
extern "C" s32 sub_main_001D8A78(...);
extern "C" s32 sub_main_001E2714(s32, s32);



extern "C" s32 sub_main_001DC78C(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3, u8 *arg4) {
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;                                       /* compiler-managed */
    s32 sp1C;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    s32 sp4C;
    f32 temp_s1;
    f32 temp_s2;
    f32 temp_s4;
    f32 var_s0;
    f32 var_s17;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s16;
    s32 var_gt;
    s32 var_gt_2;
    s32 var_gt_3;
    s32 var_gt_4;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;
    u8 *temp_ip;

    var_r4 = arg1;
    temp_s0 = M2C_FIELD(arg0, s32 *, 8);
    temp_s16 = (s32) ((f32) ((arg2 - M2C_FIELD(arg0, s32 *, 0x10)) - M2C_FIELD(arg0, s32 *, 0xC)) - ((f32) temp_s0 * 0.5f));
    sp1C = temp_s16;
    temp_r5 = M2C_FIELD(arg3, s32 *, 4);
    sp4 = 0;
    sp8 = 0;
    spC = 0;
    sp10 = 0;
    sp14 = 0;
loop_1:
    if (var_r4 >= 0) {
        if (sub_main_001E2714(sp1C, var_r4) != 0) {
loop_3:
            if ((sub_main_001E2714(sp1C, var_r4) != 0) && (sp8 <= temp_s0)) {
                var_r4 -= 1;
                sp8 += 1;
                if (var_r4 < 0) {
                    goto block_34;
                }
                goto loop_3;
            }
            if (sp8 <= temp_s0) {
loop_9:
                if ((sub_main_001E2714(sp1C, var_r4) == 0) && (temp_s0 >= sp4)) {
                    var_r4 -= 1;
                    sp4 += 1;
                    if (var_r4 >= 0) {
                        goto loop_9;
                    }
                }
                if (sp4 <= temp_s0) {
                    var_r4_2 = arg1 + 1;
loop_15:
                    if ((var_r4_2 < temp_r5) && (sub_main_001E2714(sp1C, var_r4_2) == 0)) {
                        var_r4_2 += 1;
                        spC += 1;
                        goto loop_15;
                    }
                    if (var_r4_2 != temp_r5) {
loop_18:
                        if (temp_r5 > var_r4_2) {
                            var_r0 = sub_main_001E2714(sp1C, var_r4_2);
                            var_gt = var_r0 > 0;
                            if (var_r0 != 0) {
                                var_r0 = sp10;
                                var_gt = temp_s0 > var_r0;
                            }
                            if (var_gt) {
                                var_r4_2 += 1;
                                sp10 = var_r0 + 1;
                                goto loop_18;
                            }
                        }
                        var_gt_2 = var_r4_2 > temp_r5;
                        if (var_r4_2 != temp_r5) {
                            var_gt_2 = temp_s0 > sp10;
                        }
                        if (var_gt_2) {
loop_27:
                            if ((temp_r5 > var_r4_2) && (sub_main_001E2714(sp1C, var_r4_2) == 0) && (sp14 < temp_s0)) {
                                var_r4_2 += 1;
                                sp14 += 1;
                                goto loop_27;
                            }
                            if ((sp14 < temp_s0) && (sub_main_001D8A78(&sp4) != 0)) {
                                var_s17 = (f32) ((var_r4_2 - sp14) - sp10) - ((f32) spC * 0.5f);
                            } else {
                                goto block_34;
                            }
                        } else {
                            goto block_34;
                        }
                    } else {
                        goto block_34;
                    }
                } else {
                    goto block_34;
                }
            } else {
                goto block_34;
            }
        } else {
            var_r4 -= 1;
            spC += 1;
            goto loop_1;
        }
    } else {
block_34:
        var_s17 = -0.0f;
    }
    sp28 = 0;
    sp2C = 0;
    sp30 = 0;
    sp34 = 0;
    sp38 = 0;
    if (var_s17 != -0.0f) {
        temp_s0_2 = (s32) var_s17;
        sp14 = (s32) (&sp28);
        temp_r6 = M2C_FIELD(arg0, s32 *, 8);
        temp_r5_2 = M2C_FIELD(arg3, s32 *, 0);
        var_r4_3 = temp_s16;
loop_37:
        if (var_r4_3 >= 0) {
            if (sub_main_001E2714(var_r4_3, temp_s0_2) != 0) {
loop_39:
                if ((sub_main_001E2714(var_r4_3, temp_s0_2) != 0) && (sp2C <= temp_r6)) {
                    var_r4_3 -= 1;
                    sp2C += 1;
                    if (var_r4_3 < 0) {
                        goto block_70;
                    }
                    goto loop_39;
                }
                if (sp2C <= temp_r6) {
loop_45:
                    if ((sub_main_001E2714(var_r4_3, temp_s0_2) == 0) && (temp_r6 >= sp28)) {
                        var_r4_3 -= 1;
                        sp28 += 1;
                        if (var_r4_3 >= 0) {
                            goto loop_45;
                        }
                    }
                    if (sp28 <= temp_r6) {
                        var_r4_4 = temp_s16 + 1;
loop_51:
                        if ((var_r4_4 < temp_r5_2) && (sub_main_001E2714(var_r4_4, temp_s0_2) == 0)) {
                            var_r4_4 += 1;
                            sp30 += 1;
                            goto loop_51;
                        }
                        if (var_r4_4 != temp_r5_2) {
loop_54:
                            if (temp_r5_2 > var_r4_4) {
                                var_r0_2 = sub_main_001E2714(var_r4_4, temp_s0_2);
                                var_gt_3 = var_r0_2 > 0;
                                if (var_r0_2 != 0) {
                                    var_r0_2 = sp34;
                                    var_gt_3 = temp_r6 > var_r0_2;
                                }
                                if (var_gt_3) {
                                    var_r4_4 += 1;
                                    sp34 = var_r0_2 + 1;
                                    goto loop_54;
                                }
                            }
                            var_gt_4 = var_r4_4 > temp_r5_2;
                            if (var_r4_4 != temp_r5_2) {
                                var_gt_4 = temp_r6 > sp34;
                            }
                            if (var_gt_4) {
loop_63:
                                if ((temp_r5_2 > var_r4_4) && (sub_main_001E2714(var_r4_4, temp_s0_2) == 0) && (sp38 < temp_r6)) {
                                    var_r4_4 += 1;
                                    sp38 += 1;
                                    goto loop_63;
                                }
                                if ((sp38 < temp_r6) && (sub_main_001D8A78(sp14) != 0)) {
                                    var_s0 = (f32) ((var_r4_4 - sp38) - sp34) - ((f32) sp30 * 0.5f);
                                } else {
                                    goto block_70;
                                }
                            } else {
                                goto block_70;
                            }
                        } else {
                            goto block_70;
                        }
                    } else {
                        goto block_70;
                    }
                } else {
                    goto block_70;
                }
            } else {
                var_r4_3 -= 1;
                sp30 += 1;
                goto loop_37;
            }
        } else {
block_70:
            var_s0 = -0.0f;
        }
        if (var_s0 != -0.0f) {
            var_r0_3 = 0;
            temp_r2 = M2C_FIELD(arg4, s32 *, 4);
            temp_s1 = (f32) (sp38 + (M2C_FIELD(&sp28, s32 *, 0) + M2C_FIELD(&sp28, s32 *, 4) + (sp30 + sp34))) * 0.14285715f;
            if (temp_r2 > 0) {
                temp_r1 = M2C_FIELD(arg4, s32 *, 8);
loop_75:
                temp_ip = (u8 *) (temp_r1 + (var_r0_3 * 0x10));
                temp_s2 = M2C_FIELD(temp_ip, f32 *, 8);
                if (!(fabsf(var_s17 - M2C_FIELD(temp_ip, f32 *, 4)) > temp_s1) && !(fabsf(var_s0 - M2C_FIELD(temp_ip, f32 *, 0)) > temp_s1) && ((temp_s4 = fabsf(temp_s1 - temp_s2), (M2C_BITWISE(s32, temp_s4) <= 0x3F800000)) || (M2C_BITWISE(s32, (temp_s4 / temp_s2)) <= 0x3DCCCCCD))) {
                    temp_r0 = (var_r0_3 * 0x10) + 0xC;
                    M2C_FIELD((temp_r1 + temp_r0), s32 *, 0) = M2C_FIELD((temp_r1 + temp_r0), s32 *, 0) + 1;
                } else {
                    var_r0_3 += 1;
                    if (var_r0_3 >= temp_r2) {
                        goto block_81;
                    }
                    goto loop_75;
                }
            } else {
block_81:
                sp40 = var_s0;
                sp44 = var_s17;
                sp48 = temp_s1;
                sp4C = 1;
                sub_main_001D42E4(arg4, &sp40, M2C_FIELD(arg4, s32 *, 4));
            }
            return 1;
        }
        /* Duplicate return node #83. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
