//! DllPssRuleSelect:0x0000123C sub_DllPssRuleSelect_0000123C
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllPssRuleSelect_000001C8(u8 *, int, int, int);
extern "C" s32 sub_DllPssRuleSelect_000001F0(s32, int, s32);
extern "C" s32 sub_DllPssRuleSelect_00000230(u8 *);
extern "C" s32 sub_DllPssRuleSelect_00000238(...);
extern "C" s32 sub_DllPssRuleSelect_00000240(s32);
extern "C" s32 sub_DllPssRuleSelect_00000248(s32, int, int, int);
extern "C" s32 sub_DllPssRuleSelect_00000250(s32, int, int, int, int);
extern "C" s32 sub_DllPssRuleSelect_00000B2C(u8 *);
extern "C" s32 sub_DllPssRuleSelect_00000C30(u8 *, s32);
extern "C" s32 sub_DllPssRuleSelect_000016DC(u8 *, int);
extern "C" s32 sub_DllPssRuleSelect_00001764(u8 *);
extern "C" s32 sub_DllPssRuleSelect_0000183C(u8 *);
extern "C" s32 sub_DllPssRuleSelect_000019C8(u8 *);














static __forceinline bool Ask1(s32 arg1) {
    if (!(arg1 == 0x8D)) {
        return true;
    }
    return false;
}

extern "C" s32 sub_DllPssRuleSelect_0000123C(u8 * arg0, s32 arg1, int unused_g6, s32 arg2) {
    s32 var_r1;
    s32 var_r5;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r6;
    u8 temp_r0;
    if (sub_DllPssRuleSelect_000001F0(M2C_FIELD(arg0, s32 *, 0x5C), 1, M2C_FIELD(arg0, s32 *, 0x288)) == 0) {
        goto block_76;
    }
    if (!(arg2 == 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x27C) == 0) {
            goto block_76;
        }
        if (!(arg1 != 0xB7)) {
            var_r1 = 9;
            goto block_41;
        }
        if (arg1 > 0xB7) {
            goto block_25;
        }
        if (!(arg1 != 0x99)) {
            var_r1 = 6;
            goto block_41;
        }
        if (arg1 > 0x99) {
            goto block_17;
        }
        if (!(arg1 != 0)) {
            var_r1 = 0x13;
            goto block_41;
        }
        if (arg1 != 0x87) {
            if (!Ask1(arg1)) {
                var_r1 = 4;
                goto block_41;
            }
            if (arg1 != 0x93) {
                goto block_40;
            }
            goto block_50;
        } else {
            goto block_49;
        }
    }
    sub_DllPssRuleSelect_00000B2C(arg0);
    goto block_53;
block_17:;
    if (arg1 == 0x9F) {
        goto block_51;
    }
    if (!(arg1 != 0xA5)) {
        var_r1 = 1;
        goto block_41;
    }
    if (!(arg1 != 0xAB)) {
        var_r1 = 2;
        goto block_41;
    }
    if (!(arg1 != 0xB1)) {
        var_r1 = 8;
        goto block_41;
    }
    goto block_40;
block_25:;
    if (!(arg1 != 0xD5)) {
        var_r1 = 0xF;
        goto block_41;
    }
    if (!(arg1 > 0xD5)) {
        if (!(arg1 != 0xBD)) {
            var_r1 = 0xA;
            goto block_41;
        }
        if (!(arg1 != 0xC3)) {
            var_r1 = 0xB;
            goto block_41;
        }
        if (!(arg1 != 0xC9)) {
            var_r1 = 0xD;
            goto block_41;
        }
        if (!(arg1 != 0xCF)) {
            var_r1 = 0xE;
            goto block_41;
        }
        goto block_40;
    }
    switch (arg1) {
    case 219:
        goto block_49;
    case 225:
        goto block_50;
    case 231:
        goto block_51;
    }
block_40:;
    var_r1 = 0;
block_41:;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x280);
    switch (temp_r0) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    default:
        goto block_43;
    }
block_43:;
    goto block_76;
block_49:;
    var_r1 = 3;
    goto block_41;
block_50:;
    var_r1 = 5;
    goto block_41;
block_51:;
    var_r1 = 7;
    goto block_41;
sw0_0:;
    sub_DllPssRuleSelect_00000C30(arg0, var_r1);
block_53:;
    return 0;
sw0_1:;
    if (!(*M2C_FIELD(arg0, u8 **, 0x78) != 4)) {
        var_r0 = 0xA;
        goto block_57;
    }
    var_r0 = 0;
