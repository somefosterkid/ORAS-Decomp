//@flags: fpreg
#include <math.h>
//! 0x004CF5F4 sub_main_004CF5F4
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


extern "C" f32 sub_main_002DBEFC(f32 y, f32 x);
extern "C" f32 sub_main_004F35DC(s32, f32);


static __forceinline f32 Call1(f32 a0, f32 a1) { return sub_main_002DBEFC(a0, a1); }
static __forceinline f32 Call2(f32 a0, f32 a1) { return sub_main_002DBEFC(a0, a1); }
static __forceinline f32 Piece1(f32 temp_s0, f32 temp_s2, f32 temp_s3, f32 temp_s5) { return sqrtf((temp_s0 * temp_s0) + (temp_s2 * temp_s2) + (temp_s3 * temp_s3) + (temp_s5 * temp_s5)); }
extern "C" void sub_main_004CF5F4(u8 *arg0, f32 *arg1, f32 *arg2, f32 *arg3) {
    f32 *arg2_c = arg2;
    f32 temp_ret;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s17;
    f32 temp_s19;
    f32 temp_s20;
    f32 temp_s21;
    f32 temp_s22;
    f32 temp_s2;
    f32 temp_s2_2;
    f32 temp_s3;
    f32 temp_s3_2;
    f32 temp_s4;
    f32 temp_s5;
    f32 temp_s5_2;
    f32 prod_a;
    f32 prod_b;
    temp_s0 = M2C_FIELD(arg0, f32 *, 0);
    temp_s5 = M2C_FIELD(arg0, f32 *, 0xC);
    temp_s2 = M2C_FIELD(arg0, f32 *, 4);
    temp_s3 = M2C_FIELD((arg0 + 4), f32 *, 4);
    temp_s17 = Piece1(temp_s0, temp_s2, temp_s3, temp_s5);
    temp_s4 = 1.0f / temp_s17;
    temp_s0_2 = temp_s0 * temp_s4;
    temp_s2_2 = temp_s2 * temp_s4;
    temp_s3_2 = temp_s3 * temp_s4;
    temp_s5_2 = temp_s0_2 * temp_s0_2;
    temp_s19 = temp_s0_2 * temp_s2_2;
    prod_a = temp_s0_2 * temp_s3_2;
    prod_b = ((f32) (temp_s5 * temp_s4)) * temp_s2_2;
    temp_s20 = temp_s3_2 * temp_s3_2;
    temp_s21 = ((f32) (temp_s5 * temp_s4)) * temp_s3_2;
    if (M2C_BITWISE(s32, ((f32) ((prod_a - prod_b) * 2.0f))) >= 0x3F7FFFEF) {
        *arg1 = Call1((temp_s19 - temp_s21) * -2.0f, 1.0f - ((temp_s5_2 + temp_s20) * 2.0f)) * 0.024543693f;
        *arg2_c = -1.5707964f;
        *arg3 = 0.0f;
        return;
    }
    if (M2C_BITWISE(u32, ((f32) ((prod_a - prod_b) * 2.0f))) >= 0xBF7FFFEFU) {
        *arg1 = Call2((temp_s19 - temp_s21) * 2.0f, 1.0f - ((temp_s5_2 + temp_s20) * 2.0f)) * 0.024543693f;
        *arg2_c = 1.5707964f;
        *arg3 = 0.0f;
        return;
    }
    temp_s22 = temp_s2_2 * temp_s2_2;
    temp_ret = sub_main_002DBEFC(((temp_s2_2 * temp_s3_2) + (((f32) (temp_s5 * temp_s4)) * temp_s0_2)) * 2.0f, 1.0f - ((temp_s5_2 + temp_s22) * 2.0f));
    *arg1 = temp_ret * 0.024543693f;
    f32 temp_s19_in = temp_s19;
    *arg2_c = sub_main_004F35DC(M2C_BITWISE(s32, temp_ret), -((f32) ((prod_a - prod_b) * 2.0f)) / temp_s17);
    f32 arg4_1 = 1.0f - ((temp_s22 + temp_s20) * 2.0f);
    f32 arg4_0 = (temp_s19_in + temp_s21) * 2.0f;
    *arg3 = sub_main_002DBEFC(arg4_0, arg4_1) * 0.024543693f;
}
