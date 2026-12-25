//! 0x001F248C sub_main_001F248C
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_main_001F3F88(...);

//! 0x001F248C sub_main_001F248C
extern "C" s32 sub_main_001F248C(u8 *arg0, u8 *arg1, u32 arg2) {
    u8 *arg1_c = arg1;
    s32 temp_r0_3;
    s32 temp_r0_9;
    s32 var_r0;
    s32 var_r1;
    u16 temp_r0_4;
    u16 temp_r0_7;
    u16 temp_r1;
    u8* temp_r1_2;
    u8* temp_r0_6;
    u32 var_r6;
    u16 var_r0_2;
    u8 *var_r5;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_5;
    u8 temp_r1_3;
    var_r6 = arg2;
    u8 temp_r0_8;
    { u8 rc = M2C_FIELD(arg0, u8 *, 0xF); temp_r0 = rc; }
    var_r5 = arg1_c;
    if (temp_r0 != 0) {
        if (temp_r0 != 8) {
            goto block_2;
        }
        temp_r0_2 = *var_r5;
        if (((temp_r0_2 & 0xF0) == 0x30)) {
            if (!(temp_r0_2 & 0xF)) {
block_2:
                u8* a_11 = var_r5;
                temp_r0_3 = sub_main_001F3F88(arg0 + 0xF, arg0 + 4, a_11, arg2, M2C_FIELD(arg0, s32 *, 8));
                var_r6 -= temp_r0_3;
                var_r5 = &var_r5[temp_r0_3];
                if (var_r6 != 0) {
                    goto block_3;
                }
return M2C_FIELD(arg0, u8 *, 0xF) != 0 ? -1 : M2C_FIELD(arg0, s32 *, 4);
            }
        }
block_16:
        var_r0 = -1;
        /* Duplicate return node #17. Try simplifying control flow for better match */
        return var_r0;
    }
block_3:
    if ((s32) M2C_FIELD(arg0, s32 *, 4) > 0) {
loop_4:
        if (M2C_FIELD(arg0, u8 *, 0xE) & 0x80) {
            if ((M2C_FIELD(arg0, u16 *, 0xC)) != 0) {
                temp_r0_5 = *var_r5;
                var_r5 += 1;
                var_r6 -= 1;
                do {
                    *M2C_FIELD(arg0, u8 **, 0)++ = temp_r0_5;
                    M2C_FIELD(arg0, u16 *, 0xC)--;
                    M2C_FIELD(arg0, s32 *, 4)--;
                } while (M2C_FIELD(arg0, u16 *, 0xC) != 0);
                if (var_r6 == 0) {
                    return M2C_FIELD(arg0, s32 *, 4);
                }
                goto block_22;
            }
            goto block_22;
        }
        if ((M2C_FIELD(arg0, u16 *, 0xC)) != 0) {
loop_20:
            temp_r0_6 = M2C_FIELD(arg0, u8 **, 0);
            temp_r1_3 = *var_r5;
            var_r5 += 1;
            var_r6 -= 1;
            M2C_FIELD(arg0, u8 **, 0) = (u8 *) (temp_r0_6 + 1);
            *temp_r0_6 = temp_r1_3;
            temp_r0_7 = M2C_FIELD(arg0, u16 *, 0xC) - 1;
            M2C_FIELD(arg0, u16 *, 0xC) = temp_r0_7;
            var_r1 = M2C_FIELD(arg0, s32 *, 4) - 1;
            M2C_FIELD(arg0, s32 *, 4) = var_r1;
            if (var_r6 == 0) {
                return var_r1;
            }
            if (temp_r0_7 != 0) {
                goto loop_20;
            }
        }
block_22:
        temp_r0_8 = *var_r5;
        var_r5 += 1;
        var_r6 -= 1;
        M2C_FIELD(arg0, u8 *, 0xE) = temp_r0_8;
        M2C_FIELD(arg0, u16 *, 0xC) = ((u16) (temp_r0_8 & 0x7F));
        if (temp_r0_8 & 0x80) {
            var_r0_2 = ((u16) (temp_r0_8 & 0x7F)) + 3;
            M2C_FIELD(arg0, u16 *, 0xC) = var_r0_2;
        } else {
            var_r0_2 = ((u16) (temp_r0_8 & 0x7F)) + 1;
            M2C_FIELD(arg0, u16 *, 0xC) = var_r0_2;
        }
        temp_r0_9 = M2C_FIELD(arg0, s32 *, 4);
        if ((s32) M2C_FIELD(arg0, u16 *, 0xC) > temp_r0_9) {
            if (M2C_FIELD(arg0, s32 *, 8) != 0) {
                M2C_FIELD(arg0, u16 *, 0xC) = (u16) temp_r0_9;
                goto block_29;
            }
            return -4;
        }
block_29:
        if (var_r6 != 0) {
            if (temp_r0_9 <= 0) {
                goto block_31;
            }
            goto loop_4;
        }
        return M2C_FIELD(arg0, s32 *, 4);
    }
block_31:
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        if (var_r6 > 0x20U) {
            var_r0 = -3;
            return var_r0;
        }
        /* Duplicate return node #37. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
