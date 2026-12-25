//! DllBattle:0x000AE164 sub_DllBattle_000AE164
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000768E8(u8 *, u8, u8 *, u8 *);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);



extern "C" void sub_DllBattle_000AE164(u8 * arg1, u8 * arg0, s32 arg2) {
    u8 sp0;
    u8 sp4;
    s32 temp_r0_5;
    s32 temp_r2;
    s32 var_hi;
    s32 var_hi_2;
    s32 var_r0;
    s32 var_r1;
    s8 *var_r0_2;
    u32 temp_r2_2;
    u32 temp_r2_3;
    u32 var_r1_2;
    u32 var_sb;
    u8 *var_r0_3;
    u8 temp_r0_2;
    u8 temp_r1;
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r3;
    u8 *temp_sl;
    var_r0 = 0;
    var_r1 = 0xA;
loop_1:
    temp_r2 = var_r0 * 3;
    temp_r3 = temp_r2 + arg0;
    *(arg0 + temp_r2) = 0;
    M2C_FIELD(temp_r3, s8 *, 2) = 0x1F;
    var_r1 -= 1;
    var_r0 += 1;
    M2C_FIELD(temp_r3, s8 *, 1) = 4;
    if (var_r1 != 0) {
        goto loop_1;
    }
    var_r1_2 = 0;
    var_r4 = 0xC;
loop_3:
    {
        u32 rc = M2C_FIELD(arg0, u32 *, 0x38);
        temp_r2_2 = rc;
    }
    temp_r0 = arg0 + 0x38;
    var_hi = temp_r2_2 > 0U;
    if (temp_r2_2 != 0) {
        var_hi = (u32) M2C_FIELD(temp_r0, u32 *, 4) > var_r1_2;
    }
    if (!(var_hi)) {
        var_r0_2 = (s8 *) (temp_r0 + 8);
    } else {
        var_r0_2 = (s8 *) (temp_r2_2 + var_r1_2);
    }
    var_r4 -= 1;
    var_r1_2 += 1;
    *var_r0_2 = 0xA;
    if (var_r4 != 0) {
        goto loop_3;
    }
    {
        {
            u8 * *g_10 = &M2C_FIELD(arg1, u8 **, 0x10);
            u8 rc = M2C_FIELD((*g_10), u8 *, 1);
            temp_r0_2 = rc;
        }
    }
    switch (temp_r0_2) {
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
        goto block_11;
    }
block_11:
    goto block_21;
sw0_0:
    var_sb = 1;
    goto block_22;
sw0_1:
    var_sb = 3;
    goto block_22;
sw0_2:
sw0_3:
    var_sb = 5;
    goto block_22;
sw0_4:
    var_sb = 9;
    goto block_22;
block_21:
    sub_DllBattle_000003A8(0, 0, 0);
    var_sb = 5;
block_22:
loop_23:
    s32 var_r4_in = var_r4;
    u8 a_97 = var_r4_in;
    sub_DllBattle_000768E8(arg1, a_97, &sp0, &sp4);
    if (sp0 != 4) {
        temp_r0_3 = (u8 *) (arg2 + (sp0 * 0x1C) + 4);
        if (!((u32) M2C_FIELD(temp_r0_3, u8 *, 0x18) <= (u32) sp4)) {
            temp_sl = (u8 *) (*(temp_r0_3 + (sp4 * 4)));
            if (temp_sl == 0) {
                goto block_33;
            }
            u8 * temp_sl_in = temp_sl;
            if (sub_DllBattle_0007A934(temp_sl_in, 0xD) == 0) {
                goto block_33;
            }
            {
                u8 rc = M2C_FIELD(temp_sl, u8 *, 0x19);
                temp_r1 = rc;
            }
            M2C_FIELD(((var_r4 * 3) + arg0), u8 *, 2) = temp_r1;
            temp_r0_4 = arg0 + 0x38;
            temp_r2_3 = M2C_FIELD(arg0, u32 *, 0x38);
            var_hi_2 = temp_r2_3 > 0U;
            if (temp_r2_3 != 0) {
                var_hi_2 = (u32) M2C_FIELD(temp_r0_4, u32 *, 4) > (u32) temp_r1;
            }
            if (!(var_hi_2)) {
                var_r0_3 = temp_r0_4 + 8;
            } else {
                var_r0_3 = (u8 *) (temp_r2_3 + temp_r1);
            }
            *var_r0_3 = var_r4;
        } else {
block_33:
            M2C_FIELD(((var_r4 * 3) + arg0), s8 *, 2) = 0x1F;
        }
        temp_r0_5 = var_r4 * 3;
        {
            u8 *at_4 = &M2C_FIELD((temp_r0_5 + arg0), u8 *, 1);
            *at_4 = sp0;
        }
        *(arg0 + temp_r0_5) = 1;
    }
    var_r4 += 1;
    if ((u32) var_r4 <= var_sb) {
        goto loop_23;
    }
    return;
}
