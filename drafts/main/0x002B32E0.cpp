//! 0x002B32E0 sub_main_002B32E0
#include "types.h"
#include "nw_ut_LinkIter.h"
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


extern "C" s32 sub_main_002B328C(u8 **, int);
extern "C" s32 sub_main_0056D320(u8 *, s32);


static __forceinline bool Ask1(s32 temp_r1) {
    if ((s32) temp_r1 <= 0x85) {
        return true;
    }
    return false;
}

extern "C" s32 sub_main_002B32E0(u8 **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5, s32 *arg6) {
    s32 h9 = arg3;
    s32 var_r0_2;
    u8 **arg0_c;
    u8 **sp0;
    s32 temp_r0_2;
    s32 temp_r0_5;
    s32 var_fp;
    s32 var_r1;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s32 var_sb;
    u16 *temp_r4;
    u16 temp_r0;
    u16 temp_r0_4;
    u16 temp_r1;
    u8 **temp_r0_7;
    u8 **var_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_6;
    u8 *temp_r6;
    u8 *var_r4;
    s32 val;
    s32 teq;
    u8 **arg0_c2;
    s32 arg2_c;
    s32 twinVec[2];
    arg0_c2 = arg0;
    arg2_c = arg2;
    arg0_c = arg0_c2;
    sp0 = arg0_c;
    twinVec[0] = arg2_c;
    twinVec[1] = h9;
    var_r5 = h9;
    if (*(u16 *)(arg2_c + (var_r5 * 2)) != 0) {
        twinVec[0] = 0 - arg4;
        do {
            s32 h3 = 0x20;
            if (var_r5 != 0 && (temp_r0 = M2C_FIELD((arg2_c + (var_r5 * 2)), u16 *, -2), (temp_r0 != 0x20))) {
                if (temp_r0 <= h3) {
                    if (!( (temp_r0 - 9) <= 4U)) {
                        var_sb = 0;
                    } else {
                        var_sb = 1;
                    }
                } else if (temp_r0 == 0x85 || !(temp_r0_2 = (temp_r0 - 0x2000) - 0x28, (temp_r0_2 != 0)) || temp_r0_2 == 1 || (((u8)temp_r0_2 - 0xC00) - 0x3D8) == 0) {
                    var_sb = 1;
                } else {
                    var_sb = 0;
                }
            } else {
                var_sb = 1;
            }
            var_fp = 0;
            *arg0_c = M2C_FIELD(arg1, u8 **, 4);
            sub_main_002B328C(arg0_c, 0x11);
            var_r7 = 0;
            if (*(u16 *)(arg2_c + (var_r5 * 2)) == 0) {
                for (;;) {
                    u8 * h2 = (u8 *) (arg2_c + ((var_r5 + var_r7) * 2));
                    temp_r0_3 = h2;
                    temp_r1 = M2C_FIELD(temp_r0_3, u16 *, 0);
                    if (temp_r1 == 0x85) {
                        var_r0 = (u8 **)1;
                        sp0 = var_r0;
                        sub_main_002B328C(arg0_c, 2);
                    } else if (Ask1(temp_r1)) {
                        if (temp_r1 != 0xA && temp_r1 != 0xD) {
                            sp0 = (u8 **)-1;
                        } else if (temp_r1 != 0xA) {
                            {
                                if (M2C_FIELD(temp_r0_3, u16 *, 2) == 0xA) {
                                    s32 h0 = 2;
                                    var_r0 = (u8 **)h0;
                                    sp0 = var_r0;
                                } else {
                                    var_r0 = (u8 **)1;
                                    sp0 = var_r0;
                                }
                                sub_main_002B328C(arg0_c, 2);
                            }
                        } else {
                            var_r0 = (u8 **)1;
                            sp0 = var_r0;
                            sub_main_002B328C(arg0_c, 2);
                        }
                    } else {
                        var_r0 = (u8 **) ((temp_r1 - 0x2000) - 0x28);
                        if (var_r0 == 0) {
                            var_r0 = (u8 **)1;
                            sp0 = var_r0;
                            sub_main_002B328C(arg0_c, 2);
                        } else if (var_r0 == (u8 **)1) {
                            u8 ** h6 = var_r0;
                            sp0 = h6;
                            sub_main_002B328C(arg0_c, 2);
                        } else {
                            sp0 = (u8 **)-1;
                        }
                    }
                    do {
                        temp_r4 = (u16 *) (arg2_c + ((var_r5 + var_r7) * 2));
                        u16 * h4 = temp_r4;
                        temp_r0_4 = *h4;
                        if (temp_r0_4 != 0x20) {
                            val = temp_r0_4;
                            if (val <= 0x20) {
                                if (!( (temp_r0_4 - 9) <= 4U)) {
                                    var_r6 = 0;
                                } else {
                                    var_r6 = 1;
                                }
                            } else if (temp_r0_4 == 0x85 || !(temp_r0_5 = (temp_r0_4 - 0x2000) - 0x28, (temp_r0_5 != 0)) || temp_r0_5 == 1 || ((temp_r0_5 - 0xC00) - 0x3D8) == 0) {
                                var_r6 = 1;
                            } else {
                                var_r6 = 0;
                            }
                        } else {
                            var_r6 = 1;
                        }
                        if ((teq = (var_r6) ^ var_sb, teq != 0)) {
                            var_r1 = 4;
                        } else {
                            var_r1 = 8;
                        }
                        sub_main_002B328C(arg0_c, var_r1);
                        var_sb = var_r6;
                        if (M2C_FIELD(*arg0_c, u8 *, 0x2C) != 0) {
                            var_fp = 1;
                            s32 h5 = var_r5;
                            *arg5 = h5;
                            *arg6 = var_r7;
                        }
                        arg4 = (s32) *temp_r4;
                        temp_r0_6 = *arg0_c;
                        temp_r6 = temp_r0_6 + 8;
                        var_r4 = M2C_FIELD(temp_r0_6, u8 **, 0xC);
                        if (nw::ut::LinkIter<u8>(var_r4) != nw::ut::LinkIter<u8>(temp_r6)) {
                            do {
                                if (sub_main_0056D320(var_r4 + 8, arg1) != 0) {
                                    *arg0_c = M2C_FIELD(var_r4, u8 **, 8);
                                    goto L71;
                                }
                                u8 * h10 = M2C_FIELD(var_r4, u8 **, 4);
                                var_r4 = h10;
                            } while (nw::ut::LinkIter<u8>(temp_r6) != nw::ut::LinkIter<u8>(var_r4));
                        }
                        s32 h7 = var_r7;
                        s32 h8 = h7;
                        if (var_fp == 0) {
                            s32 h11 = 0;
                            if (!(twinVec[h11] & h8 & (h11 - var_sb))) {
                                goto L81;
                            }
                        } else {
                            return 1;
                        }
L71:;
                        if (sp0 != (u8 **)-1) {
                            temp_r0_7 = (u8 **)((u8 *)(sp0) - 1);
                            sp0 = temp_r0_7;
                            if (temp_r0_7 == 0) {
                                sub_main_002B328C(arg0_c, 1);
                            }
                        }
                        if (M2C_FIELD(*arg0_c, u8 *, 0x2C) != 0) {
                            var_fp = 1;
                            *arg5 = var_r5;
                            *arg6 = var_r7 + 1;
                        }
                        var_r7 += 1;
                        if ((u8)*(u16 *)(arg2_c + ((var_r5 + var_r7) * 2)) == 0) {
                            goto L24;
                        }
                    } while (!( sp0 <= 0));
                }
            }
L24:;
            if (var_sb != 0) {
                var_r0_2 = 8;
            } else {
                var_r0_2 = 4;
            }
            sub_main_002B328C(arg0_c, var_r0_2 | 0x62);
            s32 h1 = var_r7;
            if (M2C_FIELD(*arg0_c, u8 *, 0x2C) != 0) {
                *arg5 = var_r5;
                *arg6 = h1;
                return 1;
            }
            if (var_fp != 0) {
                return 1;
            }
L81:;
            var_r5 += 1;
        } while (*(u16 *)(arg2_c + (var_r5 * 2)) != 0);
    }
    return 0;
}
