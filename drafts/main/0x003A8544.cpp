//@flags: fpregO2
#include <math.h>
//! 0x003A8544 sub_main_003A8544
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



static __forceinline void Part1(u8 *obj1, f32 temp_s5_4_1, f32 temp_s7_2_1, f32 temp_s10_2_1, f32 temp_s9_2_1) {
 u8 * obj1_in = obj1;
M2C_FIELD ( obj1_in , f32 * , 0x14 ) = temp_s5_4_1 ; M2C_FIELD ( obj1 , f32 * , 0x18 ) = temp_s7_2_1 ; { f32 * rt_7 = & M2C_FIELD ( obj1 , f32 * , 0x20 ) ; rt_7 [ 0 ] = temp_s10_2_1 ; rt_7 [ 1 ] = temp_s9_2_1 ; } 
}
extern "C" void sub_main_003A8544(u8 *arg0, u8 *arg1) {
    f32 temp_s3;
    f32 temp_s5;
    f32 temp_s4;
    f32 temp_s6;
    f32 temp_s0;
    temp_s3 = M2C_FIELD(arg1, f32 *, 0);
    temp_s5 = M2C_FIELD(arg1, f32 *, 4);
    temp_s4 = M2C_FIELD(arg1, f32 *, 8);
    temp_s6 = M2C_FIELD(arg1, f32 *, 0xC);
    {
        f32 fma0 = temp_s3 * temp_s3;
        temp_s0 = sqrtf((fma0) + (temp_s5 * temp_s5) + (temp_s4 * temp_s4) + (temp_s6 * temp_s6));
    }
    f32 temp_s2 = 1.0f / temp_s0;
    f32 temp_s3_2 = temp_s3 * temp_s2;
    f32 temp_s4_2 = temp_s4 * temp_s2;
    f32 temp_s12 = temp_s6 * temp_s2;
    f32 temp_s5_2 = temp_s5 * temp_s2;
    f32 temp_s6_2 = temp_s3_2 * temp_s3_2;
    f32 temp_s7 = temp_s5_2 * temp_s5_2;
    f32 temp_s8 = temp_s4_2 * temp_s4_2;
    f32 temp_s9 = temp_s3_2 * temp_s5_2;
    f32 temp_s10 = temp_s3_2 * temp_s4_2;
    f32 temp_s11 = temp_s12 * temp_s3_2;
    f32 temp_s3_3 = temp_s5_2 * temp_s4_2;
    f32 temp_s5_3 = temp_s12 * temp_s5_2;
    f32 temp_s12_2 = temp_s12 * temp_s4_2;
    f32 lenDiff = temp_s0 - 1.0f;
    f32 sum_yz = temp_s7 + temp_s8;
    f32 sum_xy = temp_s6_2 + temp_s7;
    f32 sum_xz = temp_s6_2 + temp_s8;
    f32 d_yz_wx = temp_s3_3 - temp_s11;
    f32 s_yz_wx = temp_s3_3 + temp_s11;
    f32 d_xy_wz = temp_s9 - temp_s12_2;
    f32 s_xy_wz = temp_s9 + temp_s12_2;
    f32 s_xz_wy = temp_s10 + temp_s5_3;
    f32 d_xz_wy = temp_s10 - temp_s5_3;
    f32 temp_s1 = 1.0f - (sum_xy * 2.0f);
    f32 temp_s7_2 = d_yz_wx * 2.0f;
    f32 temp_s5_4 = 1.0f - (sum_xz * 2.0f);
    f32 temp_s3_4 = 1.0f - (sum_yz * 2.0f);
    f32 temp_s8_2 = d_xy_wz * 2.0f;
    f32 temp_s6_3 = s_xz_wy * 2.0f;
    f32 temp_s11_2 = s_xy_wz * 2.0f;
    f32 temp_s10_2 = d_xz_wy * 2.0f;
    f32 temp_s9_2 = s_yz_wx * 2.0f;
    f32 temp_s2_2 = fabsf(lenDiff);
    M2C_FIELD(arg0, f32 *, 0) = temp_s3_4;
    M2C_FIELD(arg0, f32 *, 4) = temp_s8_2;
    M2C_FIELD(arg0, f32 *, 8) = temp_s6_3;
    M2C_FIELD(arg0, f32 *, 0x10) = temp_s11_2;
    Part1(arg0, temp_s5_4, temp_s7_2, temp_s10_2, temp_s9_2);
    M2C_FIELD(arg0, f32 *, 0x28) = temp_s1;
    if (M2C_BITWISE(s32, temp_s2_2) > 0x3C23D70A) {
        M2C_FIELD(arg0, f32 *, 0) = (f32) (temp_s3_4 * temp_s0);
        M2C_FIELD(arg0, f32 *, 0x10) = (f32) (temp_s11_2 * temp_s0);
        M2C_FIELD(arg0, f32 *, 0x20) = (f32) (temp_s10_2 * temp_s0);
        M2C_FIELD(arg0, f32 *, 4) = (f32) (temp_s8_2 * temp_s0);
        M2C_FIELD(arg0, f32 *, 0x14) = (f32) (temp_s5_4 * temp_s0);
        M2C_FIELD(arg0, f32 *, 8) = (f32) (temp_s6_3 * temp_s0);
        M2C_FIELD(arg0, f32 *, 0x18) = (f32) (temp_s7_2 * temp_s0);
        M2C_FIELD(arg0, f32 *, 0x24) = (f32) (temp_s9_2 * temp_s0);
        M2C_FIELD(arg0, f32 *, 0x28) = (f32) (temp_s1 * temp_s0);
    }
}
