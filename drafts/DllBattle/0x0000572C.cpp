//@flags: fpreg
//! DllBattle:0x0000572C sub_DllBattle_0000572C
#include "types.h"
#include "nw_ut_Flag_g6t897.h"

// whether entry i of n exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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
extern "C" s32 sub_DllBattle_00044B7C(s32);
extern "C" s32 sub_DllBattle_00045D80(s32, u8 *, u8, s32 *);
extern "C" s32 sub_DllBattle_00046BB8(s32);
extern "C" s32 sub_DllBattle_00046E9C(s32, u8, u8 *, s32 *);
extern "C" s32 sub_DllBattle_00046F88(s32);
extern "C" s32 sub_DllBattle_00047314(s32);
extern "C" s32 sub_DllBattle_000478B8(s32);
extern "C" s32 sub_DllBattle_00047D48(s32, u8, u8 *, s32 *);
extern "C" s32 sub_DllBattle_00079B48(s32 *, u32, int, int);
extern "C" s32 sub_DllBattle_00079B78(...);
extern "C" s32 sub_DllBattle_0007A01C(u8 *, u8 *, s32);
extern "C" s32 sub_DllBattle_0007A56C(s32, u8 *);
extern "C" s32 sub_DllBattle_0007A7D4(u8 *, s32, s32);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);
extern "C" s32 sub_DllBattle_0007B274(s32);
















extern s32 data_DllBattle_000DB258;
extern s32 data_DllBattle_000DB3B0;
extern s32 data_DllBattle_000DB3C0;
extern s32 data_DllBattle_000DB3F0;

static inline void TwinHeld(u8 * temp_r1_5, int kHeld)
{
    *temp_r1_5 += kHeld;
}

