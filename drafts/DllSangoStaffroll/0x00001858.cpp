//@flags: fpreg
//! DllSangoStaffroll:0x00001858 sub_DllSangoStaffroll_00001858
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


extern "C" s32 sub_DllSangoStaffroll_000001D0(void);
extern "C" s32 sub_DllSangoStaffroll_00000288(void);
extern "C" s32 sub_DllSangoStaffroll_00000370(void);
extern "C" s32 sub_DllSangoStaffroll_00000380(s32);
extern "C" s32 sub_DllSangoStaffroll_00000388(void);
extern "C" s32 sub_DllSangoStaffroll_00000390(void);
extern "C" s32 sub_DllSangoStaffroll_00000398(void* dev, u32 i);
extern "C" s32 sub_DllSangoStaffroll_000003A0(s32, int, int);
extern "C" s32 sub_DllSangoStaffroll_000003A8(int, int, int, s32);









extern "C" void sub_DllSangoStaffroll_00001858(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_8;
    s32 temp_r6;
    u32 temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r1;
    s32 temp_r0_6;
    u8 *temp_r1_2;
    u8 *temp_r1_2_c;
    u8 *temp_r5;
    if (sub_DllSangoStaffroll_00000390() == 0) {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x90), s8 *, 0x5A) = 0;
    } else {
        if (!(sub_DllSangoStaffroll_000001D0() < 1)) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x90), s8 *, 0x5A) = 0;
            goto block_6;
        }
        if (M2C_FIELD(arg0, u8 *, 0x98) == 0) {
            return;
        }
    }
block_6:
    temp_r6 = sub_DllSangoStaffroll_00000398(M2C_FIELD(arg0, void **, 0x40), 0);
    u8 * h1 = arg0;
    if (M2C_FIELD(h1, s32 *, 0x60) == 0) {
        sub_DllSangoStaffroll_00000380(M2C_FIELD(M2C_FIELD(h1, u8 **, 0x50), s32 *, 0x14));
        M2C_FIELD(h1, s8 *, 0x54) = 1;
        s32 h3 = M2C_FIELD(h1, s32 *, 0x60) + 1;
        M2C_FIELD(h1, s32 *, 0x60) = (s32) (h3);
    }
    if (M2C_FIELD(arg0, u8 *, 0x99) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x98) == 0) {
            goto block_24;
        }
        if (sub_DllSangoStaffroll_00000370() == 0) {
            goto block_20;
        }
        if (sub_DllSangoStaffroll_00000388() != 0) {
            goto block_20;
        }
        u8 * h7 = arg0;
        M2C_FIELD(h7, u8 *, 0x99) = 1U;
        temp_r5 = M2C_FIELD(h7, u8 **, 0x50);
        temp_r0 = M2C_FIELD(temp_r5, s32 *, 0x98);
        if (temp_r0 == 0) {
            goto block_15;
        }
        if (temp_r0 != 4) {
            goto block_20;
block_15:
            if (M2C_FIELD(temp_r5, s32 *, 0x14) == 0) {
                goto block_20;
            }
            if (sub_DllSangoStaffroll_00000288() == 0) {
                goto block_20;
            }
block_17:
            M2C_FIELD(temp_r5, s32 *, 0x98) = 1;
            goto block_20;
        }
        if (M2C_FIELD(temp_r5, s32 *, 0x14) == 0) {
            goto block_20;
        }
        if (sub_DllSangoStaffroll_00000288() != 0) {
            goto block_17;
        }
    }
block_20:
    if (M2C_FIELD(arg0, u8 *, 0x98) != 0) {
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), u8 *, 0x28) == 0) {
            return;
        }
        {
            s8 *at_6 = &M2C_FIELD(arg0, s8 *, 0x54);
            *at_6 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) + 1);
        M2C_FIELD((arg0 + 0x5C), s32 *, 4) = 0;
        M2C_FIELD(arg0, s8 *, 0x64) = 0;
block_23:
        return;
    }
block_24:
    temp_r0_2 = M2C_FIELD(arg0, u32 *, 0x8C);
    switch (temp_r0_2) {
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    default:
        return;
    }
block_26:
    return;
