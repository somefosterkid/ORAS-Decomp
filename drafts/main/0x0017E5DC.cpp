//@flags: O2
//! 0x0017E5DC sub_main_0017E5DC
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



static inline s32 ihget_ub_main_0017E5DC_0_c(u8 * p) { return M2C_FIELD(p, s32 *, 4); }
static inline u16 ihget_ub_main_0017E5DC_1_c(u8 * p) { return M2C_FIELD(p, u16 *, 2); }
static inline u8 ihget_ub_main_0017E5DC_2_c(u8 * p) { return M2C_FIELD(p, u8 *, 0x14); }
static inline u16 ihget_ub_main_0017E5DC_3_c(u8 * p) { return M2C_FIELD(p, u16 *, 0x10); }
extern "C" s32 sub_main_0017E5DC(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 arg4_c = arg4;
    s16 temp_r1_2;
    s32 var_hi;
    u32 temp_r3;
    u32 temp_r4_2;
    u32 temp_r4_3;
    u32 temp_sl;
    u32 var_r4_2;
    u8 **var_r3_2;
    u8 *temp_ip;
    u8 *temp_r1;
    u8 *temp_r1_3;
    u8 *temp_r4;
    u8 *temp_r4_c;
    u8 *var_r3;
    u8 *var_r3_3;
    u8 *var_r4;
    u8 *var_r5;
    u8 *var_r6;
    u8 *var_r8;
    u8 *var_sl;

    var_r6 = (u8 *) (arg2 - 0x10);
    var_r8 = ihget_ub_main_0017E5DC_0_c(arg1) + (arg1 + 0x10);
    var_r5 = (u8 *) (arg2 + arg3);
    var_r3 = M2C_FIELD(arg1, u8 **, 8);
    temp_r4 = arg1 - ((u32) (ihget_ub_main_0017E5DC_1_c(arg1) << 0x11) >> 0x19);
    temp_r4_c = temp_r4;
    temp_r1 = M2C_FIELD(arg1, u8 **, 0xC);
    if (var_r3 != 0) {
        M2C_FIELD(var_r3, u8 **, 0xC) = temp_r1;
    } else {
        M2C_FIELD(arg0, u8 **, 0) = temp_r1;
    }
    temp_sl = var_r6 - temp_r4_c;
    if (temp_r1 != 0) {
        M2C_FIELD(temp_r1, u8 **, 8) = var_r3;
    } else {
        M2C_FIELD(arg0, u8 **, 4) = var_r3;
    }
    temp_ip = var_r6;
    if (temp_sl >= 0x14U) {
        if ((arg4_c == 0) && (ihget_ub_main_0017E5DC_2_c(arg0) == 0)) {
            goto block_17;
        }
        M2C_FIELD(temp_r4_c, s16 *, 0) = 0x4652;
        M2C_FIELD(temp_r4_c, s16 *, 2) = 0;
        M2C_FIELD(temp_r4_c, u8 **, 0xC) = 0;
        M2C_FIELD(temp_r4_c, u8 **, 8) = var_r3;
        M2C_FIELD(temp_r4_c, s32 *, 4) = (s32) (temp_sl - 0x10);
        if (var_r3 != 0) {
            var_sl = M2C_FIELD(var_r3, u8 **, 0xC);
            M2C_FIELD(var_r3, u8 **, 0xC) = temp_r4_c;
        } else {
            var_sl = M2C_FIELD(arg0, u8 **, 0);
            M2C_FIELD(arg0, u8 **, 0) = temp_r4_c;
        }
        M2C_FIELD(temp_r4_c, u8 **, 0xC) = var_sl;
        var_r3 = temp_r4_c;
        if (var_sl != 0) {
            M2C_FIELD(var_sl, u8 **, 8) = temp_r4_c;
        } else {
            M2C_FIELD(arg0, u8 **, 4) = temp_r4_c;
        }
    } else {
block_17:
        var_r6 = temp_r4_c;
    }
    temp_r4_2 = var_r8 - var_r5;
    if (temp_r4_2 >= 0x14U) {
        if ((arg4_c == 1) && (ihget_ub_main_0017E5DC_2_c(arg0) == 0)) {
            goto block_29;
        }
        M2C_FIELD(var_r5, s16 *, 0) = 0x4652;
        M2C_FIELD(var_r5, s16 *, 2) = 0;
        M2C_FIELD(var_r5, u8 **, 0xC) = 0;
        M2C_FIELD(var_r5, u8 **, 8) = var_r3;
        M2C_FIELD(var_r5, s32 *, 4) = (s32) (temp_r4_2 - 0x10);
        if (var_r3 != 0) {
            var_r4 = M2C_FIELD(var_r3, u8 **, 0xC);
            M2C_FIELD(var_r3, u8 **, 0xC) = var_r5;
        } else {
            var_r4 = M2C_FIELD(arg0, u8 **, 0);
            M2C_FIELD(arg0, u8 **, 0) = var_r5;
        }
        M2C_FIELD(var_r5, u8 **, 0xC) = var_r4;
        if (var_r4 != 0) {
            M2C_FIELD(var_r4, u8 **, 8) = var_r5;
        } else {
            M2C_FIELD(arg0, u8 **, 4) = var_r5;
        }
    } else {
block_29:
        var_r5 = var_r8;
    }
    temp_r4_3 = var_r5 - var_r6;
    temp_r3 = M2C_FIELD(arg0, s32 *, -4) & 1;
    var_hi = temp_r3 > 0U;
    if (temp_r3 != 0) {
        var_r8 = 0;
        var_hi = temp_r4_3 > 3U;
    }
    if (var_hi) {
        var_r3_2 = (u8 **) (var_r6 - 4);
        if ((s32) (temp_r4_3 << 0x1D) < 0) {
            var_r3_2 += 4;
            *var_r3_2 = var_r8;
        }
        var_r4_2 = temp_r4_3 >> 3;
        if (var_r4_2 != 0) {
            do {
                M2C_FIELD(var_r3_2, u8 **, 4) = var_r8;
                var_r4_2 -= 1;
                var_r3_2 += 8;
                *var_r3_2 = var_r8;
            } while (var_r4_2 != 0);
        }
    }
    M2C_FIELD(temp_ip, s16 *, 0) = 0x5544;
    M2C_FIELD(temp_ip, u8 **, 8) = 0;
    M2C_FIELD(temp_ip, s32 *, 4) = (s32) ((var_r5 - temp_ip) - 0x10);
    M2C_FIELD(temp_ip, u8 **, 0xC) = 0;
    temp_r1_2 = ((arg4_c << 0xF) & ~0x7F00) | (((temp_ip - var_r6) & 0x7F) << 8);
    M2C_FIELD(temp_ip, s16 *, 2) = temp_r1_2;
    M2C_FIELD(temp_ip, s16 *, 2) = (s16) ((temp_r1_2 & ~0xFF) | (u8) ihget_ub_main_0017E5DC_3_c(arg0));
    temp_r1_3 = M2C_FIELD(arg0, u8 **, 0xC);
    M2C_FIELD(temp_ip, u8 **, 8) = temp_r1_3;
    if (temp_r1_3 != 0) {
        var_r3_3 = M2C_FIELD(temp_r1_3, u8 **, 0xC);
        M2C_FIELD(temp_r1_3, u8 **, 0xC) = temp_ip;
    } else {
        var_r3_3 = M2C_FIELD(arg0, u8 **, 8);
        M2C_FIELD(arg0, u8 **, 8) = temp_ip;
    }
    M2C_FIELD(temp_ip, u8 **, 0xC) = var_r3_3;
    if (var_r3_3 != 0) {
        M2C_FIELD(var_r3_3, u8 **, 8) = temp_ip;
    } else {
        M2C_FIELD(arg0, u8 **, 0xC) = temp_ip;
    }
    return arg2;
}