static __forceinline u8 * Step1(u8 *arg0, u8 &var_r8_2) {
    u8 *sp0;
    var_r8_2 = 0;
    sp0 = arg0 + 0x280;
    return sp0;
}
static __forceinline void Step2(u8 *arg0, s32 *temp_r1_3, s32 temp_r0_4, u8 *temp_r1_5) {
    TwinHeld(temp_r1_5, 1);
    {
        s32 *at = &M2C_FIELD(temp_r1_3, s32 *, 4);
        *at = (s32) (temp_r0_4 & ~0x10000000);
    }
    M2C_FIELD(arg0, s32 **, 0x10) = (s32 *) ((s32 *)((u8 *)(temp_r1_3) + 4));
}
extern "C" s32 sub_DllBattle_0000572C(u8 *arg0, u32 *arg1) {
    u8 * arg0_self = arg0;
    u32 *arg1_c;
    u8 *sp0;
    s32 *temp_r0_6;
    s32 *temp_r0_9;
    s32 *temp_r1_3;
    s32 *var_r0_2;
    s32 *var_r0_3;
    s32 *var_r0_4;
    s32 temp_r0_12;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_8;
    s32 temp_r1_4;
    s32 temp_r1_7;
    s32 temp_r2;
    s32 var_z;
    s8 var_r8;
    u16 temp_sl;
    u32 temp_r0_3;
    u32 temp_r1;
    u32 var_r0;
    u32 var_r1;
    u32 var_r2;
    u32 var_r5_2;
    u8 *temp_r0_10;
    u8 *temp_r0_7;
    u8 temp_r2_2;
    u8 *temp_r1_5;
    u8 *temp_r1_6;
    u8 *temp_r2_3;
    u8 temp_r0_11;
    u8 temp_r1_8;
    u8 temp_r3;
    u8 temp_r7;
    u8 temp_r7_c;
    u8 var_r4;
    u8 var_r6;
    u8 var_r8_2;
    u8 *temp_r0;
    u8 *temp_r1_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r6;
    u8 *var_r5;
    u8 *var_r7;
    s32 *count;
    s32 first1_3;
    s8 *at_9;
    s32 first1_2;
    s32 first2_2;
    u8 *arg0_1f8;
    u8 *var_r7_in;
    s32 first1;
    s32 first2;
    arg1_c = arg1;
    var_r8 = 6;
    temp_r1 = *arg1_c;
    switch (temp_r1) {
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    default:
        goto block_93;
    case 0:
        if (!(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 0), u8 **, 0x10), u8 *, 1) == 3)) {
            if (sub_DllBattle_0007A01C(arg0_self, M2C_FIELD(arg0_self, u8 **, 0xC), M2C_FIELD((arg0_self + 0xC), s32 *, 4)) != 0) {
            } else {
                var_r0 = 1;
                goto block_15;
            }
            goto block_89;
        }
        sp0 = Step1(arg0_self, var_r8_2);
        do {
            temp_r1_2 = M2C_FIELD(arg0_self, u8 **, 0xB8);
            if (!((u32) M2C_FIELD(temp_r1_2, u8 *, 0x18) <= (u32) var_r8_2)) {
                var_r5 = ((u8 **) temp_r1_2)[var_r8_2];
            } else {
                var_r5 = 0;
            }
            temp_r6 = sp0 + (var_r8_2 * 8);
            M2C_FIELD(temp_r6, u8 **, 0) = var_r5;
            M2C_FIELD(temp_r6, s32 *, 4) = 0;
            if (!(sub_DllBattle_0007A934(var_r5, 0xD) == 0)) {
                temp_r7 = M2C_FIELD(var_r5, u8 *, 0x152);
                temp_r7_c = temp_r7;
                var_r4 = 0;
                if (!IsIndexValid(0, (u32) temp_r7_c)) {
                    goto block_29;
                }
                do {
                    if (!((u32) M2C_FIELD(var_r5, u8 *, 0x152) <= (u32) var_r4)) {
                        temp_r0 = var_r5 + (var_r4 * 0xE);
                        if (!(M2C_FIELD(temp_r0, u8 *, 0x11E) == 0)) {
                            if (sub_DllBattle_00079B78(arg0_self, var_r5, M2C_FIELD(temp_r0, u16 *, 0x11C), 0) == 0) {
                                goto block_27;
                            }
                        }
block_25:
                        M2C_FIELD((temp_r6 + var_r4), s8 *, 4) = 0;
                    } else {
                        sub_DllBattle_000003A8(0, 0, 0);
                        goto block_25;
block_27:
                        M2C_FIELD((temp_r6 + var_r4), s8 *, 4) = 1;
                    }
                    var_r4 += 1;
                } while ((u32) var_r4 < (u32) temp_r7_c);
            }
block_29:
            var_r8_2 += 1;
        } while ((u32) var_r8_2 < 3U);
        var_r0 = 2;
