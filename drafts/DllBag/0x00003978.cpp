//! DllBag:0x00003978 sub_DllBag_00003978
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


extern "C" s32 sub_DllBag_00000218(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBag_00000240(s32);
extern "C" s32 sub_DllBag_00000268(u32 a, u32 b, s32 c, u32 d);
extern "C" s32 sub_DllBag_00000270(int, int, int, int);
extern "C" s32 sub_DllBag_00000278(s32, s32);
extern "C" s32 sub_DllBag_00000280(s32, s32, s32 *);
extern "C" s32 sub_DllBag_00000288(int, s32, int);
extern "C" s32 sub_DllBag_00000290(s32, s32, int);
extern "C" s32 sub_DllBag_00000298(s32, int);
extern "C" s32 sub_DllBag_000002A0(s32);
extern "C" s32 sub_DllBag_00000EC0(u8 *);
extern "C" s32 sub_DllBag_00002560(u8 *);
extern "C" s32 sub_DllBag_0000ACAC(u8 *, int);
extern "C" s32 sub_DllBag_0000AE28(u8 *);
extern "C" s32 sub_DllBag_0000AFAC(s32, u8 *, int);
extern "C" u32 sub_DllBag_0000B004(u8 *);
extern "C" s32 sub_DllBag_0000B4B4(u8 *);
extern "C" s32 sub_DllBag_0000C7B4(u8 *);
extern "C" s32 sub_DllBag_0000C990(s32, int);



















static inline void TwinHeld(u8 * arg0, int kHeld)
{
    {
        s32 one = 1;
        sub_DllBag_00000270(2, 0, kHeld, 0);
        M2C_FIELD(arg0, s32 *, 0x48) = one;
    }
}

extern "C" s32 sub_DllBag_00003978(u8 *arg0) {
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r7;
    s32 var_r0;
    u32 temp_r0;
    u32 temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r5;
    u8 *temp_r6;
    s32 kept = 2;
    u8 **pm8 = (u8 **)(arg0 + 8);
temp_r5 = M2C_FIELD(arg0, u8 **, 0x58);
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 4), u8 **, 0x24), s32 *, 0x88) == 0) {
        temp_r0 = sub_DllBag_00000240(M2C_FIELD(temp_r5, s32 *, 0x14));
        switch (temp_r0) {
        case 7:
            goto sw1_7;
        case 9:
            goto sw1_9;
        case 0:
            goto sw1_0;
        case 1:
            goto sw1_1;
        case 2:
            goto sw1_2;
        case 3:
            goto sw1_3;
        case 4:
            goto sw1_4;
        case 5:
            goto sw1_5;
        case 6:
            return 0x3B;
        case 10:
            return 0x3B;
        case 8:
            goto sw1_8;
        default:
            goto block_3;
        }
block_3:
        goto block_17;
sw1_7:
        sub_DllBag_0000C7B4(arg0);
        M2C_FIELD(temp_r5, s8 *, 0x3A) = 0;
        return sub_DllBag_00002560(arg0);
sw1_9:
        sub_DllBag_0000B4B4(arg0);
        return 0x2C;
sw1_0:
    }
block_17:
    temp_r0_2 = sub_DllBag_0000B004(M2C_FIELD(temp_r5, u8 **, 4));
    switch (temp_r0_2) {
    case 1:
        goto sw2_1;
    case 2:
        goto sw2_2;
    case 4:
        goto sw2_4;
    case 5:
        goto sw2_5;
    case 6:
        goto sw2_6;
    case 0:
        return 0x3B;
    case 3:
        return 0x3B;
    case 7:
        goto sw2_7;
    case 8:
        goto sw2_8;
    case 9:
        goto sw2_9;
    case 10:
        goto sw2_10;
    case 11:
        goto sw2_11;
    case 12:
        goto sw2_12;
    case 13:
        goto sw2_13;
    default:
        return 0x3B;
    }
block_19:
    return 0x3B;
sw2_1:
    sub_DllBag_0000AFAC(M2C_FIELD(temp_r5, s32 *, 0), arg0 + 0x5C, 0);
    sub_DllBag_0000AE28(arg0);
    return 9;
sw2_2:
    sub_DllBag_00000EC0(arg0);
    return 0xB;
sw2_4:
    M2C_FIELD(*pm8, s16 *, 0x42) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0x4D;
    TwinHeld(arg0, 8);
    return 2;
sw2_5:
    sub_DllBag_0000ACAC(arg0, -1);
    return 0x3B;
sw2_6:
    sub_DllBag_0000ACAC(arg0, 1);
sw1_1:
sw1_2:
sw1_3:
sw1_4:
sw1_5:
sw1_6:
sw1_10:
sw2_0:
sw2_3:
block_39:
    return 0x3B;
sw1_8:
sw2_7:
    sub_DllBag_00000218(0, 0, 0);
    goto block_39;
sw2_8:
    {
        s32 sp0;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x3C);
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 8);
    if (temp_r1 == 5) {
        var_r0 = sub_DllBag_000002A0(M2C_FIELD(temp_r0_3, s32 *, 0x34));
    } else {
        var_r0 = sub_DllBag_00000278(M2C_FIELD(temp_r0_3, s32 *, 0x30), temp_r1);
    }
    if (var_r0 == 0) {
        goto block_39;
    }
    temp_r6 = M2C_FIELD(arg0, u8 **, 0x58);
    temp_r7 = sub_DllBag_00000280(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x3C), &sp0);
    temp_r0_4 = sub_DllBag_00000288(sp0 * 4, M2C_FIELD(arg0, s32 *, 0x60), 1);
    M2C_FIELD(temp_r6, s32 *, 0x30) = temp_r0_4;
    sub_DllBag_00000290(temp_r0_4, temp_r7, sp0 * 4);
    M2C_FIELD(temp_r6, s8 *, 0x34) = 1;
    sub_DllBag_00000298(M2C_FIELD(temp_r6, s32 *, 0x14), 1);
    sub_DllBag_0000C990(M2C_FIELD(temp_r6, s32 *, 0), 0);
    M2C_FIELD(temp_r5, s8 *, 0x3A) = 0;
    sub_DllBag_00000268(0x60001, 0, -1, 0);
    return 7;
    }
sw2_9:
sw2_10:
sw2_11:
sw2_12:
sw2_13:
    {
        u8 v60 = (u8) (temp_r0_2 - 9);
        temp_r0_5 = M2C_FIELD(arg0, u8 **, 0x58);
        M2C_FIELD(temp_r0_5, s32 *, 0x60) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x64) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x68) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x6C) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x70) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x74) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x78) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x7C) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x80) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x84) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x88) = 0;
        M2C_FIELD(temp_r0_5, u8 *, 0x60) = v60;
        M2C_FIELD(temp_r0_5, u8 *, 0x61) = (u8) M2C_FIELD(arg0, s32 *, 0x3C);
    }
    return 8;
}
