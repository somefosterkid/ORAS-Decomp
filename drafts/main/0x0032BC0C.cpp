//@flags: fpregO2
#include <math.h>
//! 0x0032BC0C sub_main_0032BC0C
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



extern "C" void sub_main_0032BC0C(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3, f32 arg_s0, f32 *arg4) {
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s3;
    f32 temp_s4;
    f32 temp_s2;
    f32 temp_s4_3;
    f32 temp_s5;
    f32 temp_s5_2;
    f32 temp_s6;
    f32 temp_s6_2;
    f32 var_s1;
    f32 var_s3;
    f32 var_s3_2;
    f32 var_s4;
    f32 var_s5;
    f32 var_s5_2;
    var_s1 = 0.0f;
    u8 * h13 = arg0;
    temp_s2 = M2C_FIELD(h13, f32 *, 0x24);
    var_s3 = M2C_FIELD(arg3, f32 *, 0);
    var_s4 = M2C_FIELD(arg3, f32 *, 4);
    var_s5 = M2C_FIELD(arg3, f32 *, 8);
    f32 h0 = temp_s2;
    if (h0 == var_s1) {
        *arg4 = 1.0f;
        return;
    }
    f32 h1 = arg_s0;
    if (arg_s0 > var_s1) {
        temp_s6 = 1.0f / h1;
        var_s3 *= temp_s6;
        var_s4 *= temp_s6;
        var_s5 *= temp_s6;
    }
    f32 h2 = 0.03125f;
    f32 h6 = (f32) M2C_FIELD(arg2, u8 *, 0x29);
    temp_s0 = h6 * h2;
    u8 * h12 = arg1;
    if (arg_s0 > var_s1) {
        arg_s0 = M2C_FIELD(arg1, f32 *, 0x3C);
        temp_s6 = M2C_FIELD(arg2, f32 *, 0x10);
        f32 h7 = M2C_FIELD(arg1, f32 *, 0x40);
        f32 v_14 = M2C_FIELD(arg2, f32 *, 0x14);
        f32 h9 = M2C_FIELD(arg2, f32 *, 0xC);
        f32 ahead_2 = M2C_FIELD(arg1, f32 *, 0x44);
        f32 h5 = var_s5;
        var_s3_2 = -((var_s3 * h9) + (temp_s6 * var_s4) + (v_14 * h5));
        var_s5_2 = -((arg_s0 * var_s3) + (var_s4 * h7) + (ahead_2 * h5));
    } else {
        temp_s3 = M2C_FIELD(arg2, f32 *, 0xC);
        f32 h4 = temp_s3 * temp_s3;
        temp_s4 = M2C_FIELD(arg2, f32 *, 0x10);
        temp_s5 = M2C_FIELD((arg2 + 0x10), f32 *, 4);
        var_s3_2 = -sqrtf((h4) + (temp_s5 * temp_s5) + (temp_s4 * temp_s4));
        u8 * h8 = h12;
        f32 temp_s4_2 = M2C_FIELD(h8, f32 *, 0x3C);
        f32 h3 = temp_s4_2 * temp_s4_2;
        temp_s5_2 = M2C_FIELD(h8, f32 *, 0x40);
        temp_s6_2 = M2C_FIELD((h8 + 0x40), f32 *, 4);
        var_s5_2 = sqrtf((h3) + (temp_s6_2 * temp_s6_2) + (temp_s5_2 * temp_s5_2));
    }
    temp_s0_2 = var_s3_2 * temp_s0;
    temp_s4_3 = var_s5_2 * temp_s0;
    if (temp_s4_3 > h0) {
    } else {
        if (temp_s0_2 >= h0) {
            var_s1 = 65535.0f;
        } else {
            h2 = h0;
            f32 h10 = h2 - temp_s0_2;
            f32 h11 = h2 - temp_s4_3;
            var_s1 = (h11) / (h10);
        }
    }
    *arg4 = var_s1;
}
