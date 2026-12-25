//! 0x0051387C sub_main_0051387C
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


extern "C" s32 sub_main_001CB034(u8 *, u8 *, u8 *);
extern "C" s32 sub_main_001CBB64(s32, u8 *, u8 *, int, u8 *);
extern "C" s32 sub_main_001CC10C(...);
extern "C" s32 sub_main_001CF630(u8 *, u8 *);
extern "C" s32 sub_main_00516E78(u8 *, int, int, u8 *);





extern "C" s32 sub_main_0051387C(s32 arg0, u8 **arg1, u8 *arg2, u8 *arg3, s32 arg4, s32 arg5, u8 *arg6) {
  u8 *arg3_s = arg3;
  s32 k0 = 0;
    u8 **sp4;
    u8 *sp8;
    u8 *spC;
    s32 temp_r0_11;
    s32 temp_r0_5;
    s32 temp_r1_2;
    s32 temp_r1_4;
    s32 temp_r3_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1_2;
    s32 var_r2;
    u32 temp_r0_2;
    u32 temp_r0_4;
    u32 temp_r1_3;
    u32 temp_r1_5;
    u32 temp_r1_6;
    u32 temp_r1_8;
    u32 temp_r2;
    u32 temp_r2_2;
    u32 temp_r2_3;
    u32 temp_r2_6;
    u32 var_r1;
    u8 *temp_r0;
    u8 *temp_r0_10;
    u8 *temp_r0_3;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r1;
    u8 *temp_r1_7;
    u8 *temp_r2_4;
    u8 *temp_r2_5;
    u8 *temp_r3;
    u8 *temp_r4;
    u8 *temp_r4_2;

    sp4 = arg1;
    sp8 = arg2;
    spC = arg3;
    if (M2C_FIELD(arg6, s32 *, 0x148) == 0) {
        temp_r0 = arg6 + (M2C_FIELD(arg6, s32 *, 8) * 0x18);
        temp_r4 = temp_r0 + 0xC;
        M2C_FIELD(temp_r0, s32 *, 0x14) = k0;
        M2C_FIELD(temp_r0, s32 *, 0x1C) = k0;
        if (((u32) M2C_FIELD(temp_r0, u32 *, 0x18) >= 0x20U) || (sub_main_00516E78(temp_r4, 0x20U, k0, arg6) == 0)) {
            temp_r4_2 = M2C_FIELD(temp_r4, u8 **, 4);
            M2C_FIELD(arg6, s32 *, 8) = (s32) (M2C_FIELD(arg6, s32 *, 8) + 1);
            M2C_FIELD(temp_r4_2, s32 *, 0x38) = (s32) M2C_FIELD(arg6, s32 *, 0x14C);
            M2C_FIELD((temp_r4_2 + 0x38), s32 *, 4) = k0;
            temp_r1 = M2C_FIELD(arg1, u8 **, 8);
            M2C_FIELD(temp_r4_2, u8 **, 0x18) = temp_r1;
            temp_r0_2 = M2C_FIELD(temp_r1, u32 *, 0x30);
            M2C_FIELD(temp_r4_2, u32 *, 0) = temp_r0_2;
            if ((temp_r2 = *M2C_FIELD(arg1, u32 **, 4)) != 0) {
                M2C_FIELD(temp_r4_2, u32 *, 4) = temp_r2;
            } else {
                M2C_FIELD(temp_r4_2, u32 *, 4) = temp_r0_2;
            }
            temp_r2_2 = M2C_FIELD(arg3, u32 *, 8);
            if (temp_r2_2 == temp_r0_2) {
                temp_r1_2 = (temp_r0_2 * 4) - 4;
                if ((u32) *(s32 *)(M2C_FIELD(arg3_s, s32 *, 4) + temp_r1_2) < (u32) *(s32 *)(M2C_FIELD(temp_r1, s32 *, 0x2C) + temp_r1_2)) {
                    M2C_FIELD(temp_r4_2, u8 **, 0x20) = arg3_s;
                    goto block_13;
                }
            }
            M2C_FIELD(temp_r4_2, u8 **, 0x20) = (u8 *) (arg6 + (M2C_FIELD(arg6, s32 *, 8) * 0x18) + 0xC);
            M2C_FIELD(arg6, s32 *, 8) = (s32) (M2C_FIELD(arg6, s32 *, 8) + 1);
            if (temp_r2_2 < temp_r0_2) {
                sub_main_001CB034(M2C_FIELD(temp_r4_2, u8 **, 0x20), arg3_s, arg6);
            } else {
                sub_main_001CC10C(M2C_FIELD(temp_r4_2, u8 **, 0x20), arg3_s, M2C_FIELD(temp_r4_2, u8 **, 0x18) + 0x28, arg6);
            }
            if (M2C_FIELD(arg6, s32 *, 0x148) == 0) {
block_13:
                temp_r0_3 = M2C_FIELD(temp_r4_2, u8 **, 0x20);
                temp_r1_3 = M2C_FIELD(temp_r4_2, u32 *, 4);
                if ((u32) M2C_FIELD(temp_r0_3, u32 *, 0xC) < temp_r1_3) {
                    sub_main_00516E78(temp_r0_3, temp_r1_3, 1, arg6);
                }
                temp_r3 = M2C_FIELD(temp_r4_2, u8 **, 0x20);
                temp_r0_4 = M2C_FIELD(temp_r4_2, u32 *, 4);
                temp_r2_3 = M2C_FIELD(temp_r3, u32 *, 8);
                if (temp_r2_3 < temp_r0_4) {
                    temp_r1_4 = temp_r0_4 - temp_r2_3;
                    var_r0 = k0;
                    if (temp_r1_4 > 0) {
                        var_r1 = 1 & ~(temp_r1_4 - 1);
                        if (var_r1 == 1) {
                            var_r0 = 1;
                            *(s32 *)(M2C_FIELD(temp_r3, s32 *, 4) + (temp_r2_3 * 4)) = k0;
                        }
                        if ((u32) (M2C_FIELD(temp_r4_2, u32 *, 4) - M2C_FIELD(M2C_FIELD(temp_r4_2, u8 **, 0x20), u32 *, 8)) > var_r1) {
                            do {
                                temp_r2_4 = M2C_FIELD(temp_r4_2, u8 **, 0x20);
                                var_r1 += 2;
                                temp_r0_5 = var_r0 + 1;
                                *(s32 *)(M2C_FIELD(temp_r2_4, s32 *, 4) + ((M2C_FIELD(temp_r2_4, u32 *, 8) + var_r0) * 4)) = k0;
                                temp_r2_5 = M2C_FIELD(temp_r4_2, u8 **, 0x20);
                                temp_r3_2 = M2C_FIELD(temp_r2_5, u32 *, 8) + temp_r0_5;
                                var_r0 = temp_r0_5 + 1;
                                *(s32 *)(M2C_FIELD(temp_r2_5, s32 *, 4) + (temp_r3_2 * 4)) = k0;
                            } while ((u32) (M2C_FIELD(temp_r4_2, u32 *, 4) - M2C_FIELD(M2C_FIELD(temp_r4_2, u8 **, 0x20), u32 *, 8)) > var_r1);
                        }
                    }
                }
                if (arg4 != 0) {
                    if (sub_main_001CBB64(arg4, temp_r4_2 + 0x1C, M2C_FIELD(arg1, u8 **, 0), k0, arg6) == 0) {
                        temp_r0_6 = M2C_FIELD(M2C_FIELD(temp_r4_2, u8 **, 0x18), u8 **, 0x60);
                        if (temp_r0_6 != 0) {
                            sub_main_001CF630(temp_r0_6, M2C_FIELD(arg1, u8 **, 0));
                        }
                        M2C_FIELD(M2C_FIELD(temp_r4_2, u8 **, 0x18), u8 **, 0x60) = (u8 *) M2C_FIELD(temp_r4_2, u8 **, 0x1C);
                        goto block_28;
                    }
                    goto block_30;
                }
                temp_r0_7 = M2C_FIELD(M2C_FIELD(temp_r4_2, u8 **, 0x18), u8 **, 0x60);
                if (temp_r0_7 != 0) {
                    M2C_FIELD(temp_r4_2, u8 **, 0x1C) = temp_r0_7;
                } else {
                    M2C_FIELD(arg6, s32 *, 0x148) = 0x271A;
                }
block_28:
                temp_r0_8 = M2C_FIELD(temp_r4_2, u8 **, 0x1C);
                M2C_FIELD(temp_r4_2, u32 *, 8) = (u32) M2C_FIELD(temp_r0_8, u8 *, 3);
                M2C_FIELD(temp_r4_2, u8 **, 0x1C) = (u8 *) (temp_r0_8 + 6);
                M2C_FIELD(temp_r4_2, u8 **, 0x24) = (u8 *) (arg6 + (M2C_FIELD(arg6, s32 *, 8) * 0x18) + 0xC);
                M2C_FIELD(arg6, s32 *, 8) = (s32) (M2C_FIELD(arg6, s32 *, 8) + 1);
                M2C_FIELD(M2C_FIELD(temp_r4_2, u8 **, 0x24), s32 *, 8) = k0;
                M2C_FIELD(M2C_FIELD(temp_r4_2, u8 **, 0x24), s32 *, 0x10) = k0;
                temp_r0_9 = M2C_FIELD(temp_r4_2, u8 **, 0x24);
                temp_r1_5 = (M2C_FIELD(temp_r4_2, u32 *, 4) + 1) * (M2C_FIELD((temp_r4_2 + 4), s32 *, 4) + arg5);
                if ((temp_r1_5 > (u32) M2C_FIELD(temp_r0_9, u32 *, 0xC)) && (sub_main_00516E78(temp_r0_9, temp_r1_5, k0, arg6) != 0)) {
                    goto block_30;
                }
                temp_r0_10 = M2C_FIELD(temp_r4_2, u8 **, 0x24);
                M2C_FIELD(temp_r4_2, s32 *, 0x28) = (s32) M2C_FIELD(temp_r0_10, s32 *, 4);
                temp_r1_6 = M2C_FIELD(temp_r4_2, u32 *, 4);
                M2C_FIELD(temp_r4_2, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0_10, s32 *, 4) + (temp_r1_6 * 8));
                temp_r0_11 = M2C_FIELD(temp_r0_10, s32 *, 4) + (temp_r1_6 * arg5 * 4);
                M2C_FIELD(temp_r4_2, s32 *, 0x40) = temp_r0_11;
                temp_r2_6 = M2C_FIELD(temp_r4_2, u32 *, 8);
                var_r1_2 = temp_r0_11 + (temp_r1_6 * 4);
                if (temp_r2_6 > 1U) {
                    var_r0_2 = k0;
                    var_r2 = temp_r2_6 - 1;
                    do {
                        var_r2 -= 1;
                        M2C_FIELD((temp_r4_2 + (var_r0_2 * 4)), s32 *, 0x44) = var_r1_2;
                        var_r0_2 += 1;
                        var_r1_2 += M2C_FIELD(temp_r4_2, u32 *, 4) * 4;
                    } while (var_r2 != 0);
                }
                temp_r1_7 = M2C_FIELD(temp_r4_2, u8 **, 0x1C);
                M2C_FIELD(temp_r4_2, u8 **, 0x1C) = (u8 *) (temp_r1_7 + 1);
                M2C_FIELD(temp_r4_2, s32 *, 0xC) = (s32) M2C_FIELD(temp_r1_7, u8 *, 0);
                M2C_FIELD(temp_r4_2, u8 **, 0x1C) = (u8 *) (temp_r1_7 + 2);
                M2C_FIELD(temp_r4_2, s32 *, 0x14) = (s32) M2C_FIELD(temp_r1_7, u8 *, 1);
                temp_r1_8 = M2C_FIELD(temp_r4_2, u32 *, 4);
                if ((u32) M2C_FIELD(arg2, u32 *, 0xC) < temp_r1_8) {
                    sub_main_00516E78(arg2, temp_r1_8, 1, arg6);
                }
                *sp4 = temp_r4_2;
                return M2C_FIELD(arg6, s32 *, 0x148);
            }
            /* Duplicate return node #31. Try simplifying control flow for better match */
            return M2C_FIELD(arg6, s32 *, 0x148);
        }
block_30:
        /* Duplicate return node #31. Try simplifying control flow for better match */
        return M2C_FIELD(arg6, s32 *, 0x148);
    }
    return M2C_FIELD(arg6, s32 *, 0x148);
}
