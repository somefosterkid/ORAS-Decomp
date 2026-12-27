//! 0x001F2F80 sub_main_001F2F80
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



extern "C" s32 sub_main_001F2F80(s32 arg0, s32 arg1, u8 *arg2, u32 arg3, s32 arg4) {
    s32 arg4_in = arg4;
    s32 arg4_c = arg4_in;
    s32 sp18;
    s32 sp1C;
    u32 sp28;
    s32 sp34;
    u16 sp38;
    u16 sp3A;
    u32 sp3C;
    s32 sp40;
    s32 sp44;
    u16 sp48;
    s32 sp4C;
    u8 *sp50;
    u16 *sp58;
    u32 sp5C;
    s32 sp60;
    s32 sp68;
    u8 *sp6C;
    u32 sp70;
    u8 *sp74;
    s16 *temp_fp;
    s16 *temp_r4;
    s16 *temp_r6_2;
    s16 *temp_r6_3;
    s16 *temp_sl;
    s16 temp_r5_2;
    s16 temp_r7;
    s16 temp_r7_2;
    s16 temp_sl_2;
    s16 var_r2;
    s32 temp_ip_2;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r8;
    s32 var_r0;
    u16 *var_ip_2;
    u16 *var_r6;
    u16 temp_r0_2;
    u16 temp_r1;
    u16 var_r0_2;
    u16 var_r0_5;
    u16 var_sb;
    u32 temp_ip;
    u32 temp_r2;
    u32 temp_r5;
    u32 var_ip;
    u32 var_r0_3;
    u32 var_r0_4;
    u32 var_r3;
    u8 *temp_r0;
    u8 *temp_sb;
    u8 *var_r1_2;
    u8 *var_r2_2;
    u8 *var_r4;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 temp_r1_2;
    u8 temp_r4_2;
    u8 temp_r6;
    u8 temp_sb_2;
    u8 var_r1_3;
    u8 *var_r1;
    if (!(arg4_c == 0)) {
        var_r0 = 0x10110;
        goto block_3;
    }
    var_r0 = 0x12;
block_3:
    sp60 = var_r0;
    if (!(sp70 >= 0x01000000U)) {
        sp18 = 4;
        M2C_FIELD(arg2, s32 *, 0) = (s32) (arg4_c | (sp70 << 8) | 0x10);
        sp74 = arg2 + 4;
        goto block_6;
    }
    M2C_FIELD(arg2, s32 *, 0) = (s32) (arg4_c | 0x10);
    sp18 = 8;
    M2C_FIELD(arg2, u32 *, 4) = sp70;
    sp74 = arg2 + 4 + 4;
block_6:
    sp5C = sp70;
    sp40 = arg3 + 0x2000;
    var_r0_2 = 0;
    sp3C = arg3;
    sp44 = arg3 + 0x21c0;
    do {
        M2C_FIELD((sp40 + (var_r0_2 * 2)), s16 *, 0) = -1;
        temp_r3 = (var_r0_2 * 2) + 2;
        temp_r4 = (s16 *) (sp44 + (var_r0_2 * 2));
        var_r0_2 += 2;
        *temp_r4 = -1;
        M2C_FIELD((sp40 + temp_r3), s16 *, 0) = -1;
        M2C_FIELD((sp44 + temp_r3), s16 *, 0) = -1;
    } while ((u32) var_r0_2 < 0x100U);
    sp38 = 0;
    sp3A = 0;
    if (sp70 != 0) {
loop_9:
        sp1C = 0;
        sp50 = sp74;
        sp4C = 0;
        sp74 += 1;
        sp18 += 1;
loop_10:
        sp4C = (s32) (u8) (sp4C * 2);
        if (sp70 != 0) {
            temp_r0 = M2C_FIELD(&sp6C, u8 **, 0);
            temp_ip = M2C_FIELD(&sp6C, u32 *, 4);
            sp58 = &sp48;
            arg3 = 2;
            sp34 = 0;
            if (!(temp_ip < 3U)) {
                var_r2 = M2C_FIELD((sp40 + (M2C_FIELD(temp_r0, u8 *, 0) * 2)), s16 *, 0);
                if (!(var_r2 != -1)) {
                    var_r0_3 = 0;
                } else {
                    do {
                        if (!((s32) var_r2 >= (s32) sp38)) {
                            var_r1 = (temp_r0 - sp38) + var_r2;
                        } else {
                            var_r1 = ((temp_r0 - sp3A) - sp38) + var_r2;
                        }
                        if (M2C_FIELD(var_r1, u8 *, 1) == M2C_FIELD(temp_r0, u8 *, 1)) {
                            if (M2C_FIELD(var_r1, u8 *, 2) != M2C_FIELD(temp_r0, u8 *, 2)) {
                                goto block_30;
                            }
                            temp_r3_2 = temp_r0 - var_r1;
                            sp68 = temp_r3_2;
                            if (temp_r3_2 < 2) {
                                goto block_31;
                            }
                            var_r4 = var_r1 + 3;
                            var_r3 = 3;
                            var_r1_2 = temp_r0 + 3;
                            goto loop_23;
block_22:
                            var_r3 += 1;
                            var_r1_2 += 1;
                            var_r4 += 1;
                            if (var_r3 != sp60) {
loop_23:
                                if (!(temp_ip <= (u32) (var_r1_2 - temp_r0))) {
                                    if (*var_r1_2 == *var_r4) {
                                        goto block_22;
                                    }
                                }
                            }
                            if (var_r3 <= arg3) {
                                goto block_30;
                            }
                            arg3 = var_r3;
                            sp34 = (s32) (u16) sp68;
                            if (!(var_r3 == sp60)) {
                                if (var_r3 == temp_ip) {
                                    goto block_29;
                                }
                                goto block_30;
                            }
block_29:
                            goto block_31;
                        }
block_30:
                        var_r2 = M2C_FIELD((sp3C + (var_r2 * 2)), s16 *, 0);
                    } while (var_r2 != -1);
block_31:
                    var_r0_3 = arg3;
                    if (var_r0_3 < 3U) {
                        goto block_59;
                    }
                    *sp58 = (u16) sp34;
                }
                sp28 = var_r0_3;
                if (var_r0_3 == 0) {
                    goto block_59;
                }
                sp4C |= 1;
                if (!((u32) (sp18 + 2) >= sp5C)) {
                } else {
                    return 0;
                }
                if (!(arg4_c != 0)) {
                    var_r0_4 = sp28 - 3;
                } else {
                    if (!(sp28 <= 0x110U)) {
                        var_r0_4 = (sp28 - 0x100) - 0x11;
                        {
                            u8 *at_6 = &M2C_FIELD(sp74, u8 *, 0);
                            *at_6 = 0x10 | (var_r0_4 >> 0xC);
                        }
                        sp18 += 2;
                        M2C_FIELD(sp74, u8 *, 1) = (u8) (var_r0_4 >> 4);
                        sp74 = sp74 + 1 + 1;
                        goto block_42;
                    }
                    if (!(sp28 >= 0x11U)) {
                        var_r0_4 = sp28 - 1;
                        goto block_42;
                    }
                    var_r0_4 = sp28 - 0x11;
                    sp18 += 1;
                    M2C_FIELD(sp74, u8 *, 0) = (u8) (var_r0_4 >> 4);
                    sp74 += 1;
                }
block_42:
                sp18 += 2;
                var_r2_2 = sp6C;
                M2C_FIELD(sp74, u8 *, 0) = (var_r0_4 * 0x10) | ((s32) (sp48 - 1) >> 8);
                M2C_FIELD(sp74, u8 *, 1) = (u8) (sp48 - 1);
                sp74 = sp74 + 1 + 1;
                var_ip = 0;
                if (!(sp28 <= 0U)) {
loop_45:
                    temp_r0_2 = M2C_FIELD(&sp38, u16 *, 2);
                    temp_sb = var_r2_2;
                    temp_r5 = M2C_FIELD(&sp3C, u32 *, 0);
                    temp_r8 = M2C_FIELD(&sp3C, s32 *, 4);
                    temp_r6 = *temp_sb;
                    temp_r1 = M2C_FIELD(&sp38, u16 *, 0);
                    var_r2_2 += 1;
                    if (!(temp_r0_2 == 0x1000)) {
                        var_sb = temp_r0_2;
                    } else {
                        goto block_56;
                    }
block_48:
                    temp_sl = (s16 *) (sp44 + (temp_r6 * 2));
                    var_ip += 1;
                    temp_r7 = *temp_sl;
                    var_r6 = (!(temp_r7 != -1)) ? (u16 *) (temp_r8 + (temp_r6 * 2)) : (u16 *) (temp_r5 + (temp_r7 * 2));
                    *var_r6 = var_sb;
                    *temp_sl = (s16) var_sb;
                    M2C_FIELD((temp_r5 + (var_sb * 2)), s16 *, 0) = -1;
                    if (!(temp_r0_2 != 0x1000)) {
                        M2C_FIELD(&sp38, u16 *, 0) = (u8)((temp_r1 + 1) & ~0x1F000);
                    } else {
                        M2C_FIELD(&sp38, u16 *, 2) = (u16) (M2C_FIELD(&sp38, u16 *, 2) + 1);
                    }
                    if (var_ip < sp28) {
                        goto loop_45;
                    }
                }
                sp6C = &sp6C[sp28];
                sp70 -= sp28;
                goto block_71;
block_56:
                temp_sb_2 = M2C_FIELD((temp_sb - 0x1000), u8 *, 0);
                temp_fp = (s16 *) (temp_r8 + (temp_sb_2 * 2));
                temp_sl_2 = M2C_FIELD((temp_r5 + (*temp_fp * 2)), s16 *, 0);
                *temp_fp = temp_sl_2;
                if (!(temp_sl_2 != -1)) {
                    M2C_FIELD((sp44 + (temp_sb_2 * 2)), s16 *, 0) = -1;
                }
                var_sb = temp_r1;
                goto block_48;
            }
block_59:
            if (!((u32) (sp18 + 1) < sp5C)) {
block_60:
                return 0;
            }
            temp_r2 = M2C_FIELD(&sp3C, u32 *, 0);
            temp_ip_2 = M2C_FIELD(&sp3C, s32 *, 4);
            temp_r4_2 = *sp6C;
            if (!(sp3A == 0x1000)) {
                var_r0_5 = sp3A;
            } else {
                goto block_78;
            }
block_64:
            temp_r6_2 = (s16 *) (sp44 + (temp_r4_2 * 2));
            temp_r5_2 = *temp_r6_2;
            if (!(temp_r5_2 != -1)) {
                var_ip_2 = (u16 *) (temp_ip_2 + (temp_r4_2 * 2));
            } else {
                var_ip_2 = (u16 *) (temp_r2 + (temp_r5_2 * 2));
            }
            *var_ip_2 = var_r0_5;
            *temp_r6_2 = (s16) var_r0_5;
            M2C_FIELD((temp_r2 + (var_r0_5 * 2)), s16 *, 0) = -1;
            if (sp3A != 0x1000) {
                sp3A += 1;
            } else {
                sp38 = (sp38 + 1) & (u8)~0x1efc0;
            }
            temp_r1_2 = *sp6C;
            sp6C += 1;
            sp70 -= 1;
            sp18 += 1;
            M2C_FIELD(sp74, u8 *, 0) = temp_r1_2;
            sp74 += 1;
        }
block_71:
        temp_r0_3 = sp1C + 1;
        sp1C = (s32) temp_r0_3;
        if ((u32) temp_r0_3 < 8U) {
            goto loop_10;
        }
        *sp50 = (u8) sp4C;
        if (sp70 != 0) {
            goto loop_9;
        }
    }
    var_r1_3 = 0;
    s32 sp18_in = sp18;
    if (!(sp18_in & 3)) {
        return sp18_in;
    }
loop_76:
    var_r1_3 += 1;
    M2C_FIELD(sp74, u8 *, 0) = 0;
    sp74 += 1;
    u8 var_r1_3_in = var_r1_3;
    if ((var_r1_3_in + sp18) & 3) {
        goto loop_76;
    }
block_77:
    return sp18;
block_78:
    temp_r0_4 = M2C_FIELD((sp6C - 0x1000), u8 *, 0);
    temp_r6_3 = (s16 *) (temp_ip_2 + (temp_r0_4 * 2));
    temp_r7_2 = M2C_FIELD((temp_r2 + (*temp_r6_3 * 2)), s16 *, 0);
    *temp_r6_3 = temp_r7_2;
    if (!(temp_r7_2 != -1)) {
        M2C_FIELD((sp44 + (temp_r0_4 * 2)), s16 *, 0) = -1;
    }
    var_r0_5 = sp38;
    goto block_64;
}