block_31:
block_15:
        *arg1_c = var_r0;
        goto block_93;
    case 1:
        sub_DllBattle_00045D80(M2C_FIELD((arg0_self + 0xC), s32 *, 0xBC), M2C_FIELD(arg0_self, u8 **, 0xC), M2C_FIELD(arg0_self, u8 *, 0xBD), M2C_FIELD(arg0_self, s32 **, 0x10));
        *arg1_c = 3;
        goto block_93;
    case 2:
        sub_DllBattle_00047D48(M2C_FIELD(arg0_self, s32 *, 0xC8), M2C_FIELD(arg0_self, u8 *, 0x9D), arg0_self + 0x280, M2C_FIELD(arg0_self, s32 **, 0x10));
        M2C_FIELD(arg0_self, u8 *, 0x9D) = (u8) M2C_FIELD(arg0_self, u8 *, 0xBD);
        *arg1_c = 3;
        goto block_93;
    case 3:
        break;
    }
    if (!(sub_DllBattle_0007A7D4(arg0_self, M2C_FIELD(&data_DllBattle_000DB258, s32 *, 0x170), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000DB258) + 0x170)), s32 *, 4)) == 0)) {
        sub_DllBattle_00047314(M2C_FIELD(arg0_self, s32 *, 0xC8));
        return 0;
    }
    if (sub_DllBattle_00044B7C(M2C_FIELD(arg0_self, s32 *, 0xC8)) == 0) {
        goto block_93;
    }
    temp_r1_3 = M2C_FIELD(arg0_self, s32 **, 0x10);
    count = &M2C_FIELD(temp_r1_3, s32 *, 0);
    temp_r2 = (*count);
    temp_r0_2 = temp_r2 & 0xF;
    if (!(temp_r0_2 == 0)) {
        if (temp_r0_2 == 5) {
            goto block_101;
        }
        var_r7 = M2C_FIELD(arg0_self, u8 **, 0xC);
        var_r0_2 = temp_r1_3;
        temp_r3 = M2C_FIELD(arg0_self, u8 *, 0xBD);
        var_r5_2 = 0;
        var_r2 = (u32) (temp_r2 << 8) >> 0x10;
        var_r6 = temp_r3;
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 0), u8 **, 0x10), u8 *, 1) == 3) {
            goto block_42;
        }
    } else {
        temp_r4 = arg0_self + 0x1EC;
        first1_3 = (s32) M2C_FIELD(&data_DllBattle_000DB3B0, s32 *, 0);
        M2C_FIELD(temp_r4, s32 *, 4) = (s32) M2C_FIELD(&data_DllBattle_000DB3B0, s32 *, 4);
        M2C_FIELD(temp_r4, s32 *, 8) = 0;
        goto block_93;
block_42:
        var_r5_2 = (u32) (M2C_FIELD(arg0_self, s32 *, 0x298) << 0x19) >> 0x1D;
        if (!(var_r5_2 != 1)) {
            var_r6 = 1;
        } else if (!(var_r5_2 == 2)) {
            var_r6 = 0;
        } else {
            var_r6 = 2;
        }
        var_r7 = M2C_FIELD((arg0_self + (var_r6 * 8)), u8 **, 0x280);
        if (!(var_r5_2 == 0)) {
            s32 h0 = 0x29C;
            var_r2 = (u32) (M2C_FIELD(arg0_self, s32 *, h0) << 8) >> 0x10;
            var_r0_2 = (s32 *)(arg0_self + h0);
        }
    }
    if ((((s32) (*var_r0_2)) & 0xF) == 1) {
        if (!nw::ut::IsFlagBitOn<u32>(((s32) (*var_r0_2)), 0x08000000, 0x1B)) {
            goto block_63;
        }
        M2C_FIELD(arg0_self, u8 *, 0x9D) = var_r6;
        temp_r0_3 = (u32) (*var_r0_2 << 8) >> 0x10;
        if (temp_r0_3 != 0) {
            if (!(M2C_FIELD(var_r7, u16 *, 0x11C) != temp_r0_3)) {
                var_r8 = 0;
                goto block_61;
            }
            if (!(M2C_FIELD(var_r7, u16 *, 0x12A) != temp_r0_3)) {
                var_r8 = 1;
                goto block_61;
            }
            temp_sl = M2C_FIELD(var_r7, u16 *, 0x138);
            var_z = temp_sl == temp_r0_3;
            if (!(temp_sl == temp_r0_3)) {
                var_z = M2C_FIELD(var_r7, u16 *, 0x146) == temp_r0_3;
            } else {
                var_r8 = 2;
            }
            if (var_z) {
                goto block_61;
            }
        }
        var_r8 = 4;
block_61:
        {
            at_9 = &M2C_FIELD(arg0_self, s8 *, 0x9E);
            *at_9 = var_r8;
        }
        if (var_r8 == 4) {
        } else {
            temp_r4_2 = arg0_self + 0x1EC;
            first1_2 = (s32) M2C_FIELD(&data_DllBattle_000DB3F0, s32 *, 0);
            first2_2 = (s32) M2C_FIELD(&data_DllBattle_000DB3F0, s32 *, 4);
            M2C_FIELD(temp_r4_2, s32 *, 8) = 0;
            goto block_93;
        }
    }
