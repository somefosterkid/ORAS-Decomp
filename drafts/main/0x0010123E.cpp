//@flags: O2
//! 0x0010123E sub_main_0010123E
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


extern "C" s32 sub_main_002FFC3C(...);

extern "C" s32 sub_main_0010123E(u8 *arg2, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp18;
    s32 sp10;
    s32 sp0;
    s32 sp4;
    s16 **temp_r0;
    s16 *var_r6;
    s16 temp_r0_2;
    s32 var_r0;
    s32 var_r5;
    s32 var_r7;

    var_r6 = 0;
    var_r5 = 0;
    sp4 = M2C_FIELD(arg2, s32 *, 4);
    var_r7 = M2C_FIELD(arg2, s32 *, 8);
    sp0 = M2C_FIELD(arg2, s32 (**)(s32), 0x18)(sp10);
    if ((sp18 | arg6) != 0) {

    } else {
loop_3:
        if (M2C_FIELD(arg2, s32 (**)(s32), 0x20)(sp0) != 0) {
            var_r5 += 1;
            sp0 = M2C_FIELD(arg2, s32 (**)(s32), 0x18)(sp10);
            goto loop_3;
        }
    }
    if ((sp0 + 1) != 0) {
        if ((sp4 << 0x1F) != 0) {

        } else {
            temp_r0 = M2C_FIELD(arg2, s16 ***, 0);
            var_r6 = *temp_r0;
        }
loop_13:
        if ((var_r7 > 0) && ((sp0 + 1) != 0)) {
            if (sp18 != 0) {
                if (sub_main_002FFC3C(sp18, arg4, arg5, sp0) == 0) {

                } else {
                    goto block_10;
                }
            } else if ((arg6 != 0) || (M2C_FIELD(arg2, s32 (**)(s32), 0x20)(sp0) == 0)) {
block_10:
                if ((sp4 << 0x1F) == 0) {
                    *var_r6 = (s16) sp0;
                    var_r6 += 2;
                }
                var_r7 -= 1;
                var_r5 += 1;
                sp0 = M2C_FIELD(arg2, s32 (**)(s32), 0x18)(sp10);
                goto loop_13;
            }
        }
        M2C_FIELD(arg2, s32 (**)(s32), 0x1C)(sp10);
        temp_r0_2 = ((u32) (sp4 << 0x1F) >> 0x1F) | arg6;
        if (temp_r0_2 == 0) {
            *var_r6 = temp_r0_2;
        }
        if (((s32) M2C_FIELD(arg2, s32 *, 8) <= var_r7) || ((arg6 != 0) && (var_r7 != 0))) {
            var_r0 = -2;
        } else {
            var_r0 = var_r5;
        }
    } else {
        var_r0 = -1;
    }
    return var_r0;
}
