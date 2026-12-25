//@flags: fpregO2
//! DllSparring:0x00013818 sub_DllSparring_00013818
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


extern "C" s32 sub_DllSparring_000006A8(f32, f32);

static inline f32 ihget_parring_00013818_0_c(u8 * p) { return M2C_FIELD(p, f32 *, 0xBC); }
static inline f32 ihget_parring_00013818_1_c(u8 * p) { return M2C_FIELD(p, f32 *, 0xC0); }
static inline f32 ihget_parring_00013818_2_c(u8 * p) { return M2C_FIELD(p, f32 *, 0xB0); }
static inline f32 ihget_parring_00013818_3_c(u8 * p) { return M2C_FIELD(p, f32 *, 0xB4); }
extern "C" s32 sub_DllSparring_00013818(u8 *arg0) {
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s1;
    f32 var_s1;
    f32 temp_ret;
    f32 vl1 = ihget_parring_00013818_0_c(arg0);
    u8 *arg0_s = arg0;
    f32 vl0 = ihget_parring_00013818_1_c(arg0_s);
    temp_s1 = ihget_parring_00013818_2_c(arg0_s);
    temp_s0 = vl0 + (temp_s1 * 2.0f);
    var_s1 = vl1 + temp_s1;
    f32 vs2 = var_s1;
    f32 vs3 = temp_s0;
    M2C_FIELD(arg0_s, f32 *, 0xBC) = vs2;
    M2C_FIELD(arg0_s, f32 *, 0xC0) = vs3;
    if (M2C_BITWISE(s32, var_s1) >= 0x43B40000) {
        var_s1 -= 360.0f;
        M2C_FIELD(arg0_s, f32 *, 0xBC) = var_s1;
    }
    if (M2C_BITWISE(s32, temp_s0) >= 0x43B40000) {
        M2C_FIELD(arg0_s, f32 *, 0xC0) = (f32) (temp_s0 - 360.0f);
    }
    temp_ret = sub_DllSparring_000006A8(var_s1 * 0.7111111f, var_s1);
    sub_DllSparring_000006A8(ihget_parring_00013818_1_c(arg0_s) * 0.7111111f, temp_ret);
    temp_s0_2 = M2C_FIELD((arg0_s + 0xB4), f32 *, 4) * temp_ret;
    f32 vs5 = 0.0f;
    f32 vs5_in = vs5;
    M2C_FIELD(arg0_s, f32 *, 0x1C) = temp_ret * ihget_parring_00013818_3_c(arg0_s);
    f32 vs4 = temp_s0_2;
    {
        f32 *at_4 = &M2C_FIELD(arg0_s, f32 *, 0x20);
        *at_4 = vs4;
    }
    M2C_FIELD(arg0_s, f32 *, 0x24) = vs5_in;
    return 0;
}