block_63:
    temp_r0_4 = (*count);
    if ((temp_r0_4 & 0xF) == 1) {
        goto block_70;
    }
    for (;;) {
        if (sub_DllBattle_00079B78(arg0_self, var_r7, var_r2, arg0_self + 0x1F8) != 0) {
            arg0_1f8 = arg0_self + 0x1F8;
            M2C_FIELD((arg0_1f8), s8 *, 2) = 0;
            sub_DllBattle_0007A56C(M2C_FIELD(arg0_self, s32 *, 0xC8), arg0_self + 0x1F8);
            M2C_FIELD(arg0_self, s8 *, 0xC0) = 1;
            var_r0_3 = M2C_FIELD(arg0_self, s32 **, 0x10);
            if (*M2C_FIELD(arg0_self, u8 **, 0x14) != 0) {
                temp_r1_4 = M2C_FIELD(var_r0_3, s32 *, 0);
                var_r0_3 = (s32 *)((u8 *)(var_r0_3) - 4);
                if (!((*var_r0_3 & 0xF) == 8)) {
                    var_r0_3 = (s32 *)((u8 *)(var_r0_3) + 4);
                } else {
                    goto block_72;
                }
                goto block_74;
block_70:
                if (!nw::ut::IsFlagBitOn<u32>(temp_r0_4, 0x10000000, 0x1C)) {
                    continue;
                }
                (*count) = (0xF0 & (temp_r3 * 0x10)) | 8;
                temp_r1_5 = M2C_FIELD(arg0_self, u8 **, 0x14);
                Step2(arg0, temp_r1_3, temp_r0_4, temp_r1_5);
                continue;
block_72:
                *var_r0_3 = temp_r1_4;
                temp_r1_6 = M2C_FIELD(arg0_self, u8 **, 0x14);
                temp_r2_2 = *temp_r1_6;
                if (!(temp_r2_2 == 0)) {
                    *temp_r1_6 = temp_r2_2 - 1;
                }
            }
block_74:
            M2C_FIELD(arg0_self, s32 **, 0x10) = var_r0_3;
            *arg1_c = 7;
        } else {
            if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 0), u8 **, 0x10), u8 *, 1) == 3) {
                if (var_r5_2 == 0) {
                    goto block_85;
                }
                var_r7_in = var_r7;
                if (sub_DllBattle_0007A934(var_r7_in, 0xD) == 0) {
                    goto block_85;
                }
                temp_r0_5 = M2C_FIELD(arg0_self, s32 *, 0x29C);
                if (!((temp_r0_5 & 0xF) != 1)) {
                    var_r1 = (u32) (temp_r0_5 << 8) >> 0x10;
                } else {
                    var_r1 = 0;
                }
                temp_r0_6 = M2C_FIELD(arg0_self, s32 **, 0x10);
                M2C_FIELD(arg0_self, s32 **, 0x10) = (s32 *) ((s32 *)((u8 *)(temp_r0_6) + 4));
                M2C_FIELD(temp_r0_6, s32 *, 0) = (0x70 & (var_r5_2 * 0x10)) | 6;
                temp_r0_7 = M2C_FIELD(arg0_self, u8 **, 0x14);
                *temp_r0_7 += 1;
                temp_r0_8 = M2C_FIELD(arg0_self, s32 *, 0x29C);
                if (!((temp_r0_8 & 0xF) != 1)) {
                    if (!(!nw::ut::IsFlagBitOn<u32>(temp_r0_8, 0x10000000, 0x1C))) {
                        temp_r0_9 = M2C_FIELD(arg0_self, s32 **, 0x10);
                        M2C_FIELD(arg0_self, s32 **, 0x10) = (s32 *) ((s32 *)((u8 *)(temp_r0_9) + 4));
                        M2C_FIELD(temp_r0_9, s32 *, 0) = (0xF0 & (var_r6 * 0x10)) | 8;
                        temp_r0_10 = M2C_FIELD(arg0_self, u8 **, 0x14);
                        *temp_r0_10 += 1;
                    }
                }
                sub_DllBattle_00079B48(M2C_FIELD(arg0_self, s32 **, 0x10), var_r1, 0xA, 0);
            }
