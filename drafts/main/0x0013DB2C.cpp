//! 0x0013DB2C sub_main_0013DB2C
#include "types.h"
#include "Vec3.h"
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



extern "C" void sub_main_0013DB2C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5) {
    f32 uninit_s16;
    f32 uninit_s17;
    s32 sp4;
    s32 sp8;
    s32 sp1C;
    s32 sp20;
    f32 sp0;
    s32 spC;
    f32 sp18;
    f32 sp24;
    s32 sp28;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 temp_s2;
    f32 temp_s3;
    f32 temp_s4;
    f32 temp_s5;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_sb;
    s32 temp_sb_2;
    s32 temp_sl;

    temp_r8 = (arg1 * 4) + 0xA8;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44);
    temp_sb = (arg1 * 4) + 0x9C;
    temp_sl = (arg1 * 4) + 0x90;
    M2C_FIELD(&sp24, Vec3 *, 0).Set(M2C_FIELD((temp_r0 + ((temp_sl + arg3) * 4)), f32 *, 0), (f32) M2C_FIELD((temp_r0 + ((temp_sb + arg3) * 4)), f32 *, 0), (f32) M2C_FIELD((temp_r0 + ((temp_r8 + arg3) * 4)), f32 *, 0));
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x44);
    M2C_FIELD(&sp18, Vec3 *, 0).Set(M2C_FIELD((temp_r0_2 + ((temp_sl + arg4) * 4)), f32 *, 0), (f32) M2C_FIELD((temp_r0_2 + ((temp_sb + arg4) * 4)), f32 *, 0), (f32) M2C_FIELD((temp_r0_2 + ((temp_r8 + arg4) * 4)), f32 *, 0));
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x44);
    temp_sb_2 = (arg2 * 4) + 0xA8;
    temp_r8_2 = (arg2 * 4) + 0x9C;
    temp_r7 = (arg2 * 4) + 0x90;
    M2C_FIELD(&spC, Vec3 *, 0).Set((f32) M2C_FIELD((temp_r0_3 + ((temp_r7 + arg3) * 4)), f32 *, 0), (f32) M2C_FIELD((temp_r0_3 + ((temp_r8_2 + arg3) * 4)), f32 *, 0), (f32) M2C_FIELD((temp_r0_3 + ((temp_sb_2 + arg3) * 4)), f32 *, 0));
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x44);
    M2C_FIELD(&sp0, Vec3 *, 0).Set(M2C_FIELD((temp_r0_4 + ((temp_r7 + arg4) * 4)), f32 *, 0), (f32) M2C_FIELD((temp_r0_4 + ((temp_r8_2 + arg4) * 4)), f32 *, 0), (f32) M2C_FIELD((temp_r0_4 + ((temp_sb_2 + arg4) * 4)), f32 *, 0));
    temp_s0 = M2C_FIELD(&sp28, f32 *, 0);
    temp_s1 = M2C_FIELD(&sp28, f32 *, 4);
    temp_s2 = sp24 + (uninit_s16 * (sp18 - sp24));
    temp_s0_2 = temp_s0 + (uninit_s16 * (sp1C - temp_s0));
    temp_s1_2 = temp_s1 + (uninit_s16 * (sp20 - temp_s1));
    temp_s3 = M2C_FIELD(&spC, f32 *, 0);
    temp_s4 = M2C_FIELD(&spC, f32 *, 4);
    temp_s5 = M2C_FIELD(&spC, f32 *, 8);
    M2C_FIELD(arg5, f32 *, 0) = (f32) (temp_s2 + (uninit_s17 * ((temp_s3 + (uninit_s16 * (sp0 - temp_s3))) - temp_s2)));
    M2C_FIELD(arg5, f32 *, 4) = (f32) (temp_s0_2 + (uninit_s17 * ((temp_s4 + (uninit_s16 * (sp4 - temp_s4))) - temp_s0_2)));
    M2C_FIELD((arg5 + 4), f32 *, 4) = (f32) (temp_s1_2 + (uninit_s17 * ((temp_s5 + (uninit_s16 * (sp8 - temp_s5))) - temp_s1_2)));
}
