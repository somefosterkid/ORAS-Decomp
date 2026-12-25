//@flags: fpreg
//! 0x00321D40 sub_main_00321D40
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


extern "C" s32 sub_main_003018C8(u16);

extern "C" u32 sub_main_00321D40(u8 *arg0, u16 *arg1) {
    s32 sp0;
    s32 sp4;
    u8 *sp8;
    s32 temp_fp;
    s32 temp_fp_c;
    s32 temp_r0_3;
    s32 temp_r7;
    s32 temp_r7_c;
    u16 *var_r0;
    u16 *var_r4;
    u16 *var_r5;
    u16 temp_r0;
    u16 temp_r0_2;
    u16 temp_r0_4;
    u16 temp_r0_5;
    u16 temp_r0_6;
    u16 temp_r0_7;
    u16 temp_r0_8;
    u16 var_r1;
    u32 var_r6;
    u8 *temp_r2;
    {
        s32 rc = M2C_FIELD(arg0, s32 *, 4);
        temp_r7 = rc;
    }
    temp_r7_c = temp_r7;
    var_r6 = M2C_FIELD((arg0 + 4), u32 *, 0x14);
loop_1:
    if ((temp_r0 = M2C_FIELD(arg1, u16 *, 0)) != 0) {
        if (!(temp_r0 != 0x2F)) {
            var_r6 = 0;
            arg1 = (u16 *)((u8 *)(arg1) + 2);
            goto loop_1;
        }
        if (!(temp_r0 != 0x2E)) {
            temp_r0_2 = M2C_FIELD(arg1, u16 *, 2);
            if (temp_r0_2 == 0x2E) {
                goto block_17;
            }
            if (!(temp_r0_2 != 0x2F)) {
                arg1 = (u16 *)((u8 *)(arg1) + 4);
                goto loop_1;
            }
            if (temp_r0_2 == 0) {
                return var_r6;
            }
        }
block_9:
        var_r0 = arg1;
loop_10:
        var_r1 = *var_r0;
        if (!(var_r1 == 0)) {
            if (!(var_r1 == 0x2F)) {
                var_r0 = (u16 *)((u8 *)(var_r0) + 2);
                goto loop_10;
            }
            var_r1 = 1;
        }
        temp_r2 = (u8 *) (temp_r7_c + (var_r6 * 0xC));
        var_r6 += 1;
        sp0 = (s32) var_r1;
        {
            u8 * temp_r2_in = temp_r2;
            sp8 = temp_r2_in;
        }
        sp4 = (s32) (var_r0 - arg1);
        if (!((u32) M2C_FIELD(temp_r2, u32 *, 8) <= var_r6)) {
loop_15:
            temp_r0_3 = *(s32 *)(temp_r7_c + (var_r6 * 0xC));
            if (temp_r0_3 & 0xFF000000) {
                goto block_22;
            }
            goto block_21;
block_17:
            temp_r0_4 = M2C_FIELD(arg1, u16 *, 4);
            if (!(temp_r0_4 == 0x2F)) {
                if (temp_r0_4 != 0) {
                    goto block_9;
                }
                return M2C_FIELD((temp_r7_c + (var_r6 * 0xC)), u32 *, 4);
            }
            arg1 = (u16 *)((u8 *)(arg1) + 6);
            var_r6 = M2C_FIELD((temp_r7_c + (var_r6 * 0xC)), u32 *, 4);
            goto loop_1;
block_21:
            if (sp0 == 0) {
block_22:
                var_r4 = (u16 *)(M2C_FIELD(arg0, u8 * *, 0x10) + (temp_r0_3 & ~0xFF000000));
                temp_r0_5 = M2C_FIELD(var_r4, u16 *, 0);
                if (!(temp_r0_5 != 0x2E)) {
                    if (M2C_FIELD(var_r4, u16 *, 2) != 0) {
                        goto block_25;
                    }
                    var_r6 += 1;
                    goto loop_15;
                }
block_25:
                u16 * arg1_in_2 = arg1;
                u16 * arg1_in = arg1_in_2;
                var_r5 = arg1_in;
                if (!(temp_r0_5 == 0)) {
                    do {
                        if (sub_main_003018C8(*var_r5++) != sub_main_003018C8(*var_r4++)) {
                            goto block_32;
                        }
                    } while (*var_r4 != 0);
                }
                temp_r0_8 = *var_r5;
                if (!(temp_r0_8 == 0x2F)) {
                    if (temp_r0_8 == 0) {
                        goto block_31;
                    }
                } else {
block_31:
                    goto block_37;
                }
block_32:
                if (!(!(*(s32 *)(temp_r7_c + (var_r6 * 0xC)) & 0xFF000000))) {
                    var_r6 = M2C_FIELD((temp_r7_c + (var_r6 * 0xC)), u32 *, 8);
                    goto block_35;
                }
            }
            var_r6 += 1;
block_35:
            if ((u32) M2C_FIELD(sp8, u32 *, 8) > var_r6) {
                goto loop_15;
            }
        }
        return -1U;
block_37:
        if (!(sp0 == 0)) {
            arg1 = arg1 + sp4 + 1;
            goto loop_1;
        }
    }
block_39:
    return var_r6;
}