block_85:
            var_r0 = 4;
            goto block_31;
sw0_4:
            temp_r0_11 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 0), u8 **, 0x10), u8 *, 1);
            if (!(temp_r0_11 == 0)) {
                if (temp_r0_11 == 3) {
                    goto block_89;
                }
                var_r0 = 5;
                goto block_31;
            }
block_89:
            temp_r4_3 = arg0_self + 0x1EC;
            M2C_FIELD(arg0_self, s32 *, 0x1EC) = (s32) M2C_FIELD(&data_DllBattle_000DB258, s32 *, 0x168);
            M2C_FIELD(temp_r4_3, s32 *, 4) = (s32) M2C_FIELD(&data_DllBattle_000DB258, s32 *, 0x16C);
            M2C_FIELD((temp_r4_3 + 4), s32 *, 4) = 0;
            goto block_93;
sw0_5:
            sub_DllBattle_00046E9C(M2C_FIELD(arg0_self, s32 *, 0xC8), M2C_FIELD(arg0_self, u8 *, 0xBD), M2C_FIELD(arg0_self, u8 **, 0xC), M2C_FIELD(arg0_self, s32 **, 0x10));
            *arg1_c = 6;
            goto block_93;
sw0_6:
            if (sub_DllBattle_0007A7D4(arg0_self, M2C_FIELD(&data_DllBattle_000DB258, s32 *, 0x170), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000DB258) + 0x1ec)), s32 *, 4)) == 0) {
                goto block_94;
            }
            sub_DllBattle_000478B8(M2C_FIELD(arg0_self, s32 *, 0xC8));
        }
block_93:
        return 0;
block_94:
        temp_r0_12 = sub_DllBattle_00046BB8(M2C_FIELD(arg0_self, s32 *, 0xC8));
        if (temp_r0_12 == 1) {
            goto block_101;
        }
        if (temp_r0_12 != 2) {
            goto block_93;
        }
        var_r0_4 = M2C_FIELD(arg0_self, s32 **, 0x10);
        if (*M2C_FIELD(arg0_self, u8 **, 0x14) != 0) {
            temp_r1_7 = M2C_FIELD(var_r0_4, s32 *, 0);
            var_r0_4 = (s32 *)((u8 *)(var_r0_4) - 4);
            if (!((*var_r0_4 & 0xF) == 8)) {
                var_r0_4 = (s32 *)((u8 *)(var_r0_4) + 4);
            } else {
                goto block_102;
            }
            goto block_104;
block_101:
            first1 = (s32) M2C_FIELD(&data_DllBattle_000DB3C0, s32 *, 0);
            first2 = (s32) M2C_FIELD(&data_DllBattle_000DB3C0, s32 *, 4);
            M2C_FIELD(arg0_self, s32 *, 0x1EC) = first1;
            M2C_FIELD((arg0_self + 0x1EC), s32 *, 4) = first2;
            M2C_FIELD((arg0_self + 0x1EC), s32 *, 8) = 0;
            goto block_93;
block_102:
            *var_r0_4 = temp_r1_7;
            temp_r2_3 = M2C_FIELD(arg0_self, u8 **, 0x14);
            temp_r1_8 = *temp_r2_3;
            if (!(temp_r1_8 == 0)) {
                *temp_r2_3 = temp_r1_8 - 1;
            }
        }
block_104:
        M2C_FIELD(arg0_self, s32 **, 0x10) = var_r0_4;
        *arg1_c = 1;
        goto block_93;
sw0_7:
        if (sub_DllBattle_0007B274(M2C_FIELD(arg0_self, s32 *, 0xC8)) == 0) {
            goto block_93;
        }
        sub_DllBattle_00046F88(M2C_FIELD(arg0_self, s32 *, 0xC8));
        *arg1_c = 2;
        goto block_93;
    }
}
