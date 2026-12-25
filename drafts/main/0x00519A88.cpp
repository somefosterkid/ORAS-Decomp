//! 0x00519A88 sub_main_00519A88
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


extern "C" s32 sub_main_001CA078(u8 *, int);
extern "C" s32 sub_main_001CA178(u8 *, s32);
extern "C" s32 sub_main_001CA260(u8 *, s32);
extern "C" s32 sub_main_001CA31C(...);
extern "C" s32 sub_main_001CA544(...);
extern "C" s32 sub_main_001CA5B8(...);
extern "C" s32 sub_main_001CF630(u8 *, s32);
extern "C" s32 sub_main_001CF648(u8 * *, int, s32, int);








extern "C" s32 sub_main_00519A88(u8 *arg0, s32 arg1) {
    s32 sp18;
    u8 *sp8;
    s32 spC;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r1;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r2;
    s32 var_r5;
    s32 var_r6;
    s32 var_r8;
    s32 var_r8_2;
    s32 var_sl;
    u8 *temp_fp;
    u8 *temp_r2;
    u8 *temp_r6;
    u8 *temp_r7;

    var_r5 = 0;
    var_r6 = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x20) > 0) {
        do {
            sub_main_001CA31C(*(M2C_FIELD(arg0, u8 **, 0x24) + (var_r6 * 4)));
            var_r6 += 1;
        } while ((s32) M2C_FIELD(arg0, s32 *, 0x20) > var_r6);
    }
    sub_main_001CF630(M2C_FIELD(arg0, u8 **, 0x24), M2C_FIELD(arg0, s32 *, 0));
    sub_main_001CA078(arg0 + 0x28, 0);
    sub_main_001CA178(arg0 + 0x28, M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, u8 **, 0x24) = 0;
    temp_r7 = arg0 + 0x28;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    var_r0 = sub_main_001CA260(temp_r7, M2C_FIELD(arg0, s32 *, 0x17C));
    if (var_r0 == 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
        temp_r6 = M2C_FIELD((arg0 + 0x18), u8 **, 4);
        if (temp_r1 >= 1) {
            temp_r0 = M2C_FIELD(temp_r6, s32 *, 8);
            if ((temp_r0 != 0) && ((temp_r0 != 1) || (*M2C_FIELD(temp_r6, s32 **, 4) != 0))) {
                temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x18) / 3;
                temp_r0_3 = temp_r0_2 - (temp_r0_2 >> 0x1F);
                if (temp_r0_3 == 0) {
                    var_r2 = 1;
                } else {
                    var_r2 = temp_r0_3;
                }
                spC = var_r2;
                if (sp18 & 2) {
                    if (temp_r0_3 >= 1) {
                        if (temp_r1 >= 3) {
                            temp_r0_4 = M2C_FIELD(temp_r6, s32 *, 0x38);
                            if ((temp_r0_4 != 0) && ((temp_r0_4 != 1) || (*M2C_FIELD(temp_r6, s32 **, 0x34) != 0))) {
                                var_r5 = 2;
                                if (var_r2 < 2) {
                                    spC = 2;
                                }
                            }
                            if (temp_r1 > 3) {
                                var_r0_2 = 3;
                                var_r5 |= 4;
loop_21:
                                temp_r2 = temp_r6 + (var_r0_2 * 0x18);
                                temp_r3 = M2C_FIELD(temp_r2, s32 *, 8);
                                if (((temp_r3 == 0) || ((temp_r3 == 1) && (*M2C_FIELD(temp_r2, s32 **, 4) == 0))) && (var_r0_2 != 5)) {
                                    var_r5 &= ~4;
                                } else {
                                    var_r0_2 += 1;
                                    if (temp_r1 > var_r0_2) {
                                        goto loop_21;
                                    }
                                }
                            }
                        }
                        goto block_27;
                    }
                    goto block_49;
                }
block_27:
                if (sp18 & 1) {
                    temp_r0_5 = M2C_FIELD(temp_r6, s32 *, 0x20);
                    if (temp_r0_5 != 0) {
                        if (temp_r0_5 == 1) {
                            temp_r0_6 = *M2C_FIELD(temp_r6, s32 **, 0x1C);
                            if (temp_r0_6 != 0) {
                                if (temp_r0_6 == 1) {
                                    return 0x2721;
                                }
                                goto block_33;
                            }
                            goto block_49;
                        }
block_33:
                        var_r5 |= 1;
                        goto block_34;
                    }
                    goto block_49;
                }
block_34:
                var_r0 = sub_main_001CF648(&sp8, spC * 4, M2C_FIELD(arg0, s32 *, 0), 0x100);
                if (var_r0 == 0) {
                    var_r8 = M2C_FIELD(arg0, s32 *, 0x20);
                    M2C_FIELD(arg0, u8 **, 0x24) = sp8;
                    if (var_r8 < spC) {
loop_36:
                        var_r0 = sub_main_001CA544(sp8 + (var_r8 * 4), M2C_FIELD(arg0, s32 *, 0));
                        if (var_r0 == 0) {
                            var_r8 += 1;
                            M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) + 1);
                            if (var_r8 >= spC) {
                                goto block_38;
                            }
                            goto loop_36;
                        }
                    } else {
block_38:
                        if (var_r5 & 1) {
                            sub_main_001CA5B8(M2C_FIELD(sp8, s32 *, 0), 1, temp_r6, 0, 0, temp_r7);
                            sub_main_001CA5B8(M2C_FIELD(sp8, s32 *, 0), 3, temp_r6 + 0x18, 0, 0, temp_r7);
                        }
                        if (var_r5 & 4) {
                            var_sl = 3;
                            var_r8_2 = 1;
                            if ((s32) M2C_FIELD(arg0, s32 *, 0x20) > 1) {
                                do {
                                    temp_fp = temp_r6 + (var_sl * 0x18);
                                    sub_main_001CA5B8(*(sp8 + (var_r8_2 * 4)), 1, temp_fp, 0, 0, temp_r7);
                                    sub_main_001CA5B8(*(sp8 + (var_r8_2 * 4)), 3, temp_fp + 0x18, 0, 0, temp_r7);
                                    var_r8_2 += 1;
                                    var_sl += 3;
                                } while ((s32) M2C_FIELD(arg0, s32 *, 0x20) > var_r8_2);
                            }
                        } else if (var_r5 & 2) {
                            sub_main_001CA5B8(M2C_FIELD(sp8, s32 *, 4), 1, temp_r6, 0, 0, temp_r7);
                            sub_main_001CA5B8(M2C_FIELD(sp8, s32 *, 4), 3, temp_r6 + 0x30, 0, 0, temp_r7);
                        }
                        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (spC - 1);
                        var_r0 = M2C_FIELD(temp_r7, s32 *, 0x148);
                        if (var_r0 != 0) {
                            var_r5 = 0;
                        }
                        M2C_FIELD(arg0, s32 *, 8) = 1;
                        M2C_FIELD((arg0 + 8), s32 *, 4) = var_r5;
                        if (((var_r5 & sp18) | var_r0) == 0) {
                            goto block_49;
                        }
                    }
                }
                /* Duplicate return node #50. Try simplifying control flow for better match */
                return var_r0;
            }
        }
block_49:
        var_r0 = 0x2716;
        /* Duplicate return node #50. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
