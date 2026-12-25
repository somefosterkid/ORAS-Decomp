//@flags: O2
//! 0x001F21B8 sub_main_001F21B8
#include "types.h"
#include "main/Unk_main_LZStream.h"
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


extern "C" s32 sub_main_001F3F88(u8 *, u8 *, u8 *, u32, s32);

static __forceinline s32 Value1(s32 temp_r1_4_1, s32 val_1, s32 num1, s32 num2, s32 num3) { return ( ( u32 ) ( temp_r1_4_1 << num1 ) >> num2 ) + val_1 + num3; }
extern "C" s32 sub_main_001F21B8(u8 *arg0, u8 *arg1, u32 arg2) {
    s32 temp_r0_4;
    s32 temp_r0_6;
    s32 temp_r1_5;
    s32 temp_r1_7;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r1;
    u32 var_r6;
    u8 *temp_r0_5;
    u8 *temp_r1_6;
    u8 *var_r5;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_7;
    u8 temp_r0_8;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 temp_r1_3;
    s32 temp_r1_4;
    u8 temp_r8;
    u8 *part;
    s32 val;
    u8 *at_9;
    var_r5 = arg1;
    var_r6 = arg2;
    if ((temp_r0 = M2C_FIELD(arg0, u8 *, 0x13)) != 0) {
        if (temp_r0 == 8) {
            temp_r0_2 = *var_r5;
            if ((temp_r0_2 & 0xF0) != 0x10) {
                var_r0 = -1;
                return var_r0;
            }
            temp_r0_3 = temp_r0_2 & 0xF;
            M2C_FIELD(arg0, u8 *, 0x14) = temp_r0_3;
            if (temp_r0_3 == 0) {
                goto block_5;
            }
            if (temp_r0_3 != 1) {
                var_r0 = -1;
                return var_r0;
            }
        }
block_5:
        temp_r0_4 = sub_main_001F3F88(arg0 + 0x13, arg0 + 4, var_r5, arg2, M2C_FIELD(arg0, s32 *, 8));
        var_r6 -= temp_r0_4;
        var_r5 = &var_r5[temp_r0_4];
        if (var_r6 == 0) {
            goto block_19;
        }
    }
    if (!((s32) M2C_FIELD(arg0, s32 *, 4) <= 0)) {
loop_8:
        if (M2C_FIELD(arg0, u8 *, 0x12) != 0) {
loop_9:
            if (var_r6 == 0) {
                return M2C_FIELD(arg0, s32 *, 4);
            }
            if (!(M2C_FIELD(arg0, u8 *, 0x11) & 0x80)) {
                goto block_23;
            }
            if (M2C_FIELD(arg0, u8 *, 0x10) == 0) {
                goto block_34;
            }
loop_14:
            part = arg0 + 0x10;
            temp_r1 = M2C_FIELD(part, u8 *, 0x0) - 1;
            M2C_FIELD(part, u8 *, 0x0) = temp_r1;
            if (M2C_FIELD(arg0, u8 *, 0x14) != 0) {
                if (temp_r1 == 0) {
                    goto block_47;
                }
                if (temp_r1 == 1) {
                    goto block_46;
                }
                if (temp_r1 == 2) {
                    goto block_25;
                }
                goto block_32;
block_19:
                if (M2C_FIELD(arg0, u8 *, 0x13) != 0) {
block_20:
                    var_r0 = -1;
block_21:
                    return var_r0;
                }
block_22:
                return M2C_FIELD(arg0, s32 *, 4);
block_23:
                temp_r0_5 = M2C_FIELD(arg0, u8 **, 0);
                temp_r1_2 = *var_r5;
                var_r5 += 1;
                var_r6 -= 1;
                M2C_FIELD(arg0, u8 **, 0) = (u8 *) (temp_r0_5 + 1);
                *temp_r0_5 = temp_r1_2;
                M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - 1);
            } else {
                temp_r1_3 = *var_r5;
                var_r5 += 1;
                {
                    s32 *at = &M2C_FIELD(arg0, s32 *, 0xC);
                    *at = (s32) (temp_r1_3 + 0x30);
                }
                M2C_FIELD(arg0, u8 *, 0x10) = 0U;
                goto block_32;
block_25:
                temp_r1_4 = *var_r5;
                var_r5 += 1;
                M2C_FIELD(arg0, s32 *, 0xC) = (s32) temp_r1_4;
                if (((s32) temp_r1_4 >> 4) == 1) {
                    val = 0x1000;
                    var_r1 = Value1(temp_r1_4, val, 0x1C, 0xC, 0x110);
                } else {
                    if (((s32) temp_r1_4 >> 4) != 0) {
                        var_r1 = temp_r1_4 + 0x10;
                        M2C_FIELD(arg0, u8 *, 0x10) = 0U;
                        goto block_30;
                    }
                    goto block_31;
                }
block_30:
                M2C_FIELD(arg0, s32 *, 0xC) = var_r1;
                goto block_32;
block_31:
                {
                    at_9 = &M2C_FIELD(arg0, u8 *, 0x10);
                    *at_9 = 1U;
                }
                M2C_FIELD(arg0, s32 *, 0xC) = (s32) (((u32) (temp_r1_4 << 0x1C) >> 0x14) + 0x0);
block_32:
                var_r6 -= 1;
                if (var_r6 == 0) {
                    goto block_22;
                }
                if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
                    goto loop_14;
                }
block_34:
                temp_r0_6 = M2C_FIELD(arg0, s32 *, 0xC);
                var_r6 -= 1;
                temp_r1_5 = temp_r0_6 >> 4;
                M2C_FIELD(arg0, s32 *, 0xC) = temp_r1_5;
                temp_r8 = *var_r5;
                var_r5 += 1;
                M2C_FIELD(arg0, u8 *, 0x10) = 3U;
                temp_r7 = M2C_FIELD(arg0, s32 *, 4);
                if (!(temp_r1_5 <= temp_r7)) {
                    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
                        M2C_FIELD(arg0, s32 *, 0xC) = temp_r7;
                        goto block_38;
                    }
                    goto block_49;
                }
block_38:
                if ((s32) M2C_FIELD(arg0, s32 *, 0xC) <= 0) {
                    goto block_40;
                }
loop_39:
                temp_r1_6 = M2C_FIELD(arg0, u8 **, 0);
                *temp_r1_6 = *(temp_r1_6 - ((temp_r8 | ((u32) (temp_r0_6 << 0x1C) >> 0x14)) + 1));
                M2C_FIELD(arg0, u8 **, 0) = (u8 *) (M2C_FIELD(arg0, u8 **, 0) + 1);
                M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - 1);
                temp_r1_7 = M2C_FIELD(arg0, s32 *, 0xC) - 1;
                M2C_FIELD(arg0, s32 *, 0xC) = temp_r1_7;
                if (temp_r1_7 > 0) {
                    goto loop_39;
                }
            }
