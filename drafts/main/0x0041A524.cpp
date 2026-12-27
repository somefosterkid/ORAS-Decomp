//@flags: fpreg
//! 0x0041A524 sub_main_0041A524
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


extern "C" s32 sub_00126174(s32, s32, s32);
extern "C" u32 sub_main_0014E004(u8 *, u32);
extern "C" u8 *sub_main_0014E040(u8 *);
extern "C" s32 sub_main_00338360(void);
extern "C" s32 sub_main_003A754C(u8 *, int);
extern "C" u32 sub_main_0041A3E4(u8 *, u8 *, u8 **);
extern "C" f32 sub_main_0056DDD4(u8 *, u8 *, s32);






static inline void TwinHeld(u8 *sp0, int kHeld)
{
    sp0[0] = kHeld;
}

extern "C" s32 sub_main_0041A524(u8 *arg0, u8 **arg1, s32 arg2, u8 *arg3) {
    f32 var_s0_3;
    s32 arg2_c = arg2;
    u8 sp0[36];
    f32 temp_s16;
    f32 temp_s1;
    f32 var_s0_2;
    s32 *temp_r1;
    u32 temp_r0;
    u32 temp_r0_5;
    u32 var_s0;
    u8 *temp_r0_4;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r5;
    u8 *var_r0;
    if (arg2_c != 5) {
        if (arg2_c > 5) {
            goto block_10;
        }
        u8 *arg0_s4 = arg0 + 0x4;
        switch (arg2_c) {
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
            goto block_4;
        }
block_4:;
        goto block_31;
block_10:;
        switch (arg2_c) {
        case 6:
            {
                goto block_28;
            }
        case 7:
            {
                goto block_32;
            }
        }
        if (arg2_c != 8) {
            goto block_31;
        }
        goto block_33;
sw0_0:;
        int const &c0 = 0;
        sp0[6] = c0;
        sp0[4] = 0xC0;
        TwinHeld(sp0, 255);
        sp0[1] = 0;
        sp0[2] = 0;
        sp0[3] = 0xFF;
        sp0[9] = 0x8C;
        sp0[20] = 0x8C;
        sp0[12] = 0;
        sp0[6] = 0;
        sp0[16] = 0xFF;
        sp0[13] = 0x80;
        sp0[17] = 0x80;
        sp0[7] = 0xFF;
        sp0[24] = 0x50;
        sp0[25] = 0xC8;
        sp0[10] = 0xFF;
        sp0[11] = 0xFF;
        sp0[28] = 0xFF;
        sp0[29] = 0xE6;
        sp0[30] = 0x50;
        sp0[14] = 0;
        sp0[15] = 0xFF;
        sp0[32] = 0x64;
        sp0[21] = 0;
        sp0[33] = 0xB4;
        sp0[18] = 0xFF;
        sp0[22] = 0xFF;
        sp0[26] = 0xE4;
        sp0[34] = 0xFF;
        sp0[19] = 0xFF;
        sp0[23] = 0xFF;
        sp0[27] = 0xFF;
        sp0[31] = 0xFF;
        sp0[35] = 0xFF;
        if ((temp_r0 = sub_main_0014E004(arg3, c0)) >= 9U) {
            return 1;
        }
        u32 h1 = temp_r0 * 4;
        temp_r1 = (s32 *)(&sp0[0] + (h1));
        temp_r0_2 = *arg1;
        if (!(M2C_FIELD(arg0, u8 *, 0x1C) == 0)) {
            sub_00126174(0, 0, 0);
            goto block_31;
        }
        u8 * h2 = temp_r0_2;
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(h2, s32 *, 0x18);
        M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(h2, s32 *, 0x1C);
        s32 h3 = (s32) *temp_r1;
        M2C_FIELD(arg0, s32 *, 0xC) = h3;
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) *temp_r1;
        M2C_FIELD(h2, s32 *, 0x18) = (s32) *temp_r1;
        sub_main_00338360();
        M2C_FIELD(arg0, u8 *, 0x1C) = 1U;
        goto block_31;
sw0_1:;
        if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
            goto block_31;
        }
        temp_r0_3 = *arg1;
        M2C_FIELD(temp_r0_3, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(temp_r0_3, s32 *, 0x1C) = (s32) M2C_FIELD((arg0 + 4), s32 *, 4);
        sub_main_00338360();
        M2C_FIELD(arg0, u8 *, 0x1C) = 0U;
        goto block_31;
sw0_2:;
        if (M2C_FIELD(arg0, u32 *, 0x14) != 0) {
            temp_r0_4 = sub_main_0014E040(arg3);
            var_s0 = (u32) (M2C_FIELD(arg0, u32 *, 0x14) - (u32) sub_main_0056DDD4(*arg1, temp_r0_4, sub_main_003A754C(temp_r0_4, 0))) >> 1;
            var_s0_2 = (f32) var_s0;
            goto block_26;
sw0_3:;
            if (M2C_FIELD(arg0, u32 *, 0x14) == 0) {
                return 1;
            }
            u8 * arg3_in_4 = arg3;
            temp_s16 = (f32) sub_main_0014E004(arg3_in_4, 0U);
            var_s0_2 = (((f32) M2C_FIELD(arg0, u32 *, 0x14) - sub_main_0056DDD4(*arg1, arg3, sub_main_003A754C(arg3, 0))) - temp_s16) - 1.5f;
            goto block_26;
sw0_4:;
            temp_r5 = *arg1;
            u8 * arg3_in = arg3;
            var_s0_2 = (f32) sub_main_0014E004(arg3_in, 0U) + M2C_FIELD(temp_r5, f32 *, 0x2C);
block_26:;
            M2C_FIELD(*arg1, f32 *, 0x2C) = var_s0_2;
        }
        goto block_31;
    } else {
        u8 * arg3_in_3 = arg3;
        var_s0 = sub_main_0014E004(arg3_in_3, 0U);
        var_s0_2 = (f32) var_s0;
        goto block_26;
block_28:;
        temp_r0_5 = sub_main_0041A3E4(arg0, arg3, arg1);
        if (temp_r0_5 == 0x3E8) {
            return 1;
        }
        temp_s1 = M2C_FIELD(*arg1, f32 *, 0x24);
        {
            f32 *at_10 = &M2C_FIELD(arg0, f32 *, 0x18);
            *at_10 = temp_s1;
        }
        var_r0 = *arg1;
        var_s0_3 = temp_s1 * ((f32) temp_r0_5 * 0.001f);
        M2C_FIELD(var_r0, f32 *, 0x24) = var_s0_3;
    }
block_31:;
    return 1;
block_32:;
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(*arg1, f32 *, 0x24);
    M2C_FIELD(*arg1, f32 *, 0x24) = (f32) (M2C_FIELD(arg0, f32 *, 0x18) * ((f32) sub_main_0014E004(arg3, 0U) * 0.001f));
    goto block_31;
block_33:;
    var_s0_3 = M2C_FIELD(arg0, f32 *, 0x18);
    if (!(var_s0_3 == 0.0f)) {
        var_r0 = *arg1;
        M2C_FIELD(var_r0, f32 *, 0x24) = var_s0_3;
    }
    goto block_31;
}
