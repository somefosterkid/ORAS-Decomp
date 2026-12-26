//@flags: O2
//! DllPssCharaMenu:0x00002914 sub_DllPssCharaMenu_00002914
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


extern "C" s32 sub_DllPssCharaMenu_00000520(void);

extern "C" s32 sub_DllPssCharaMenu_00002914(u8 *arg0, s32 arg1) {
    s32 (***temp_r0)();

    s32 temp_r1 = M2C_FIELD(arg0, s32 *, 0x84);
    s8 zero = 0;
    M2C_FIELD(arg0, s8 *, 0xBE) = zero;
    if (temp_r1 == 0) {
        goto block_14;
    }
    { s8 *at_1 = &M2C_FIELD(arg0, s8 *, 0xB5); *at_1 = zero; }
    if (M2C_FIELD(arg0, s32 *, 0xEC) == 0) {
        goto block_3;
    }
    sub_DllPssCharaMenu_00000520();
block_3:
    if (arg1 == 0x29) {
        goto block_20;
    }
    if (arg1 > 0x29) {
        goto block_10;
    }
    switch (arg1) {
    case 0xC:
        {
        goto block_23;
        }
        break;
    case 0x13:
        {
        goto block_17;
        }
        break;
    case 0x15:
        {
        goto block_18;
        }
        break;
    }
    if (arg1 != 0x17) {
        goto block_14;
    }
    goto block_19;
block_10:
    switch (arg1) {
    case 0x40:
        {
        goto block_21;
        }
        break;
    case 0x4A:
        {
        goto block_15;
        }
        break;
    case 0x50:
        {
        goto block_16;
        }
        break;
    case 0x70:
        {
        goto block_22;
        }
        break;
    }
block_14:
    return 1;
block_15:
    M2C_FIELD(*M2C_FIELD(arg0, s32 (****)(), 0x84), s32 (**)(...), 0xC)(M2C_FIELD(arg0, s32 (****)(), 0x84));
    return 0;
block_16:
    M2C_FIELD(*M2C_FIELD(arg0, s32 (****)(), 0x84), s32 (**)(...), 0x18)(M2C_FIELD(arg0, s32 (****)(), 0x84));
    return 0;
block_17:
    M2C_FIELD(*M2C_FIELD(arg0, s32 (****)(), 0x84), s32 (**)(...), 4)(M2C_FIELD(arg0, s32 (****)(), 0x84));
    return 0;
block_18:
    M2C_FIELD(*M2C_FIELD(arg0, s32 (****)(), 0x84), s32 (**)(...), 8)(M2C_FIELD(arg0, s32 (****)(), 0x84));
    return 0;
block_19:
    M2C_FIELD(*M2C_FIELD(arg0, s32 (****)(), 0x84), s32 (**)(...), 0x10)(M2C_FIELD(arg0, s32 (****)(), 0x84));
    return 0;
block_20:
    M2C_FIELD(*M2C_FIELD(arg0, s32 (****)(), 0x84), s32 (**)(...), 0x14)(M2C_FIELD(arg0, s32 (****)(), 0x84));
    return 0;
block_21:
    M2C_FIELD(*(M2C_FIELD(arg0, s32 (****)(), 0x84)), s32 (**)(s32 (***)(), s32), 0x1C)((M2C_FIELD(arg0, s32 (****)(), 0x84)), M2C_FIELD((arg0 + 0x84), s32 *, 0x2C));
    goto block_24;
block_22:
    M2C_FIELD(*M2C_FIELD(arg0, s32 (****)(), 0x84), s32 (**)(...), 0x20)(M2C_FIELD(arg0, s32 (****)(), 0x84));
    return 0;
block_23:
    (**M2C_FIELD(arg0, s32 (****)(), 0x84))();
block_24:
    return 0;
}
