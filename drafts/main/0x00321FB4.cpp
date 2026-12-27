//! 0x00321FB4 sub_main_00321FB4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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



extern "C" f32 sub_main_00321FB4(u8 *arg0, u32 arg1, f32 arg_s0) {
    u8 * h1;
    f32 temp_s0;
    u8 *temp_r2;
    f32 temp_s2;
    f32 temp_s2_3;
    f32 temp_s3_2;
    f32 temp_s1_3;
    f32 temp_s4;
    f32 var_s0;
    u32 lo;
    u32 hi;
    u32 mid;
    f32 temp_s2_2;
    u8 *temp_r0;
    f32 temp_s3;
    f32 temp_s1;
    u8 *temp_r3;
    if (arg1 == 1 || arg_s0 <= M2C_FIELD(arg0, f32 *, 0)) {
        f32 h5 = M2C_FIELD(arg0, f32 *, 4);
        return h5;
    }
    temp_r2 = arg0 + (arg1 * 0xC);
    if (M2C_FIELD(temp_r2, f32 *, -0xC) <= arg_s0) {
        return M2C_FIELD(temp_r2, f32 *, -8);
    }
    lo = 0;
    hi = arg1 - 1;
    while ((lo != (hi - 1)) && (lo != hi)) {
        mid = (lo + hi) >> 1;
        if (arg_s0 <= M2C_FIELD((arg0 + (mid * 0xC)), f32 *, 0)) {
            hi = mid;
        } else {
            lo = mid;
        }
    }
    temp_r3 = arg0 + (hi * 0xC);
    s32 h4 = 0;
    temp_s1_3 = M2C_FIELD(temp_r3, f32 *, 0);
    temp_r0 = arg0 + (lo * 0xC);
    temp_s2_2 = arg_s0 - temp_s1_3;
    f32 eps = 0.001f;
    if ((-eps < temp_s2_2) && (temp_s2_2 < eps)) {
        h1 = temp_r3;
        u8 *nxt = h1;
        var_s0 = (hi < (u32) (arg1 - 1)) && (M2C_FIELD(temp_r3, f32 *, 0xC) == temp_s1_3) ? M2C_FIELD(nxt, f32 *, 0x10) : M2C_FIELD(temp_r3, f32 *, 4);
        return var_s0;
    }
    temp_s2_3 = M2C_FIELD(temp_r0, f32 *, h4);
    temp_s1 = arg_s0 - temp_s2_3;
    temp_s3_2 = 1.0f / (temp_s1_3 - temp_s2_3);
    temp_s4 = temp_s1 * temp_s1 * temp_s3_2;
    temp_s2 = temp_s4 * temp_s3_2;
    f32 h2 = M2C_FIELD(temp_r3, f32 *, 4);
    temp_s0 = temp_s1 * temp_s2;
    f32 h0 = M2C_FIELD(temp_r3, f32 *, 8);
    f32 h3 = M2C_FIELD(temp_r0, f32 *, 8);
    temp_s3 = temp_s3_2 * temp_s0;
    return ((((temp_s3 * 2.0f) - (temp_s2 * 3.0f)) + 1.0f) * M2C_FIELD(temp_r0, f32 *, 4)) + (h2 * ((temp_s3 * -2.0f) + (temp_s2 * 3.0f))) + (h3 * ((temp_s0 - (temp_s4 * 2.0f)) + temp_s1)) + (h0 * (temp_s0 - temp_s4));
}
