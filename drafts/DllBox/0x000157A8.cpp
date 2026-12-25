//@flags: fpreg
//! DllBox:0x000157A8 sub_DllBox_000157A8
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


extern "C" s32 sub_DllBox_000001B0(s32);
extern "C" s32 sub_DllBox_00000328(s32, int, int);
extern "C" s32 sub_DllBox_0000E0C4(u8 *, u8 *);
extern "C" s32 sub_DllBox_0000E160(u8 *);
extern "C" s32 sub_DllBox_0000F5E0(...);
extern "C" s32 sub_DllBox_0000FC88(u8 *, s32, f32 *, s32);
extern "C" s32 sub_DllBox_00010568(u8 *, u8 *, int);
extern "C" s32 sub_DllBox_00010600(u8 *, u8 *, int);
extern "C" s32 sub_DllBox_000106FC(u8 *);
extern "C" s32 sub_DllBox_00017BD4(u8 *, u8 *);
extern "C" s32 sub_DllBox_0001818C(...);
extern "C" s32 sub_DllBox_0001A0E8(u8 *, u8 *);












extern "C" s32 sub_DllBox_00000328(s32 a0, s32 a1, s32 a2);
static inline s32 CallCase1(s32 a0, s32 k) { return sub_DllBox_00000328(a0, k, 4); }
extern "C" s32 sub_DllBox_000157A8(u8 *arg0) {
    struct { f32 sp0; f32 sp4; } spf_0;
    u32 temp_r0;
    u8 *temp_r4;
    u8 *temp_r6;
    temp_r6 = arg0 + 4;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x50);
    temp_r0 = M2C_FIELD(temp_r4, u32 *, 0x558);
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
    case 5:
        goto sw0_5;
    default:
        return 0x1D;
    }
block_2:
    return 0x1D;
sw0_0:
    sub_DllBox_00010600(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 8, 4);
    M2C_FIELD((temp_r4 + 0x400), s32 *, 0x158) = (s32) (M2C_FIELD(temp_r4, u32 *, 0x558) + 1);
    goto block_18;
sw0_1:
    {
        s32 val = 2;
        if (CallCase1(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 4), val) != 0) {
            sub_DllBox_00010568(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 8, 4);
            M2C_FIELD((temp_r4 + 0x400), s32 *, 0x158) = (s32) (M2C_FIELD(temp_r4, u32 *, 0x558) + 1);
            goto block_18;
sw0_2:
            u8 first1 = (u8) M2C_FIELD(temp_r6, u8 *, 0x1E);
            s8 first2 = (s8) M2C_FIELD(temp_r6, u16 *, 0x20);
            M2C_FIELD(temp_r4, u8 *, 0x4FC) = first1;
            M2C_FIELD(temp_r4, s8 *, 0x4FD) = first2;
            M2C_FIELD(temp_r4, s8 *, 0x4FE) = 1;
            {
                s8 *at_3 = &M2C_FIELD(temp_r4, s8 *, 0x4FF);
                *at_3 = 1;
            }
            sub_DllBox_0000E160(temp_r4 + 8);
            sub_DllBox_0000E0C4(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 8);
            sub_DllBox_0000FC88(M2C_FIELD(temp_r4, u8 **, 0), sub_DllBox_000001B0(M2C_FIELD(temp_r4, s32 *, 0x504)) + 0x1E, &spf_0.sp0, 0);
            u16 val_2 = (u16) (u32) (spf_0.sp0 + 160.0f);
            u16 val_3 = (u16) (u32) (120.0f - spf_0.sp4);
            sub_DllBox_0000F5E0(arg0, val_2, val_3);
            M2C_FIELD((temp_r4 + 0x400), s32 *, 0x158) = (s32) (M2C_FIELD(temp_r4, u32 *, 0x558) + 1);
            goto block_18;
sw0_3:
            if (sub_DllBox_00017BD4(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 8) != 0) {
                goto block_18;
            }
block_14:
            M2C_FIELD((temp_r4 + 0x400), s32 *, 0x158) = (s32) (M2C_FIELD(temp_r4, u32 *, 0x558) + 1);
            goto block_18;
sw0_4:
            sub_DllBox_0001A0E8(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 8);
            sub_DllBox_0001818C(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 8, (s16) M2C_FIELD(temp_r6, u16 *, 0x20));
            M2C_FIELD(temp_r4, u8 *, 0x4FC) = 0xFFU;
            M2C_FIELD(temp_r4, u8 *, 0x4FD) = 0xFFU;
            M2C_FIELD(temp_r4, s8 *, 0x4FE) = 0;
            {
                s8 *at_7 = &M2C_FIELD(temp_r4, s8 *, 0x4FF);
                *at_7 = 0;
            }
            M2C_FIELD(temp_r4, u8 *, 0x501) = 0xFFU;
            sub_DllBox_00010600(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 8, 5);
            M2C_FIELD((temp_r4 + 0x400), s32 *, 0x158) = (s32) (M2C_FIELD(temp_r4, u32 *, 0x558) + 1);
            goto block_18;
sw0_5:
            const s32 &k = 2;
            if (!(sub_DllBox_00000328(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 4), k, 5) == 0)) {
                sub_DllBox_00010568(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 8, 5);
                sub_DllBox_000106FC(M2C_FIELD(temp_r4, u8 **, 0));
                u32 const &c0 = 0U;
                M2C_FIELD(temp_r4, u32 *, 0x558) = c0;
                return 0x18;
            }
        }
    }
block_18:
    return 0x1D;
}
