//! DllBattle:0x0006C034 sub_DllBattle_0006C034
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_0001E650(u8 *);
extern "C" s32 sub_DllBattle_00031998(...);
extern "C" s32 sub_DllBattle_0006A73C(...);
extern "C" s32 sub_DllBattle_0006B990(u8 *);
extern "C" s32 sub_DllBattle_00071F78(...);






static __forceinline bool IsBlocked(u32 flags) {
    if (flags & 0x200) {
        return true;
}
    if (flags & 0x2000) {
        return true;
    }
    return false;
}
extern "C" s32 sub_DllBattle_0006C034(u8 *arg0) {
    u8 *arg0_c = arg0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    u8 *sp10;
    s32 temp_r0_2;
    s32 temp_r0_5;
    s32 temp_r1_2;
    s32 temp_r6;
    s32 temp_sb;
    s32 var_z;
    u32 var_r2;
    u32 var_r3;
    u8 *temp_r1;
    u8 temp_r1_3;
    u8 temp_r2;
    u8 temp_r5;
    u8 temp_r8;
    u32 var_r5;
    u8 var_r7;
    u8 *temp_r0_c;
    u8 *temp_r0_4;
    u8 *temp_r0_8;
    u8 *temp_r1_5;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r7;
    u8 *temp_r6_2_sA4;
    sp4 = 0;
    {
        {
            u8 * *g_4 = &M2C_FIELD(arg0_c, u8 **, 4);
            u8 * rc = ((*g_4));
            temp_r0_c = rc;
        }
    }
    temp_r1 = M2C_FIELD(temp_r0_c, u8 **, 0x10);
    temp_r2 = M2C_FIELD(temp_r1, u8 *, 0);
    if ((temp_r2 != 0) && (var_z = temp_r2 == 1, (temp_r2 != 1))) {
    } else {
        var_z = M2C_FIELD(temp_r1, u8 *, 0xB3) == 0;
    }
    if (var_z) {
        temp_r1_2 = M2C_FIELD(temp_r1, s32 *, 0xA8);
        if (!IsBlocked(temp_r1_2)) {
            temp_r5 = M2C_FIELD(temp_r0_c, u8 *, 0x815);
            temp_r6 = M2C_FIELD(arg0_c, s32 *, 8);
            if ((u32) temp_r5 >= 4U) {
                s32 kept = 0;
                sub_DllBattle_000003A8(0, 0, kept);
            }
            var_r3 = 0;
            sp8 = temp_r6 + (temp_r5 * 0x1C) + 4;
            do {
                temp_r0_2 = var_r3 * 5;
                var_r3 += 1;
                temp_r0_4 = ((u8 *) (arg0_c + (temp_r0_2 * 4) + 0x4400)) + 0x1EC;
                s32 h0 = 0xA;
                M2C_FIELD(((u8 *) (arg0_c + (temp_r0_2 * 4) + 0x4400)), s32 *, 0x1EC) = 0;
                M2C_FIELD(temp_r0_4, s8 *, 0x10) = 0;
                M2C_FIELD(temp_r0_4, s8 *, 0x11) = 0;
                M2C_FIELD(temp_r0_4, s8 *, 0x12) = 1;
                M2C_FIELD(temp_r0_4, s16 *, 0xE) = 0;
                M2C_FIELD(temp_r0_4, s16 *, 0xC) = 0;
                M2C_FIELD(temp_r0_4, s16 *, h0) = 0;
                M2C_FIELD(temp_r0_4, s16 *, 8) = 0;
                M2C_FIELD(temp_r0_4, s16 *, 6) = 0;
                M2C_FIELD(temp_r0_4, s16 *, 4) = 0;
            } while (var_r3 < 6U);
            temp_r8 = M2C_FIELD(arg0_c, u8 *, 0xCA4);
            temp_r6_2 = arg0_c + 0xC00;
            temp_r6_3 = temp_r6_2 + 0xA4;
            temp_r6_2_sA4 = temp_r6_3;
            spC = 0;
            var_r5 = 0;
            for (; (u32) var_r5 < (u32) temp_r8; var_r5++) {
                u8 rhs = (u8)((u32) var_r5);
                temp_r1_3 = M2C_FIELD(temp_r6_2_sA4, u8 *, 0x0);
                if (((u32) temp_r1_3 <= rhs) || (M2C_FIELD((var_r5 + temp_r6_3), u8 *, 1) == 0)) {
                    if ((u8)((u32) var_r5) >= (u32) temp_r1_3) {
                        var_r7 = 0x1F;
                        goto block_20;
                    }
                    var_r7 = M2C_FIELD((var_r5 + temp_r6_3), u8 *, 0x19);
                    if ((u32) var_r7 >= 0xCU) {
block_20:
                        u32 h2 = (u32) var_r7;
                        {
                            s32 *g_8 = &M2C_FIELD(arg0_c, s32 *, 8);
                            temp_sb = (*g_8);
                            if (h2 >= 0x18U) {
                                sub_DllBattle_000003A8(0, 0, 0);
                            }
                            temp_r7 = (u8 *) (temp_sb + (var_r7 * 4));
                            if (M2C_FIELD(temp_r7, s32 *, 0x84) == 0) {
                                sub_DllBattle_000003A8(0, 0, 0);
                            }
                            s32 val = M2C_FIELD(temp_r7, s32 *, 0x84);
                            if (sub_DllBattle_00031998(arg0_c + 0x4000 + 0x328, arg0_c, sp8, val, arg0_c + 0x4400 + 0x174) != 0) {
                                var_r2 = 0;
                                do {
                                    temp_r0_5 = var_r2 * 5;
                                    var_r2 += 1;
                                    temp_r1_5 = (((u8 *) (arg0_c + (temp_r0_5 * 4))) + 0x4400) + 0x1EC;
                                    temp_r0_8 = ((u8 *) (((u8 *) (arg0_c + (temp_r0_5 * 4))) + 0x4400)) + 0x174;
                                    u32 h1 = M2C_FIELD(((u8 *) (((u8 *) (arg0_c + (temp_r0_5 * 4))) + 0x4400)), s32 *, 0x174);
                                    M2C_FIELD((((u8 *) (arg0_c + (temp_r0_5 * 4))) + 0x4400), s32 *, 0x1EC) = (s32) (M2C_FIELD((((u8 *) (arg0_c + (temp_r0_5 * 4))) + 0x4400), s32 *, 0x1EC) + h1);
                                    M2C_FIELD(temp_r1_5, u16 *, 4) = (u16) (M2C_FIELD(temp_r0_8, u16 *, 4) + M2C_FIELD(temp_r1_5, u16 *, 4));
                                    M2C_FIELD(temp_r1_5, u16 *, 6) = (u16) (M2C_FIELD(temp_r0_8, u16 *, 6) + M2C_FIELD(temp_r1_5, u16 *, 6));
                                    {
                                        u16 *g_8 = &M2C_FIELD(temp_r0_8, u16 *, 8);
                                        M2C_FIELD(temp_r1_5, u16 *, 8) = (u16) (M2C_FIELD(temp_r1_5, u16 *, 8) + g_8[0]);
                                        M2C_FIELD(temp_r1_5, u16 *, 0xA) = (u16) (M2C_FIELD(temp_r1_5, u16 *, 0xA) + g_8[1]);
                                        M2C_FIELD(temp_r1_5, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r1_5, u16 *, 0xC) + g_8[2]);
                                        M2C_FIELD(temp_r1_5, u16 *, 0xE) = (u16) (M2C_FIELD(temp_r1_5, u16 *, 0xE) + g_8[3]);
                                        if (M2C_FIELD(temp_r1_5, u8 *, 0x10) == 0) {
                                            M2C_FIELD(temp_r1_5, u8 *, 0x10) = (u8) M2C_FIELD(temp_r0_8, u8 *, 0x10);
                                        }
                                        if (M2C_FIELD(temp_r0_8, u8 *, 0x11) == 0) {
                                            M2C_FIELD(temp_r1_5, s8 *, 0x12) = 0;
                                        }
                                    }
                                } while (var_r2 < 6U);
                                spC = 1;
                            }
                        }
                    }
                    if ((u32) (u8) var_r5 < (u32) M2C_FIELD(temp_r6_2_sA4, u8 *, 0x0)) {
                        M2C_FIELD((var_r5 + temp_r6_3), s8 *, 1) = 1;
                    }
                }
            }
            if (spC != 0) {
                if ((*M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 4), u8 **, 0x10) == 0) && !(M2C_FIELD(arg0_c, u8 *, 0x1093) & 2) && (sub_DllBattle_0006B990(arg0_c) != 0) && (sub_DllBattle_0001E650(arg0_c) != 0)) {
                    sub_DllBattle_00071F78(M2C_FIELD(arg0_c, s32 *, 0xC), 0x61, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 4), u8 **, 0x10), s32 *, 0x40));
                    M2C_FIELD(arg0_c, u8 *, 0x1093) = (u8) (M2C_FIELD(arg0_c, u8 *, 0x1093) | 2);
                }
                u8 * h3 = arg0_c + 0x4400;
                sp4 = sub_DllBattle_0006A73C(arg0_c, sp8, h3 + 0x1EC);
            }
        }
    }
    return sp4;
}
