//@flags: fpreg
//! DllField:0x000D653C sub_DllField_000D653C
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


extern "C" s32 sub_DllField_00004920(...);
extern "C" s32 sub_DllField_00005880(s32, u16 *, s32 *);
extern "C" u32 sub_DllField_00005980(s32, u16, int);
extern "C" s32 sub_DllField_000059C8(s32);
extern "C" s32 sub_DllField_000059D0(s32);
extern "C" s32 sub_DllField_000059D8(s32);
extern "C" s32 sub_DllField_00069088(u8 *, u16);
extern "C" s32 sub_DllField_000D6944(u8 *);








static __forceinline bool Ask1(u32 var_r0_2) {
    if (var_r0_2 < 3U) {
        return true;
    }
    return false;
}

extern "C" void sub_DllField_000D653C(u8 *arg0) {
    s32 sp0[3];
    u16 spC;
    s32 sp10;
    s32 temp_r3;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r0_3;
    u16 temp_r0;
    u16 var_r0_7;
    u32 temp_ip;
    u32 temp_r1;
    u32 temp_r1_2;
    u32 temp_r2;
    u32 var_r0_2;
    u32 var_r0_4;
    u32 var_r0_5;
    u32 var_r0_6;
    u32 var_r1;
    u32 var_r1_2;
    u32 var_r1_3;
    u32 var_r5;
    u32 var_r6;
    u8 *temp_r2_2;
    u8 *temp_r5;
    if (sub_DllField_000059C8(M2C_FIELD(arg0, s32 *, 0)) == 0) {
    } else if (sub_DllField_000059D0(M2C_FIELD(arg0, s32 *, 0x10)) == 3) {
    } else {
        sp0[0] = 0x10;
        sp0[1] = 0x10;
        sp0[2] = 0x10;
        goto block_61;
    }
    s32 held1 = M2C_FIELD(arg0, s32 *, 0x10);
    if (!(sub_DllField_000059D8(held1) == 0)) {
        sp0[0] = 0xF;
        sp0[1] = 0xF;
        sp0[2] = 0xF;
        goto block_61;
    }
    var_r0 = 0;
    var_r1 = 0;
loop_6:
    temp_r2 = M2C_FIELD((arg0 + (M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD((arg0 + (var_r1 * 4)), s32 *, 0x3C) * 4)), u8 **, 0x28), s32 *, 0xC) << 5)), s32 *, 0x60) << 5;
    if ((temp_r2 >> 0x15) != 0x10) {
        goto block_8;
    }
    var_r0 |= 1;
    goto block_10;
block_8:
    if ((temp_r2 >> 0x15) != 0xA) {
        goto block_10;
    }
    var_r0 |= 2;
block_10:
    var_r1 += 1;
    if (var_r1 < 3U) {
        goto loop_6;
    }
    switch (var_r0) {
    case 3:
        var_r0_2 = 0;
        goto loop_14;
    default:
        var_r0_3 = 0;
        var_r1_2 = 0;
        goto loop_21;
loop_14:
        temp_r1 = M2C_FIELD((arg0 + (M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD((arg0 + (var_r0_2 * 4)), s32 *, 0x3C) * 4)), u8 **, 0x28), s32 *, 0xC) << 5)), s32 *, 0x60) << 5;
        if (!((temp_r1 >> 0x15) != 0x10)) {
            (&sp0[0])[var_r0_2] = 0;
            break;
        }
        if (!((temp_r1 >> 0x15) != 0xA)) {
            (&sp0[0])[var_r0_2] = 1;
            break;
        }
        (&sp0[0])[var_r0_2] = 2;
        break;
    }
    var_r0_2 += 1;
    if (Ask1(var_r0_2)) {
        goto loop_14;
    }
    goto block_61;
loop_21:
    temp_ip = M2C_FIELD((arg0 + (M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD((arg0 + (var_r1_2 * 4)), s32 *, 0x3C) * 4)), u8 **, 0x28), s32 *, 0xC) << 5)), s32 *, 0x60) << 5;
    if (!((temp_ip >> 0x15) != 0x24C)) {
        var_r0_3 |= 1;
    } else if ((temp_ip >> 0x15) != 0x268) {
    } else {
        var_r0_3 |= 2;
    }
    var_r1_2 += 1;
    if (var_r1_2 < 3U) {
        goto loop_21;
    }
    if (!(var_r0_3 == 3)) {
        {
            u8 * arg0_in = arg0;
            temp_r3 = M2C_FIELD(M2C_FIELD((arg0_in + (M2C_FIELD(arg0_in, s32 *, 0x3C) * 4)), u8 **, 0x28), s32 *, 0xC);
        }
        var_r0_4 = 1;
        goto loop_36;
    }
    var_r0_5 = 0;
