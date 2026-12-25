//@flags: O2
//! 0x00102E4A sub_main_00102E4A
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



extern "C" u16 *sub_main_00102E4A(u16 *arg0, s32 arg1, u16 **arg2) {
    s32 var_r3;
    s32 var_r3_2;
    u16 *temp_r6;
    u16 *var_r0;
    u16 temp_r4;
    u16 temp_r4_2;
    u16 temp_r6_2;
    u16 temp_r7;

    var_r0 = arg0;
    if (var_r0 == 0) {
        var_r0 = *arg2;
        if (var_r0 != 0) {
            goto loop_10;
        }
        /* Duplicate return node #16. Try simplifying control flow for better match */
        
    }
loop_10:
    temp_r6_2 = *var_r0;
    if (temp_r6_2 == 0) {
        goto block_15;
    }
    var_r3 = 0;
loop_6:
    temp_r4 = *(s32 *)(arg1 + (var_r3 * 2));
    if (temp_r4 == 0) {
        goto block_12;
    }
    if (temp_r4 != temp_r6_2) {
        var_r3 += 1;
        goto loop_6;
    }
    if (*(s32 *)(arg1 + (var_r3 * 2)) != 0) {
        var_r0 += 2;
        goto loop_10;
    }
block_12:
    if (temp_r6_2 != 0) {
        temp_r6 = var_r0;
loop_14:
        var_r3_2 = 0;
loop_19:
        temp_r4_2 = *(s32 *)(arg1 + (var_r3_2 * 2));
        if (temp_r4_2 == 0) {
            goto block_24;
        }
        temp_r7 = *var_r0;
        if (temp_r4_2 != temp_r7) {
            var_r3_2 += 1;
            goto loop_19;
        }
        if (*(s32 *)(arg1 + (var_r3_2 * 2)) != 0) {
            if (temp_r7 != 0) {
                *var_r0 = 0;
                *arg2 = var_r0 + 2;
            } else {
                goto block_25;
            }
        } else {
block_24:
            var_r0 += 2;
            if (*var_r0 == 0) {
block_25:
                *arg2 = 0;
            } else {
                goto loop_14;
            }
        }
        
    }
block_15:
    var_r0 = 0;
    *arg2 = 0;
    
}
