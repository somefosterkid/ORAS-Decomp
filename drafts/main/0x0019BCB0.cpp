//@flags: O2
//! 0x0019BCB0 sub_main_0019BCB0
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



extern "C" void sub_main_0019BCB0(u8 *arg0, u8 *arg1, s32 arg2, f32 arg_s0) {
    f32 temp_s12;
    f32 temp_s13;
    f32 temp_s14;
    f32 temp_s14_2;
    f32 temp_s15;
    f32 temp_s15_2;
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s18;
    f32 temp_s19;
    f32 temp_s28;
    f32 temp_s28_c;
    f32 temp_s29;
    f32 temp_s30;
    f32 temp_s31;
    s32 var_r2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *var_r0;
    u8 *var_r1;
    u8 *var_r3;

    var_r0 = arg0;
    var_r1 = arg1;
    var_r2 = (s32) (arg2 + 3) >> 2;
    var_r3 = var_r0;
    do {
        f32 vl0 = M2C_FIELD(var_r0, f32 *, 0);
        f32 vl2 = M2C_FIELD(var_r0, f32 *, 4);
        f32 vl4 = M2C_FIELD(var_r0, f32 *, 8);
        f32 vl6 = M2C_FIELD(var_r0, f32 *, 0xC);
        f32 vl8 = M2C_FIELD(var_r0, f32 *, 0x10);
        f32 vl1 = M2C_FIELD(var_r1, f32 *, 0);
        f32 vl3 = M2C_FIELD(var_r1, f32 *, 4);
        f32 vl5 = M2C_FIELD(var_r1, f32 *, 8);
        f32 vl7 = M2C_FIELD(var_r1, f32 *, 0xC);
        f32 vl9 = M2C_FIELD(var_r1, f32 *, 0x10);
        temp_r0 = var_r0 + 0x10;
        temp_r1 = var_r1 + 0x10;
        temp_r0_2 = temp_r0 + 0x10;
        temp_r1_2 = temp_r1 + 0x10;
        M2C_FIELD(var_r3, f32 *, 0) = (f32) (vl0 + (vl1 * arg_s0));
        M2C_FIELD(var_r3, f32 *, 4) = (f32) (vl2 + (vl3 * arg_s0));
        M2C_FIELD(var_r3, f32 *, 8) = (f32) (vl4 + (vl5 * arg_s0));
        M2C_FIELD(var_r3, f32 *, 0xC) = (f32) (vl6 + (vl7 * arg_s0));
        temp_r3 = var_r3 + 0x10;
        temp_s12 = M2C_FIELD(var_r0, f32 *, 0x10) + (M2C_FIELD(var_r1, f32 *, 0x10) * arg_s0);
        temp_s13 = M2C_FIELD(temp_r0, f32 *, 4) + (M2C_FIELD(temp_r1, f32 *, 4) * arg_s0);
        temp_s16 = M2C_FIELD(temp_r0, f32 *, 0x10);
        temp_s17 = M2C_FIELD(temp_r0_2, f32 *, 4);
        temp_s18 = M2C_FIELD(temp_r0_2, f32 *, 8);
        temp_s19 = M2C_FIELD(temp_r0_2, f32 *, 0xC);
        var_r0 = temp_r0_2 + 0x10;
        temp_s14_2 = (M2C_FIELD(temp_r0, f32 *, 8)) + (M2C_FIELD(temp_r1, f32 *, 8) * arg_s0);
        temp_s15_2 = (M2C_FIELD(temp_r0, f32 *, 0xC)) + (M2C_FIELD(temp_r1, f32 *, 0xC) * arg_s0);
        temp_s28 = M2C_FIELD(temp_r1, f32 *, 0x10);
        temp_s28_c = temp_s28;
        temp_s29 = M2C_FIELD(temp_r1_2, f32 *, 4);
        temp_s30 = M2C_FIELD(temp_r1_2, f32 *, 8);
        temp_s31 = M2C_FIELD(temp_r1_2, f32 *, 0xC);
        var_r1 = temp_r1_2 + 0x10;
        M2C_FIELD(var_r3, f32 *, 0x10) = temp_s12;
        M2C_FIELD(temp_r3, f32 *, 4) = temp_s13;
        M2C_FIELD(temp_r3, f32 *, 8) = temp_s14_2;
        M2C_FIELD(temp_r3, f32 *, 0xC) = temp_s15_2;
        temp_r3_2 = temp_r3 + 0x10;
        M2C_FIELD(temp_r3, f32 *, 0x10) = (f32) (temp_s16 + (temp_s28_c * arg_s0));
        M2C_FIELD(temp_r3_2, f32 *, 4) = (f32) (temp_s17 + (temp_s29 * arg_s0));
        M2C_FIELD(temp_r3_2, f32 *, 8) = (f32) (temp_s18 + (temp_s30 * arg_s0));
        M2C_FIELD(temp_r3_2, f32 *, 0xC) = (f32) (temp_s19 + (temp_s31 * arg_s0));
        var_r3 = temp_r3_2 + 0x10;
        var_r2 -= 1;
    } while (var_r2 != 0);
}
