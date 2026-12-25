//! 0x0014A9BC sub_main_0014A9BC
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


extern "C" s32 sub_main_0014A53C(...);
extern "C" s32 sub_main_0014ABC8(...);
extern "C" s32 sub_main_001529D8(...);
extern "C" u32 *sub_main_00152B90(...);
extern "C" s32 sub_main_001671A0(...);
extern "C" s32 sub_main_0016AEAC(...);
extern "C" u32 *sub_main_00176AAC(...);







extern "C" s32 sub_main_0014A9BC(s32 unused, u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 arg1_c = arg1;
    s32 sp10;
    s32 sp18;
    u8 sp20;
    s32 sp2C;
    s32 temp_fp;
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_sl;
    s32 var_r0;
    u32 *temp_r0_2;
    u32 *temp_r0_5;
    u32 var_r4;
    u32 var_r4_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;

    temp_r5 = sub_main_001529D8(M2C_FIELD(arg0, s32 *, 4));
    if (!(arg3 & 4) || (var_r0 = sub_main_0014ABC8(unused, temp_r5, arg1_c, arg4, 0), (var_r0 != 0))) {
        if (arg3 & 8) {
            temp_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32), 0x10)(arg0, temp_r5);
            if (temp_r0 != 0) {
                sub_main_0014A53C(&sp2C, temp_r0);
                temp_r0_2 = sub_main_00152B90(&sp2C);
                if (temp_r0_2 != 0) {
                    var_r4 = 0;
                    if ((u32) *temp_r0_2 > 0U) {
loop_6:
                        if ((u32) *temp_r0_2 > var_r4) {
                            temp_r0_3 = (u8 *) (temp_r0_2 + (var_r4 * 8));
                            temp_r0_4 = temp_r0_3 + 4;
                            if (temp_r0_4 != 0) {
                                temp_sl = M2C_FIELD(temp_r0_3, s32 *, 4);
                                temp_fp = M2C_FIELD(temp_r0_4, s32 *, 4);
                                sp20 = 0;
                                sp18 = -1;
                                if (sub_main_0016AEAC(M2C_FIELD(arg0, s32 *, 4), temp_sl, &sp18) != 0) {
                                    if (sp20 != 0) {
                                        if (sub_main_001671A0(unused, temp_sl, temp_fp, arg1_c, arg4) != 0) {
                                            goto block_14;
                                        }
                                        goto block_16;
                                    }
                                    sp10 = arg2;
                                    if (!(arg3 & 8) || (sub_main_0014ABC8(unused, sub_main_001529D8(M2C_FIELD(arg0, s32 *, 4)), sp10, arg4, 1) != 0)) {
block_14:
                                        var_r4 += 1;
                                        if ((u32) *temp_r0_2 <= var_r4) {
                                            /* Duplicate return node #22. Try simplifying control flow for better match */
                                            return 1;
                                        }
                                        goto loop_6;
                                    }
                                    goto block_16;
                                }
                            }
                        }
                        goto block_16;
                    }
                    /* Duplicate return node #22. Try simplifying control flow for better match */
                    return 1;
                }
block_16:
                var_r0 = 0;
                /* Duplicate return node #17. Try simplifying control flow for better match */
                return var_r0;
            }
            temp_r0_5 = sub_main_00176AAC(M2C_FIELD(arg0, s32 *, 4), arg0);
            var_r4_2 = 0;
            if ((u32) *temp_r0_5 > 0U) {
loop_19:
                if (!(arg3 & 8) || (var_r0 = sub_main_0014ABC8(unused, sub_main_001529D8(M2C_FIELD(arg0, s32 *, 4)), arg1_c, arg4, 1), (var_r0 != 0))) {
                    var_r4_2 += 1;
                    if ((u32) *temp_r0_5 <= var_r4_2) {
                        /* Duplicate return node #22. Try simplifying control flow for better match */
                        return 1;
                    }
                    goto loop_19;
                }
                /* Duplicate return node #17. Try simplifying control flow for better match */
                return var_r0;
            }
            /* Duplicate return node #22. Try simplifying control flow for better match */
            return 1;
        }
        return 1;
    }
    return var_r0;
}
