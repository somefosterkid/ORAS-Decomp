//@flags: fpreg
#include <math.h>
//! 0x00304CCC sub_main_00304CCC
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
struct Mtx34;
#include "MathTypes.h"
extern "C" s32 sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);
extern "C" s32 sub_main_00195BC0(Vec3 *out, const Mtx33f *m, const Vec3 *v);
extern "C" s32 sub_main_00196048(Mtx33f *out, const Mtx34 *m);
extern "C" s32 sub_main_0033A09C(u8 *, u8 *, u8 *, f32);




static __forceinline f32 Step1(u8 *arg3, Vec3 &sp0, s32 temp_r6, int kHeld2) {
    f32 temp_s8;
    if (!(kHeld2 & ~temp_r6)) {
        sp0.x += M2C_FIELD(arg3, f32 *, 0);
        sp0.y += M2C_FIELD(arg3, f32 *, 4);
        sp0.z += M2C_FIELD(arg3, f32 *, 8);
    }
    return M2C_FIELD(arg3, f32 *, 0);
    return temp_s8;
}
extern "C" void sub_main_00304CCC(u8 * arg1, const Mtx34 * arg2, u8 * arg3, u8 * arg0) {
    Vec3 sp0;
    Vec3 spC;
    Mtx33f sp18;
    f32 sp3C;
    f32 sp40;
    f32 temp_s0_2;
    f32 temp_s0_3;
    f32 temp_s10;
    f32 temp_s10_2;
    f32 temp_s11;
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s17_2;
    f32 temp_s18;
    f32 temp_s18_2;
    f32 temp_s1_2;
    f32 temp_s20;
    f32 temp_s21;
    f32 temp_s2;
    f32 temp_s2_2;
    f32 temp_s2_3;
    f32 temp_s3;
    f32 temp_s3_2;
    f32 temp_s3_3;
    f32 temp_s3_4;
    f32 temp_s4;
    f32 temp_s4_2;
    f32 temp_s4_3;
    f32 temp_s4_4;
    f32 temp_s5_2;
    f32 temp_s6;
    f32 temp_s7;
    f32 temp_s8;
    f32 temp_s9;
    f32 temp_s9_2;
    s32 temp_r6;
    u8 *temp_r2;
    f32 temp_s5;
    u8 *temp_r2_2;
    u8 *var_r0;
    int kHeld1 = 1;
    var_r0 = M2C_FIELD(arg0, u8 **, 0xC);
    temp_r6 = M2C_FIELD(var_r0, s32 *, 4);
    f32 h3 = 40.743664f;
    if (temp_r6 & 3) {
        temp_s17 = M2C_FIELD(arg3, f32 *, 0) - M2C_FIELD(var_r0, f32 *, 8);
        temp_s18 = M2C_FIELD(arg3, f32 *, 4) - M2C_FIELD(var_r0, f32 *, 0xC);
        temp_s16 = M2C_FIELD(arg3, f32 *, 8) - M2C_FIELD(var_r0, f32 *, 0x10);
        if (!(temp_s17 != 0.0f)) {
            if (temp_s16 != 0.0f) {
                goto block_4;
            }
            var_r0 = M2C_FIELD(arg0, u8 **, 0xC);
            goto block_6;
        }
block_4:
        sub_main_00196048((Mtx33f *)(&sp18), arg2);
        temp_s3 = 1.0f / sqrtf((temp_s17 * temp_s17) + (temp_s18 * temp_s18) + (temp_s16 * temp_s16));
        temp_s2 = temp_s18 * temp_s3;
        temp_s3_2 = temp_s16 * temp_s3;
        temp_s5 = 1.0f / sqrtf((temp_s16 * temp_s16) + (0.0f * 0.0f) + (((f32) (-temp_s17)) * ((f32) (-temp_s17))));
        temp_s4 = 0.0f * temp_s5;
        temp_s17_2 = ((f32) (-temp_s17)) * temp_s5;
        temp_s20 = (temp_s3_2 * ((f32) (temp_s16 * temp_s5))) - (((f32) (temp_s3 * temp_s17)) * temp_s17_2);
        f32 temp_s2_in = temp_s2;
        temp_s21 = (((f32) (temp_s3 * temp_s17)) * temp_s4) - (temp_s2_in * ((f32) (temp_s16 * temp_s5)));
        temp_s18_2 = (temp_s2 * temp_s17_2) - (temp_s3_2 * temp_s4);
        u8 * arg0_in = arg0;
        f32 v_14 = M2C_FIELD(M2C_FIELD(arg0_in, u8 **, 0xC), f32 *, 0x14);
        f32 * arg4_0 = &sp3C;
        f32 * arg4_1 = &sp40;
        f32 arg4_2 = v_14 * 40.743664f;
        sub_main_00164584(arg4_0, arg4_1, arg4_2);
        spC.x = (temp_s18_2 * sp40) - (sp3C * ((f32) (temp_s16 * temp_s5)));
        spC.y = temp_s20 * sp40;
        spC.z = (temp_s21 * sp40) - (sp3C * temp_s17_2);
        temp_r2 = M2C_FIELD(arg0_in, u8 **, 0xC);
        Vec3 ahead = M2C_FIELD(temp_r2, Vec3 *, 0x8);
        temp_r2_2 = temp_r2 + 8;
        sp0 = ahead;
        if (!(kHeld1 & ~temp_r6)) {
            goto block_7;
        }
        goto block_8;
    }
block_6:
    sub_main_0033A09C(arg1, arg3, var_r0 + 8, M2C_FIELD(var_r0, f32 *, 0x14) * h3);
    return;
block_7:
    sub_main_00195BC0(&sp0, (const Mtx33f *)(&sp18), &sp0);
    sub_main_00195BC0(&spC, (const Mtx33f *)(&sp18), &spC);
    int kHeld2 = 2;
block_8:
    temp_s8 = Step1(arg3, sp0, temp_r6, kHeld2);
    temp_s6 = M2C_FIELD(arg3, f32 *, 4);
    temp_s7 = M2C_FIELD((arg3 + 4), f32 *, 4);
    temp_s2_2 = temp_s8 - sp0.x;
    temp_s0_2 = temp_s7 - sp0.z;
    temp_s4_2 = temp_s6 - sp0.y;
    f32 h0 = temp_s4_2 * temp_s4_2;
    temp_s3_3 = 1.0f / sqrtf((temp_s2_2 * temp_s2_2) + (h0) + (temp_s0_2 * temp_s0_2));
    temp_s1_2 = (temp_s7 - sp0.z) * temp_s3_3;
    temp_s0_3 = temp_s4_2 * temp_s3_3;
    temp_s2_3 = temp_s2_2 * temp_s3_3;
    temp_s10 = (spC.y * temp_s1_2) - (spC.z * temp_s0_3);
    temp_s4_3 = (spC.x * temp_s0_3) - (spC.y * temp_s2_3);
    temp_s3_4 = (spC.z * temp_s2_3) - (temp_s1_2 * spC.x);
    temp_s9 = 1.0f / sqrtf((temp_s10 * temp_s10) + (temp_s3_4 * temp_s3_4) + (temp_s4_3 * temp_s4_3));
    temp_s5_2 = temp_s4_3 * temp_s9;
    temp_s4_4 = temp_s10 * temp_s9;
    M2C_FIELD(arg1, f32 *, 0) = temp_s4_4;
    M2C_FIELD(arg1, f32 *, 4) = ((f32) (temp_s3_4 * temp_s9));
    M2C_FIELD(arg1, f32 *, 8) = temp_s5_2;
    temp_s11 = (temp_s0_3 * temp_s5_2) - (temp_s1_2 * ((f32) (temp_s3_4 * temp_s9)));
    temp_s10_2 = (temp_s2_3 * ((f32) (temp_s3_4 * temp_s9))) - (temp_s0_3 * temp_s4_4);
    temp_s9_2 = (temp_s1_2 * temp_s4_4) - (temp_s2_3 * temp_s5_2);
    M2C_FIELD(arg1, f32 *, 0x10) = temp_s11;
    M2C_FIELD(arg1, f32 *, 0x20) = temp_s2_3;
    M2C_FIELD(arg1, f32 *, 0x14) = temp_s9_2;
    u8 * h2 = arg1;
    M2C_FIELD((h2 + 0x14), f32 *, 4) = temp_s10_2;
    M2C_FIELD(h2, f32 *, 0x24) = temp_s0_3;
    M2C_FIELD((h2 + 0x24), f32 *, 4) = temp_s1_2;
    M2C_FIELD(h2, f32 *, 0xC) = (f32) -((temp_s8 * temp_s4_4) + (((f32) (temp_s3_4 * temp_s9)) * temp_s6) + (temp_s7 * temp_s5_2));
    f32 h1 = -((temp_s8 * temp_s2_3) + (temp_s6 * temp_s0_3) + (temp_s7 * temp_s1_2));
    M2C_FIELD(h2, f32 *, 0x1C) = (f32) -((temp_s8 * temp_s11) + (temp_s6 * temp_s9_2) + (temp_s7 * temp_s10_2));
    M2C_FIELD(h2, f32 *, 0x2C) = (f32) h1;
    return;
}
