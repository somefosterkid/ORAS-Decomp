//@flags: fpregO2
//! DllField:0x00065F18 sub_DllField_00065F18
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


extern "C" s32 sub_DllField_00000B70(float *, float *, float);
extern "C" s32 sub_DllField_0009224C(float *, s32);


extern "C" u8 *sub_DllField_00065F18(u8 *arg0, s32 arg1, f32 arg_s0) {
    u8 * h2 = arg0;
    f32 h1;
    f32 tyz_in;
    f32 sp10;
    f32 h5 = 40.743664f;
    f32 spC;
    f32 v[3];
    f32 tyz;
    sub_DllField_00000B70(&sp10, &spC, arg_s0 * 40.743664f * 0.024543693f * h5);
    f32 t = 1.0f - spC;
    sub_DllField_0009224C(v, arg1);
    f32 ty;
    f32 x = v[0];
    f32 y = v[1];
    f32 h3 = (f32) (t * x);
    ty = y * t;
    f32 xx = x * x;
    f32 z = v[2];
    f32 txy = ((f32) (t * x)) * y;
    f32 yy = y * y;
    f32 txz = (h3) * z;
    tyz = ty * z;
    f32 m0 = spC + t * xx;
    f32 m1 = txy - sp10 * z;
    f32 m2 = txz + sp10 * y;
    f32 m4 = txy + sp10 * z;
    f32 m5 = spC + t * yy;
    tyz_in = tyz;
    f32 m6 = tyz - sp10 * x;
    f32 m9 = tyz_in + sp10 * x;
    txy = txz - y * sp10;
    z = spC + ((f32) (z * z)) * t;
    M2C_FIELD(arg0, f32 *, 4) = m1;
    M2C_FIELD(arg0, f32 *, 0) = m0;
    M2C_FIELD(arg0, f32 *, 8) = m2;
    f32 h4 = 0.0f;
    {
        f32 *at_3 = &M2C_FIELD(arg0, f32 *, 0xC);
        *at_3 = 0.0f;
    }
    u8 * h6 = arg0;
    M2C_FIELD(h6, f32 *, 0x10) = m4;
    h1 = h4;
    M2C_FIELD(h6, f32 *, 0x14) = m5;
    M2C_FIELD(h6, f32 *, 0x18) = m6;
    M2C_FIELD(h6, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(h6, f32 *, 0x20) = txy;
    u8 * h0 = h6;
    M2C_FIELD(h0, f32 *, 0x24) = m9;
    M2C_FIELD(h6, f32 *, 0x28) = z;
    M2C_FIELD(h6, f32 *, 0x2C) = h1;
    return h2;
}