block_40:
            if (M2C_FIELD(arg0, s32 *, 4) == 0) {
                goto block_44;
            }
            temp_r0_7 = M2C_FIELD(arg0, u8 *, 0x12) - 1;
            M2C_FIELD(arg0, u8 *, 0x11) = (u8) ((M2C_FIELD(arg0, u8 *, 0x11) - 1) * 2);
            M2C_FIELD(arg0, u8 *, 0x12) = temp_r0_7;
            if (temp_r0_7 != 0) {
                goto loop_9;
            }
        }
        if (var_r6 == 0) {
            goto block_22;
        }
        temp_r0_8 = *var_r5;
        var_r5 += 1;
        var_r6 -= 1;
        M2C_FIELD(arg0, u8 *, 0x11) = temp_r0_8;
        M2C_FIELD(arg0, u8 *, 0x12) = 8U;
        if ((s32) M2C_FIELD(arg0, s32 *, 4) > 0) {
            goto loop_8;
        }
    }
block_44:
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        goto block_50;
block_46:
        var_r1 = M2C_FIELD(arg0, s32 *, 0xC) + (*var_r5 << 8);
        goto block_48;
block_47:
        var_r1 = M2C_FIELD(arg0, s32 *, 0xC) + *var_r5;
block_48:
        var_r5 += 1;
        goto block_30;
block_49:
        return -4;
block_50:
        if (var_r6 <= 0x20U) {
            return 0;
        }
        var_r0 = -3;
        return var_r0;
    }
block_52:
    return 0;
}
