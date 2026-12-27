//@flags: fpreg
#include <math.h>
//! 0x0031E950 sub_main_0031E950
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


#include "Vec3.h"
extern "C" s32 sub_main_002DC010(Vec3 *out, const Vec3 *a, const Vec3 *b);
extern "C" s32 sub_main_0031F22C(Vec3 *, Vec3 *);


static __forceinline s32 Call1(Vec3 * const &a0, Vec3 * const &a1) { return sub_main_0031F22C(a0, a1); }
extern "C" void sub_main_0031E950(u8 *arg0, u8 *arg1, u8 *arg2) {
    f32 vs6;
    Vec3 sp0;
    Vec3 sp10;
    Vec3 sp24;
    f32 temp_s2;
    f32 temp_s2_2;
    f32 temp_s3;
    f32 temp_s4;
    u8 *temp_r4;
    f32 vs1;
    temp_s2 = M2C_FIELD(arg2, f32 *, 4);
    temp_s3 = M2C_FIELD(arg2, f32 *, 0x14);
    u8 *arg2_20 = arg2 + 0x20;
    temp_s4 = M2C_FIELD(arg2_20, f32 *, 0x4);
    u8 * arg1_in = arg1;
    {
        f32 v_8 = M2C_FIELD(arg1_in, f32 *, 8);
        f32 fma0 = M2C_FIELD(arg1_in, f32 *, 0x24) * temp_s3;
        f32 temp_s3_in = temp_s3;
        f32 h0 = M2C_FIELD(((u8 *) (arg1_in + 0x20)), f32 *, 4);
        M2C_FIELD(&sp24, Vec3 *, 0).Set((M2C_FIELD(arg1_in, f32 *, 0) * temp_s2) + (fma0) + (v_8 * temp_s4), (f32) ((M2C_FIELD(arg1_in, f32 *, 0x10) * temp_s2) + (M2C_FIELD(arg1_in, f32 *, 0x14) * temp_s3_in) + (M2C_FIELD((arg1_in + 0x8), f32 *, 4) * temp_s4)), (f32) ((M2C_FIELD(arg1_in, f32 *, 0x20) * temp_s2) + (h0 * temp_s3_in) + (M2C_FIELD(((u8 *) (arg1_in + 0x10)), f32 *, 8) * temp_s4)));
    }
    f32 h1 = -M2C_FIELD(arg0, f32 *, 0x2C);
    sp10.z = h1;
    M2C_FIELD(&sp10, f32 *, 0) = -M2C_FIELD(arg0, f32 *, 0xC);
    f32 v_1C_2 = M2C_FIELD(arg0, f32 *, 0x1C);
    M2C_FIELD(&sp10, f32 *, 4) = (f32) -v_1C_2;
    if (!(Call1(&sp10, &sp10) != 0)) {
        sp10.x = 0.0f;
        M2C_FIELD(&sp10.y, f32 *, 0) = 0.0f;
        M2C_FIELD(&sp10.y, f32 *, 4) = 1.0f;
    }
    sub_main_002DC010(&sp0, &sp24, &sp10);
    if (!(sub_main_0031F22C(&sp0, &sp0) != 0)) {
        f32 temp_s0 = -sp10.x;
        sp0.x = sp10.z;
        sp0.y = 0.0f;
        sp0.z = temp_s0;
        temp_s2_2 = (sp10.z * sp10.z) + (temp_s0 * temp_s0);
        if (temp_s2_2 == 0.0f) {
            goto block_6;
        }
        f32 rcp = 1.0f / sqrtf(temp_s2_2);
        f32 temp_s2_3 = 1.0f * rcp;
        sp0.x = sp10.z * temp_s2_3;
        sp0.z = temp_s0 * temp_s2_3;
    }
    sub_main_002DC010(&sp24, &sp10, &sp0);
    goto block_7;
block_6:
    ;
    sp0.x = 1.0f;
    sp0.z = 0.0f;
    sp24.y = 0.0f;
    sp24.z = -sp10.y;
block_7:
    ;
    f32 vs0 = sp10.x;
    f32 vs2 = sp0.x;
    f32 vs3 = (f32) M2C_FIELD(&sp24, f32 *, 0);
    temp_r4 = arg0 + 0x2c;
    vs1 = sp0.y;
    f32 vs4 = (f32) M2C_FIELD(&sp24, f32 *, 4);
    M2C_FIELD((arg0 + 0x14), f32 *, 4) = sp10.y;
    M2C_FIELD(arg0, f32 *, 0x20) = sp0.z;
    f32 vs5 = sp24.z;
    vs6 = sp10.z;
    M2C_FIELD(arg0, f32 *, 8) = vs0;
    M2C_FIELD(arg0, f32 *, 0x10) = vs1;
    M2C_FIELD(arg0, f32 *, 0) = vs2;
    M2C_FIELD(arg0, f32 *, 4) = vs3;
    {
        f32 *at = &M2C_FIELD(arg0, f32 *, 0x14);
        *at = vs4;
    }
    M2C_FIELD(temp_r4, f32 *, 4) = vs5;
    M2C_FIELD(temp_r4, f32 *, 8) = vs6;
    return;
}
