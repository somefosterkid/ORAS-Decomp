//! 0x003CA5DC sub_main_003CA5DC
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


#include "Vec3.h"
extern "C" s32 sub_main_001484D4(f32 *out, const f32 *v);
extern "C" s32 sub_main_002DC010(Vec3 *out, const Vec3 *a, const Vec3 *b);
extern "C" s32 sub_main_003CA104(Vec3 *, Vec3 *, u8 *, s32, f32);



extern "C" void sub_main_003CA5DC(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3, f32 arg_s0, u8 *arg4, u8 *arg5) {
    u8 * h2 = arg0;
    u8 * arg1_l = arg1;
    u8 * arg3_l = arg3;
    u8 *arg5_c = arg5;
    Vec3 sp0;
    Vec3 spC;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s18;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 temp_s2;
    f32 temp_s2_2;
    u8 *temp_r6;
    u8 *temp_r7;
    temp_s16 = M2C_FIELD(arg1_l, f32 *, 0x28);
    temp_s17 = M2C_FIELD((arg1_l + 0x28), f32 *, 4);
    temp_s18 = M2C_FIELD((arg1_l + 0x28), f32 *, 8);
    temp_s2 = M2C_FIELD(h2, f32 *, 0x10) - temp_s16;
    temp_s1 = M2C_FIELD(arg0, f32 *, 0x14) - temp_s17;
    temp_s0 = M2C_FIELD(arg0, f32 *, 0x18) - temp_s18;
    M2C_FIELD(arg3_l, f32 *, 0) = temp_s2;
    M2C_FIELD(arg3_l, f32 *, 4) = temp_s1;
    M2C_FIELD(arg3_l, f32 *, 8) = temp_s0;
    u8 *arg2_c = arg2;
    M2C_FIELD(arg2_c, f32 *, 0) = temp_s2;
    M2C_FIELD(arg2_c, f32 *, 4) = temp_s1;
    u8 * h1 = arg2_c;
    M2C_FIELD((h1 + 4), f32 *, 4) = temp_s0;
    sub_main_001484D4((f32 *)arg3_l, (const f32 *)arg3_l);
    temp_r6 = arg0 + 0x1C;
    temp_r7 = arg1_l + 0x34;
    {
        f32 *at_6 = &M2C_FIELD(arg2_c, f32 *, 0);
        *at_6 = (f32) (M2C_FIELD(arg2_c, f32 *, 0) * arg_s0);
    }
    {
        f32 *rt_6 = &M2C_FIELD(arg2_c, f32 *, 4);
        rt_6[0] = (f32) (M2C_FIELD(arg2_c, f32 *, 4) * arg_s0);
        rt_6[1] = (f32) (M2C_FIELD(arg2_c, f32 *, 8) * arg_s0);
    }
    temp_s1_2 = M2C_FIELD(arg2_c, f32 *, 0) + temp_s16;
    temp_s0_2 = M2C_FIELD(arg2_c, f32 *, 4) + temp_s17;
    temp_s2_2 = M2C_FIELD(arg2_c, f32 *, 8) + temp_s18;
    sp0.x = temp_s1_2;
    u8 * temp_r6_in = temp_r6;
    sp0.y = temp_s0_2;
    sp0.z = temp_s2_2;
    f32 temp_s0_2_in = temp_s0_2;
    M2C_FIELD(arg2_c, f32 *, 0) = temp_s1_2;
    M2C_FIELD(arg2_c, f32 *, 4) = temp_s0_2_in;
    M2C_FIELD((arg2_c + 4), f32 *, 4) = temp_s2_2;
    spC = M2C_FIELD(temp_r6_in, Vec3 *, 0);
    f32 c0 = M2C_FIELD(temp_r7, f32 *, 0);
    f32 c1 = M2C_FIELD(temp_r7, f32 *, 4);
    f32 c2 = M2C_FIELD(temp_r7, f32 *, 8);
    sp0.x = c0;
    sp0.y = c1;
    sp0.z = c2;
    sub_main_003CA104(&sp0, &spC, arg4, 0, arg_s0);
    sub_main_002DC010((Vec3 *)arg5_c, (const Vec3 *)arg3_l, (const Vec3 *)arg4);
    sub_main_001484D4((f32 *)arg5_c, (const f32 *)arg5_c);
    u8 * h0 = arg5_c;
    sub_main_002DC010((Vec3 *)arg4, (const Vec3 *)h0, (const Vec3 *)arg3_l);
}
