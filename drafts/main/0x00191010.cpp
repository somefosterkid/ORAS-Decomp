//! 0x00191010 sub_main_00191010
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



extern "C" s32 sub_main_00191010(u8 *arg0, s16 *arg1, s32 arg2) {
    s16 *arg1_c = arg1;
    s16 *var_r4;
    s32 var_r0;
    s32 var_r2;
    s32 var_r5;
    s32 var_r6;
    s8 temp_r3;
    u8 *var_r0_2;
    u8 temp_ip;

    var_r0_2 = arg0;
    var_r6 = 0;
    var_r4 = arg1_c;
    var_r5 = 0;
    var_r2 = arg2 - 1;
loop_9:
    temp_r3 = M2C_FIELD(var_r0_2, s8 *, 0);
    if ((temp_r3 != 0) && (var_r2 != 0)) {
        if (var_r5 != 0) {
            goto block_28;
        }
        if ((u32) (u8) temp_r3 < 0x80U) {
            *var_r4 = (s16) (s8) (u8) temp_r3;
            var_r2 -= 1;
            var_r4 += 2;
            goto block_7;
        }
        if ((u32) ((u8) temp_r3 - 0xC2) <= 0x1DU) {
            var_r0_2 += 1;
            var_r2 -= 1;
            *var_r4 = ((u8) *var_r0_2 + (((u32) (temp_r3 << 0x18) >> 0x12) - 0x3000)) - 0x80;
            var_r4 += 2;
            goto block_7;
        }
        if ((u32) ((u8) temp_r3 - 0xE0) <= 0xFU) {
            temp_ip = M2C_FIELD(var_r0_2, u8 *, 1);
            var_r0_2 += 2;
            var_r2 -= 1;
            *var_r4 = ((u8) *var_r0_2 + (((temp_r3 << 0xC) - 0xE0000) + (temp_ip << 6))) - 0x2080;
            var_r4 += 2;
block_7:
            var_r6 += 1;
        } else {
            if (((u32) ((u8) temp_r3 - 0xF0) > 4U) && ((u32) ((u8) temp_r3 - 0xC0) > 1U)) {
                if (((u32) ((u8) temp_r3 - 0xF5) > 2U) && ((u32) ((u8) temp_r3 - 0xF8) > 3U)) {
                    if ((u32) ((u8) temp_r3 - 0xFC) > 1U) {

                    }
                }
            }
            var_r5 = 1;
        }
        var_r0_2 += 1;
        goto loop_9;
    }
    if (var_r5 == 0) {
        var_r0 = var_r6 + 1;
    } else {
block_28:
        var_r4 = arg1_c;
        var_r0 = -1;
    }
    *var_r4 = 0;
    return var_r0;
}
