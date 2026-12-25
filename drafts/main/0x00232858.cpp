//@flags: fpreg
//! 0x00232858 sub_main_00232858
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


extern "C" s32 sub_main_001788F4(...);
extern "C" s32 sub_main_00300CDC(...);
extern "C" s32 sub_main_0052DC0C(u8 *, u8 *);




extern "C" s32 sub_main_00232858(u8 *arg1) {
    u8 sp0;
    u8 sp4;
    s8 sp8;
    s8 sp10;
    s8 sp11;
    s8 sp12;
    s8 sp13;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r0_5;
    s32 var_r8;
    u16 temp_r0;
    u16 temp_r0_3;
    u32 temp_ip;
    u32 temp_ip_2;
    u32 temp_r0_2;
    u32 temp_r1;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r5;
    u32 temp_r5_2;
    u32 temp_r5_3;
    u32 var_r0_2;
    u32 var_r0_3;
    u32 var_r0_4;
    u32 var_r1;
    u32 var_r5;
    u8 *temp_r0_4;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r3;
    u8 *temp_r4;

    var_r8 = 0;
    temp_r4 = arg1 + 0x90;
    M2C_FIELD(arg1, s32 *, 0x9C) = 0;
    M2C_FIELD(arg1, s32 *, 0x94) = 0;
    M2C_FIELD(arg1, s8 *, 0xD4) = 0;
    temp_r0 = M2C_FIELD(arg1, u16 *, 0x3C);
    if ((temp_r0 & 0xF) && ((temp_r0 & 0xF) != 1)) {
        goto block_39;
    }
    sp0 = 0;
    var_r0 = sub_main_0052DC0C(temp_r4, &sp0);
    if (var_r0 != 0) {
        sp0 = 4;
        var_r0 = sub_main_0052DC0C(temp_r4, &sp0);
        if (var_r0 != 0) {
            temp_r0_2 = M2C_FIELD(arg1, u32 *, 0x8C);
            sp10 = (s8) temp_r0_2;
            sp11 = (s8) (temp_r0_2 >> 8);
            sp12 = (s8) (temp_r0_2 >> 0x10);
            sp13 = (s8) (temp_r0_2 >> 0x18);
            var_r0_2 = M2C_FIELD(temp_r4, u32 *, 0xC);
            temp_r3 = temp_r4 + 8;
            temp_r5 = var_r0_2 + 4;
            temp_r1 = var_r0_2;
            if (temp_r5 > var_r0_2) {
                var_r0_2 = temp_r5;
            }
            if (var_r0_2 > 0x34U) {
                goto block_8;
            }
            M2C_FIELD(temp_r3, u32 *, 4) = var_r0_2;
            sub_main_00300CDC(temp_r3 + temp_r1 + 8, &sp10, 4);
            sp0 = 1;
            var_r0 = sub_main_0052DC0C(temp_r4, &sp0);
            if (var_r0 != 0) {
                sp0 = 0x10;
                var_r0 = sub_main_0052DC0C(temp_r4, &sp0);
                if (var_r0 != 0) {
                    temp_r2 = M2C_FIELD(arg1, s32 *, 0x60);
                    if (temp_r2 == 0) {
                        var_r5 = 0;
loop_17:
                        sp8 = 0;
                        var_r0_3 = M2C_FIELD(temp_r4, u32 *, 0xC);
                        temp_r3_2 = var_r0_3 + 1;
                        temp_ip = var_r0_3;
                        if (temp_r3_2 > var_r0_3) {
                            var_r0_3 = temp_r3_2;
                        }
                        temp_r1_2 = temp_r4 + 8;
                        if (var_r0_3 <= 0x34U) {
                            M2C_FIELD(temp_r1_2, u32 *, 4) = var_r0_3;
                            sub_main_00300CDC(temp_r1_2 + temp_ip + 8, &sp8, 1);
                            var_r5 += 1;
                            if (var_r5 >= 0x10U) {
                                goto block_21;
                            }
                            goto loop_17;
                        }
                        goto block_8;
                    }
                    var_r0_4 = M2C_FIELD(temp_r4, u32 *, 0xC);
                    temp_r1_3 = temp_r4 + 8;
                    temp_r5_2 = var_r0_4 + temp_r2;
                    temp_ip_2 = var_r0_4;
                    if (temp_r5_2 > var_r0_4) {
                        var_r0_4 = temp_r5_2;
                    }
                    if (var_r0_4 <= 0x34U) {
                        M2C_FIELD(temp_r1_3, u32 *, 4) = var_r0_4;
                        sub_main_00300CDC(temp_r1_3 + temp_ip_2 + 8, arg1 + 0x50);
block_21:
                        if (((M2C_FIELD(arg1, u16 *, 0x3C) & 0xF) == 1) && (M2C_FIELD(arg1, u16 *, 0x4C) != 0)) {
                            var_r0_5 = 1;
                        } else {
                            var_r0_5 = 0;
                        }
                        if (var_r0_5 != 0) {
                            sp4 = 3;
                            var_r0 = sub_main_0052DC0C(temp_r4, &sp4);
                            if (var_r0 != 0) {
                                sp4 = 2;
                                var_r0 = sub_main_0052DC0C(temp_r4, &sp4);
                                if (var_r0 != 0) {
                                    temp_r0_3 = M2C_FIELD(arg1, u16 *, 0x4C);
                                    sp10 = (s8) temp_r0_3;
                                    sp11 = (s8) (temp_r0_3 >> 8);
                                    var_r1 = M2C_FIELD(temp_r4, u32 *, 0xC);
                                    temp_r0_4 = temp_r4 + 8;
                                    temp_r5_3 = var_r1 + 2;
                                    temp_r3_3 = var_r1;
                                    if (temp_r5_3 > var_r1) {
                                        var_r1 = temp_r5_3;
                                    }
                                    if (var_r1 > 0x34U) {
                                        sub_main_001788F4( 0xE3500000, 0x4F, 0xE0000019, 0);
                                    } else {
                                        M2C_FIELD(temp_r0_4, u32 *, 4) = var_r1;
                                        sub_main_00300CDC(temp_r0_4 + temp_r3_3 + 8, &sp10, 2);
                                        var_r8 = 1;
                                    }
                                    if (var_r8 != 1) {
                                        goto block_34;
                                    }
                                    goto block_36;
                                }
                            }
                            /* Duplicate return node #35. Try simplifying control flow for better match */
                            return var_r0;
                        }
block_36:
                        sp0 = 4;
                        var_r0 = sub_main_0052DC0C(temp_r4, &sp0);
                        if (var_r0 != 0) {
                            sp0 = 1;
                            var_r0 = sub_main_0052DC0C(temp_r4, &sp0);
                            if (var_r0 != 0) {
                                sp0 = M2C_FIELD(arg1, u8 *, 0x67);
                                var_r0 = sub_main_0052DC0C(temp_r4, &sp0);
                                if (var_r0 != 0) {
block_39:
                                    if (((M2C_FIELD(arg1, u16 *, 0x3C) & 0xF) != 2) || ((sp0 = 2, var_r0 = sub_main_0052DC0C(temp_r4, &sp0), (var_r0 != 0)) && (sp0 = 1, var_r0 = sub_main_0052DC0C(temp_r4, &sp0), (var_r0 != 0)) && (sp0 = M2C_FIELD(arg1, u8 *, 0x64), var_r0 = sub_main_0052DC0C(temp_r4, &sp0), (var_r0 != 0)))) {
                                        return 1;
                                    }
                                    /* Duplicate return node #35. Try simplifying control flow for better match */
                                    return var_r0;
                                }
                            }
                        }
                        /* Duplicate return node #35. Try simplifying control flow for better match */
                        return var_r0;
                    }
block_8:
                    sub_main_001788F4( 0xE3500000, 0x4F, 0xE0000019, 0);
block_34:
                    var_r0 = 0;
                    /* Duplicate return node #35. Try simplifying control flow for better match */
                    return var_r0;
                }
            }
            /* Duplicate return node #35. Try simplifying control flow for better match */
            return var_r0;
        }
    }
    return var_r0;
}
