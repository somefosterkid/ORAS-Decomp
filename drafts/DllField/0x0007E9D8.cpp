//@flags: fpreg
//! DllField:0x0007E9D8 sub_DllField_0007E9D8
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


extern "C" u8 *sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00000278(int);
extern "C" s32 sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00004320(s32, s32);
extern "C" s32 sub_DllField_0007EB9C(...);





extern s32 data_DllField_0010A6B4;
extern s32 data_DllField_0010A6D8;
extern s32 data_DllField_0010A6FC;
extern s32 data_DllField_0010A720;
extern s32 data_DllField_0010A744;

static inline void TwinHeld(u8 * temp_r0_7, int kHeld)
{
        M2C_FIELD(temp_r0_7, s32 *, 4) = kHeld;
        u8 *temp_r0_7_s8 = temp_r0_7 + 0x8;
        M2C_FIELD(temp_r0_7_s8, s32 *, 0x0) = kHeld;
        M2C_FIELD(temp_r0_7, s32 *, 0xC) = kHeld;
        M2C_FIELD(temp_r0_7, s32 **, 0) = &data_DllField_0010A720;
        M2C_FIELD(temp_r0_7, s32 *, 0x10) = kHeld;
}

extern "C" u8 *sub_DllField_0007E9D8(s32 arg0, s32 arg1) {
    s32 arg0_c = arg0;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r7;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *var_r4;
    temp_r7 = sub_DllField_00000278(8);
    if ((temp_r0 = sub_DllField_0007EB9C(arg0_c)) < 0x18) {
        goto block_5;
    }
    if (temp_r0 != 0x18) {
        goto block_9;
    }
    temp_r0_2 = sub_DllField_000001F8(0x14, temp_r7);
    if (!(temp_r0_2 == 0)) {
        M2C_FIELD(temp_r0_2, s32 *, 4) = 0;
        u8 *temp_r0_2_s8 = temp_r0_2 + 0x8;
        M2C_FIELD(temp_r0_2_s8, s32 *, 0x0) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0_2, s32 **, 0) = &data_DllField_0010A744;
        var_r4 = temp_r0_2;
        M2C_FIELD(temp_r0_2, s32 *, 0x10) = 0;
        goto block_19;
    }
block_4:;
    var_r4 = 0;
    goto block_19;
block_5:;
    temp_r0_3 = sub_DllField_00004320(arg1, temp_r0);
    switch (temp_r0_3) {
    case 0:
        {
        temp_r0_4 = sub_DllField_000001F8(0x14, temp_r7);
        if (temp_r0_4 == 0) {
        goto block_4;
        }
        {
        s32 *at_5 = &M2C_FIELD(temp_r0_4, s32 *, 4);
        *at_5 = 0;
        }
        u8 *temp_r0_4_s8 = temp_r0_4 + 0x8;
        M2C_FIELD(temp_r0_4_s8, s32 *, 0x0) = 0;
        M2C_FIELD(temp_r0_4, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0_4, s32 **, 0) = &data_DllField_0010A6D8;
        var_r4 = temp_r0_4;
        M2C_FIELD(temp_r0_4, s32 *, 0x10) = 0;
        goto block_19;
        }
    case 1:
        goto block_12;
    case 2:
        goto block_14;
    case 3:
        goto block_16;
    }
block_9:;
    sub_DllField_00000420(0, 0, 0);
    return 0;
block_12:;
    temp_r0_5 = sub_DllField_000001F8(0x14, temp_r7);
    if (temp_r0_5 == 0) {
        goto block_4;
    }
    M2C_FIELD(temp_r0_5, s32 *, 4) = 0;
    u8 *temp_r0_5_s8 = temp_r0_5 + 0x8;
    M2C_FIELD(temp_r0_5_s8, s32 *, 0x0) = 0;
    M2C_FIELD(temp_r0_5, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r0_5, s32 **, 0) = &data_DllField_0010A6B4;
    var_r4 = temp_r0_5;
    M2C_FIELD(temp_r0_5, s32 *, 0x10) = 0;
    goto block_19;
block_14:;
    temp_r0_6 = sub_DllField_000001F8(0x14, temp_r7);
    if (temp_r0_6 == 0) {
        goto block_4;
    } else {
        M2C_FIELD(temp_r0_6, s32 *, 4) = 0;
    }
    M2C_FIELD((temp_r0_6 + 0x8), s32 *, 0x0) = 0;
    M2C_FIELD(temp_r0_6, s32 *, 0xC) = 0;
    {
        s32 * *at = &M2C_FIELD(temp_r0_6, s32 **, 0);
        *at = &data_DllField_0010A6FC;
    }
    var_r4 = temp_r0_6;
    M2C_FIELD(temp_r0_6, s32 *, 0x10) = 0;
    goto block_19;
block_16:;
    temp_r0_7 = sub_DllField_000001F8(0x14, temp_r7);
    if (!(temp_r0_7 == 0)) {
        TwinHeld(temp_r0_7, 0);
    }
    var_r4 = temp_r0_7;
block_19:;
    M2C_FIELD(var_r4, s32 *, 4) = temp_r7;
    M2C_FIELD(var_r4, s32 *, 8) = arg0_c;
    M2C_FIELD((var_r4 + 8), s32 *, 4) = arg1;
    s32 arg2_0 = arg0_c;
    M2C_FIELD(var_r4, s32 *, 0x10) = sub_DllField_0007EB9C(arg2_0);
    return var_r4;
}
