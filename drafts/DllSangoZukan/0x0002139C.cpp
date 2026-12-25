//@flags: fpreg
//! DllSangoZukan:0x0002139C sub_DllSangoZukan_0002139C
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


extern "C" s32 sub_DllSangoZukan_00011F98(u8 *, u8 *);
extern "C" s32 sub_DllSangoZukan_000140FC(u8 *, u8 *);
extern "C" s32 sub_DllSangoZukan_0001F908(u8 *, u8 *);
extern "C" s32 sub_DllSangoZukan_000208C4(u8 *, u8 *);
extern "C" s32 sub_DllSangoZukan_0002139C(u8 *arg0) {
    s32 temp_r0_3;
    s32 temp_r5;
    u8 *temp_r5_p;
    u32 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1;
            s32 w1;
    temp_r5_p = arg0 + 0x400 + 0x264;
loop_1:
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x65C);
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
        goto block_3;
    }
block_3:
    goto block_27;
sw0_0:
    M2C_FIELD(arg0, u32 *, 0x65C) = 1U;
    M2C_FIELD(arg0, s32 *, 0x664) = 0;
    goto loop_1;
sw0_1:
    if (sub_DllSangoZukan_0001F908(arg0, temp_r5_p) != 0) {
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x18);
        if (!(M2C_FIELD(temp_r0_2, s32 *, 0x4C) != 1)) {
            if (M2C_FIELD(temp_r0_2, u8 *, 0x55) != 0) {
                goto block_14;
            }
        } else {
block_14:
            goto block_26;
        }
        if (!(M2C_FIELD(temp_r0_2, u8 *, 0x54) == 0)) {
            u32 const &c0 = 2U;
            M2C_FIELD(arg0, u32 *, 0x65C) = c0;
        } else {
            goto block_26;
sw0_2:
            if (!(sub_DllSangoZukan_00011F98(arg0, temp_r5_p) == 0)) {
                M2C_FIELD(arg0, u32 *, 0x65C) = 3U;
                M2C_FIELD(arg0, s32 *, 0x664) = 0;
                goto loop_1;
            }
            return 1;
        }
block_21:
        M2C_FIELD(arg0, s32 *, 0x664) = 0;
        goto loop_1;
sw0_3:
        if (!(sub_DllSangoZukan_000140FC(arg0, temp_r5_p) == 0)) {
            M2C_FIELD(arg0, u32 *, 0x65C) = 4U;
            M2C_FIELD(arg0, s32 *, 0x664) = 0;
            goto loop_1;
        }
        return 1;
sw0_4:
        if (sub_DllSangoZukan_000208C4(arg0, temp_r5_p) == 0) {
            return 1;
        }
block_26:
        const u32 &c = 5U;
        M2C_FIELD(arg0, u32 *, 0x65C) = c;
        M2C_FIELD(arg0, s32 *, 0x664) = 0;
        goto loop_1;
block_27:
        {
            s32 w0 = (s32) (1);
            w1 = (s32) (0);
            M2C_FIELD(arg0, s32 *, 0x660) = w0;
            M2C_FIELD((arg0 + 0x660), s32 *, 4) = w1;
        }
        temp_r1 = arg0 + 0x400;
        {
            s32 w0 = (s32) (2);
            s32 w1 = (s32) (0);
            M2C_FIELD(temp_r1, s32 *, 0x274) = w0;
            M2C_FIELD((temp_r1 + 0x274), s32 *, 4) = w1;
        }
        M2C_FIELD(arg0, s32 *, 0x67C) = 0;
        temp_r0_3 = M2C_FIELD(arg0, u8 *, 4) + 1;
        M2C_FIELD(arg0, u8 *, 4) = (u8) (temp_r0_3 + (((u32) MULTU_HI(0xAAAAAAAB, temp_r0_3) >> 3) * -0xC));
        return 0;
    }
block_28:
    return 1;
}
