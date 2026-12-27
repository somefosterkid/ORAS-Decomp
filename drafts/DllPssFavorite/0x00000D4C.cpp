//! DllPssFavorite:0x00000D4C sub_DllPssFavorite_00000D4C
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


extern "C" s32 sub_DllPssFavorite_00000240(s32);
extern "C" s32 sub_DllPssFavorite_00000248(s32);
extern "C" u32 sub_DllPssFavorite_00000250(s32);
extern "C" s32 sub_DllPssFavorite_00000258(s32 *, int);
extern "C" s32 sub_DllPssFavorite_00000260(s32 *, s32 *);
extern "C" s32 sub_DllPssFavorite_00000268(s32 *);
extern "C" s32 sub_DllPssFavorite_00000270(s32 *);
extern "C" s32 sub_DllPssFavorite_00000278(s32 *);
extern "C" s32 sub_DllPssFavorite_00000280(u8 *, u8 *, u8 *);
extern "C" s32 sub_DllPssFavorite_00000288(s32, int);










static __forceinline bool Ask1(s16 low, s16 v) {
    if (low >= v) {
        return true;
    }
    return false;
}

static __forceinline s16 LimitS16(s16 v, s16 low, s16 high) {
    if (v >= high) {
        v = high;
    } else if (Ask1(low, v)) {
        v = low;
    }
    return v;
}
extern "C" void sub_DllPssFavorite_00000D4C(u8 *arg0, s32 arg2, u8 *arg1) {
    u8 * arg1_l = arg1;
    u8 * arg0_l = arg0;
    u8 *arg1_c = arg1_l;
    s32 sp0;
    s32 spE0;
    s32 spE8;
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s18;
    f32 temp_s19;
    s16 temp_r0_3;
    s16 temp_r1;
    s16 var_r0;
    s32 temp_r8;
    u32 temp_r0;
    u32 temp_r0_c;
    u32 temp_r2;
    u32 var_r3;
    u32 var_r5;
    u8 *temp_r0_2;
    if (sub_DllPssFavorite_00000240(M2C_FIELD(arg0_l, s32 *, 0x84)) != 0) {
        goto block_8;
    }
    spE0 = sub_DllPssFavorite_00000248(M2C_FIELD(arg0_l, s32 *, 0x84));
    temp_r0 = sub_DllPssFavorite_00000250(M2C_FIELD(arg0_l, s32 *, 0x84));
    temp_r0_c = temp_r0;
    s32 h0 = 0;
    var_r5 = h0;
    if ((s32)((s64) temp_r0_c) <= (s32)0) {
        goto block_8;
    }
loop_4:
    sub_DllPssFavorite_00000258(&sp0, spE0 + (var_r5 * 0xC8));
    sub_DllPssFavorite_00000260(&spE8, &sp0);
    temp_s16 = M2C_FIELD(spE8, f32 *, 0);
    temp_s17 = M2C_FIELD(spE8, f32 *, 4);
    temp_s18 = M2C_FIELD(spE8, f32 *, 8);
    temp_s19 = M2C_FIELD(spE8, f32 *, 0xC);
    temp_r8 = sub_DllPssFavorite_00000268(&sp0);
    sub_DllPssFavorite_00000270(&sp0);
    var_r3 = 0;
    for (;;) {
        temp_r0_2 = arg1_c + (var_r3 * 0x38) + 0x28;
        if (M2C_FIELD(temp_r0_2, u8 *, 0x28) == 0) {
            goto block_15;
        }
        var_r3 += 1;
        if (var_r3 < 0x64U) {
            continue;
        }
        for (;;) {
            sub_DllPssFavorite_00000278(&sp0);
            var_r5 += 1;
            if (var_r5 < temp_r0_c) {
                goto loop_4;
            }
block_8:
            u8 *arg1_s1640 = arg1_c + 0x1640;
            temp_r0_3 = (0xF0 - M2C_FIELD(arg1_c, s32 *, 0x1638)) - (M2C_FIELD(arg1_c, u32 *, 0x1634) * M2C_FIELD(arg1_s1640, u32 *, 0x0));
            M2C_FIELD(arg1_c, s16 *, 0x22) = temp_r0_3;
            if (!((s32) temp_r0_3 <= 0)) {
                M2C_FIELD(arg1_c, s16 *, 0x22) = 0;
            }
            var_r0 = M2C_FIELD(arg1_c, s16 *, 0x22);
            {
                s16 *at_2 = &M2C_FIELD(arg1_c, s16 *, 0x1C);
                *at_2 = var_r0;
            }
            temp_r1 = M2C_FIELD(arg1_c, s16 *, 0x20);
            M2C_FIELD(arg1_c, s16 *, 0x1C) = LimitS16(var_r0, temp_r1, 0);
            return;
block_15:
            temp_r2 = M2C_FIELD(arg1_c, u32 *, 0x1634);
            {
                u8 * temp_r0_2_in = temp_r0_2;
                M2C_FIELD(temp_r0_2_in, s8 *, 0x29) = 0;
                M2C_FIELD(temp_r0_2_in, s8 *, 0x2A) = 0;
                M2C_FIELD(temp_r0_2_in, f32 *, 8) = temp_s16;
                M2C_FIELD(((u8 *) (temp_r0_2_in + 8)), f32 *, 4) = temp_s17;
                M2C_FIELD(((u8 *) (temp_r0_2_in + 8)), f32 *, 8) = temp_s18;
                M2C_FIELD(((u8 *) (temp_r0_2_in + 8)), f32 *, 0xC) = temp_s19;
                M2C_FIELD(temp_r0_2_in, s32 *, 0x18) = temp_r8;
                u16 val = 0xA00000;
                M2C_FIELD(temp_r0_2_in, s32 *, 0x1C) = (u16)((s32) ((u16) ((s32) ((M2C_FIELD(arg1_c, s32 *, 0x1630) << 0xF) - val) >> 0x10) | (((0x78 - (temp_r2 >> 1)) - (temp_r2 * M2C_FIELD(arg1_s1640, u32 *, 0x0))) << 0x10)));
                M2C_FIELD(temp_r0_2_in, u8 *, 0x28) = 1U;
                M2C_FIELD(temp_r0_2_in, u32 *, 0x24) = temp_r2;
                u8 *temp_r6_4 = arg1_s1640 + 0x4;
                sub_DllPssFavorite_00000280(arg1_s1640, temp_r6_4, temp_r0_2_in + 0x2C);
            }
            if ((u32) M2C_FIELD(arg1_s1640, u32 *, 0x0) <= 5U) {
                continue;
            }
            sub_DllPssFavorite_00000288(M2C_FIELD(arg1_c, s32 *, 0x14), 0);
        }
        break;
    }
}