loop_29:
    temp_r1_2 = M2C_FIELD((arg0 + (M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD((arg0 + (var_r0_5 * 4)), s32 *, 0x3C) * 4)), u8 **, 0x28), s32 *, 0xC) << 5)), s32 *, 0x60) << 5;
    if (!((temp_r1_2 >> 0x15) != 0x24C)) {
        (&sp0[0])[var_r0_5] = 3;
    } else if (!((temp_r1_2 >> 0x15) != 0x268)) {
        (&sp0[0])[var_r0_5] = 4;
    } else {
        (&sp0[0])[var_r0_5] = 5;
    }
    var_r0_5 += 1;
    if (var_r0_5 < 3U) {
        goto loop_29;
    }
    goto block_61;
loop_36:
    s32 rhs = (temp_r3 << 5);
    if (!(((u32) (M2C_FIELD((arg0 + rhs), s32 *, 0x60) << 5) >> 0x15) == ((u32) (M2C_FIELD((arg0 + (M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD((arg0 + (var_r0_4 * 4)), s32 *, 0x3C) * 4)), u8 **, 0x28), s32 *, 0xC) << 5)), s32 *, 0x60) << 5) >> 0x15))) {
        temp_r6 = sub_DllField_00004920((u32) (M2C_FIELD((arg0 + (temp_r3 << 5)), s32 *, 0x60) << 5) >> 0x15);
        var_r5 = 1;
        goto loop_40;
    }
    var_r0_4 += 1;
    if (var_r0_4 < 3U) {
        goto loop_36;
    }
    sp0[0] = 6;
    sp0[1] = 6;
    sp0[2] = 6;
    goto block_61;
loop_40:
    if (!(sub_DllField_00004920((u32) (M2C_FIELD((arg0 + (M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x3C) * 4)), u8 **, 0x28), s32 *, 0xC) << 5)), s32 *, 0x60) << 5) >> 0x15) == temp_r6)) {
        if (sub_DllField_000D6944(arg0) == 0) {
            goto block_45;
        }
        sp0[0] = 8;
        sp0[1] = 8;
        sp0[2] = 8;
        goto block_61;
    }
    var_r5 += 1;
    if (var_r5 < 3U) {
        goto loop_40;
    }
    sp0[0] = 7;
    sp0[1] = 7;
    sp0[2] = 7;
    goto block_61;
block_45:
    sub_DllField_00005880(M2C_FIELD(arg0, s32 *, 0x10), &spC, &sp10);
    var_r0_6 = sub_DllField_00005980(M2C_FIELD(arg0, s32 *, 8), spC, 4);
    var_r1_3 = 0;
loop_46:
    temp_r2_2 = arg0 + (var_r1_3 * 4);
    var_r1_3 += 1;
    var_r0_6 += M2C_FIELD((arg0 + (M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD(temp_r2_2, s32 *, 0x3C) * 4)), u8 **, 0x28), s32 *, 0xC) * 4)), s32 *, 0xE8);
    if (var_r1_3 < 3U) {
        goto loop_46;
    }
    if (var_r0_6 > 0x2FDU) {
        goto block_58;
    }
    if (!(var_r0_6 >= 0x96U)) {
        M2C_FIELD(arg0, u16 *, 0x108) = 9U;
        goto block_60;
    }
    if (!(var_r0_6 >= 0x12CU)) {
        M2C_FIELD(arg0, u16 *, 0x108) = 0xAU;
        goto block_60;
    }
    if (!(var_r0_6 >= 0x1C2U)) {
        var_r0_7 = 0xB;
        goto block_59;
    }
    if (var_r0_6 >= 0x258U) {
        goto block_56;
    }
    var_r0_7 = 0xC;
    goto block_59;
block_56:
    if (var_r0_6 > 0x2FCU) {
        goto block_58;
    }
    var_r0_7 = 0xD;
    goto block_59;
block_58:
    var_r0_7 = 0xE;
block_59:
    M2C_FIELD(arg0, u16 *, 0x108) = var_r0_7;
block_60:
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x108);
    sp0[0] = (s32) temp_r0;
    sp0[1] = (s32) temp_r0;
    sp0[2] = (s32) temp_r0;
block_61:
    var_r6 = 0;
loop_62:
    temp_r7 = (&sp0[0])[var_r6];
    temp_r5 = M2C_FIELD((arg0 + (M2C_FIELD((arg0 + (var_r6 * 4)), s32 *, 0x3C) * 4)), u8 **, 0x28);
    sub_DllField_00069088(temp_r5, M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x2C), u16 *, 6));
    M2C_FIELD(temp_r5, s8 *, 0x1D) = (s8) temp_r7;
    {
        s8 *at_4 = &M2C_FIELD(temp_r5, s8 *, 0x1F);
        *at_4 = 0;
    }
    M2C_FIELD(temp_r5, s8 *, 0x20) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x24) = 5;
    var_r6 += 1;
    M2C_FIELD((temp_r5 + 0x24), s32 *, 4) = 0;
    if (var_r6 < 3U) {
        goto loop_62;
    }
    M2C_FIELD(arg0, u16 *, 0x108) = (u16) sp0[0];
    M2C_FIELD(arg0, s16 *, 0x106) = 0;
    M2C_FIELD(arg0, u16 *, 0x108) = (u16) sp0[0];
    return;
}