sw0_1:
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x90);
    if ((u32) M2C_FIELD(temp_r0_3, u32 *, 0x6C) < (u32) M2C_FIELD(temp_r0_3, u32 *, 0x68)) {
        return;
    }
    if (sub_DllSangoStaffroll_00000390() != 0) {
        return;
    }
    u8 * h0 = M2C_FIELD(arg0, u8 **, 0x50);
    M2C_FIELD(h0, s8 *, 0xC2) = 1;
    M2C_FIELD(arg0, u32 *, 0x8C) = 2U;
    M2C_FIELD(arg0, s32 *, 0x88) = 2;
    return;
sw0_2:
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), u8 *, 0x28) == 0) {
        return;
    }
    {
        s8 *at_13 = &M2C_FIELD(arg0, s8 *, 0x54);
        *at_13 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) + 1);
    M2C_FIELD((arg0 + 0x5C), s32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 0x64) = 0;
    u8 * h4 = arg0;
    M2C_FIELD(h4, s32 *, 0x88) = 7;
    return;
sw0_3:
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), u8 *, 0xC1) == 0) {
        return;
    }
    temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x90);
    if ((u32) M2C_FIELD(temp_r0_4, u32 *, 0x6C) < (u32) M2C_FIELD(temp_r0_4, u32 *, 0x68)) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, u8 **, 0x94);
    u8 * h5 = M2C_FIELD(temp_r1, u8 **, 0x2C);
    temp_r0_5 = h5;
    M2C_FIELD(temp_r0_5, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_5, u8 *, 0xB7) & 0xFE) | 1);
    M2C_FIELD(M2C_FIELD(temp_r1, u8 **, 0x34), s8 *, 0xB4) = 0;
    u8 * h2 = temp_r1 + 0x3C;
    M2C_FIELD(temp_r1, s32 *, 0x3C) = 1;
    M2C_FIELD((h2), s32 *, 4) = 0;
    M2C_FIELD(arg0, u32 *, 0x8C) = 4U;
    M2C_FIELD(arg0, s8 *, 0x9A) = 1;
    return;
sw0_4:
    temp_r0_6 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x94), s32 *, 0x3C);
    if (temp_r0_6 != 0) {
        if (temp_r0_6 == 2) {
            goto block_45;
        }
    } else {
block_45:
        M2C_FIELD(arg0, u32 *, 0x8C) = 5U;
    }
    return;
sw0_5:
    if (sub_DllSangoStaffroll_000003A0(temp_r6, 0x10, 0) == 0) {
        return;
    }
    temp_r1_2 = M2C_FIELD(arg0, u8 **, 0x94);
    temp_r1_2 = temp_r1_2;
    temp_r1_2_c = temp_r1_2;
    temp_r0_7 = M2C_FIELD(temp_r1_2_c, u8 **, 0x2C);
    s8 h6 = (u8) ((M2C_FIELD(temp_r0_7, u8 *, 0xB7) & 0xFE) | 1);
    M2C_FIELD(temp_r0_7, u8 *, 0xB7) = h6;
    {
        s8 *at = &M2C_FIELD(M2C_FIELD(temp_r1_2_c, u8 **, 0x34), s8 *, 0xB4);
        *at = 0xFF;
    }
    M2C_FIELD(temp_r1_2_c, s32 *, 0x3C) = 4;
    M2C_FIELD((temp_r1_2_c + 0x3C), s32 *, 4) = 0;
    M2C_FIELD(arg0, u32 *, 0x8C) = 6U;
    sub_DllSangoStaffroll_000003A8(0, 0, 0xF, 0);
    return;
sw0_6:
    temp_r0_8 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x94), s32 *, 0x3C);
    if (temp_r0_8 != 0) {
        if (temp_r0_8 == 2) {
            goto block_52;
        }
        return;
    }
block_52:
    if (sub_DllSangoStaffroll_00000370() == 0) {
        return;
    }
    h1 = arg0 + 0x1;
    M2C_FIELD(h1, s8 *, 0x53) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 6;
    M2C_FIELD((arg0 + 0x88), s32 *, 4) = 7;
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) + 1);
    M2C_FIELD((arg0 + 0x5C), s32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 0x64) = 0;
    return;
}