block_57:;
    M2C_FIELD(arg0, s32 *, 0x284) = var_r0;
    M2C_FIELD(arg0, s8 *, 0x28C) = 1;
    M2C_FIELD(arg0, s32 *, 0x288) = 3;
    sub_DllPssRuleSelect_00000248(M2C_FIELD(arg0, s32 *, 0x5C), 1, 3, 0);
    {
        int k0 = 3;
        sub_DllPssRuleSelect_00000250(M2C_FIELD(arg0, s32 *, 0x5C), 1, k0, 1, 1);
    }
    sub_DllPssRuleSelect_000016DC(arg0, 0);
    if (!(*M2C_FIELD(arg0, u8 **, 0x78) != 4)) {
        var_r5 = 0x50;
        goto block_60;
    }
    var_r5 = 0x4F;
block_60:;
    sub_DllPssRuleSelect_000001C8(arg0, 1, 4, var_r5);
    sub_DllPssRuleSelect_000001C8(arg0, 1, 0x2C, var_r5);
    if (!(*M2C_FIELD(arg0, u8 **, 0x78) != 4)) {
        var_r0_2 = 1;
        goto block_63;
    }
    var_r0_2 = 0;
block_63:;
    {
        s32 flag = var_r0_2 ^ 1;
        sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(arg0), 1, 0x65, flag);
    }
    if (!(*M2C_FIELD(arg0, u8 **, 0x78) != 4)) {
        var_r6 = 1;
        goto block_66;
    }
    var_r6 = 0;
block_66:;
    sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(arg0), 1, 0x67, var_r6);
    sub_DllPssRuleSelect_0000183C(arg0);
    goto block_53;
sw0_2:;
    if (!(*M2C_FIELD(arg0, u8 **, 0x78) != 4)) {
        var_r0_3 = 0xA;
        goto block_70;
    }
    var_r0_3 = 0;
block_70:;
    M2C_FIELD(arg0, s32 *, 0x284) = var_r0_3;
    M2C_FIELD(arg0, s8 *, 0x28C) = 1;
    M2C_FIELD(arg0, s32 *, 0x288) = 7;
    sub_DllPssRuleSelect_00000248(M2C_FIELD(arg0, s32 *, 0x5C), 1, 7, 0);
    {
        int k2 = 7;
        sub_DllPssRuleSelect_00000250(M2C_FIELD(arg0, s32 *, 0x5C), 1, k2, 1, 1);
    }
    sub_DllPssRuleSelect_000016DC(arg0, 0);
    sub_DllPssRuleSelect_0000183C(arg0);
    sub_DllPssRuleSelect_00000240(M2C_FIELD(arg0, s32 *, 0x80));
    _ZdlPv(M2C_FIELD(arg0, s32 *, 0x80), 0x4C);
    M2C_FIELD(arg0, s8 *, 0x28F) = 0;
    sub_DllPssRuleSelect_000001C8(arg0, 1, 0x10, 0x5E);
    sub_DllPssRuleSelect_000001C8(arg0, 1, 0x38, 0x5E);
    goto block_53;
sw0_3:;
    if (!(*M2C_FIELD(arg0, u8 **, 0x78) != 4)) {
        var_r0_4 = 0xA;
        goto block_74;
    }
    var_r0_4 = 0;
block_74:;
    M2C_FIELD(arg0, s32 *, 0x284) = var_r0_4;
    M2C_FIELD(arg0, s8 *, 0x28C) = 1;
    M2C_FIELD(arg0, s32 *, 0x288) = 9;
    sub_DllPssRuleSelect_00000248(M2C_FIELD(arg0, s32 *, 0x5C), 1, 9, 0);
    {
        int k2 = 9;
        sub_DllPssRuleSelect_00000250(M2C_FIELD(arg0, s32 *, 0x5C), 1, k2, 1, 1);
    }
    sub_DllPssRuleSelect_000016DC(arg0, 0);
    sub_DllPssRuleSelect_00001764(arg0);
    sub_DllPssRuleSelect_00000240(M2C_FIELD(arg0, s32 *, 0x80));
    _ZdlPv(M2C_FIELD(arg0, s32 *, 0x80), 0x4C);
    M2C_FIELD(arg0, s8 *, 0x28F) = 0;
    sub_DllPssRuleSelect_000001C8(arg0, 1, 0x10, 0x5E);
    sub_DllPssRuleSelect_000001C8(arg0, 1, 0x38, 0x5E);
    goto block_53;
sw0_4:;
    sub_DllPssRuleSelect_000019C8(arg0);
    goto block_53;
block_76:;
    return 1;
}
