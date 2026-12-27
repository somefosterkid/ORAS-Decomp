#include <math.h>
//! 0x0031F0C8 sub_main_0031F0C8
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


#include "Vec3.h"
extern "C" s32 sub_main_002DC010(float *, Vec3 *, Vec3 *);
extern "C" s32 sub_main_0031F22C(Vec3 *, Vec3 *);


//! 0x0031F0C8 sub_main_0031F0C8
extern "C" void sub_main_0031F0C8(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8*arg0_c = arg0;
    f32 spC;
    f32 sp10;
    f32 sp14;
    f32 temp_s3;
    Vec3 sp18;
    Vec3 sp24;
    f32 temp_s0;
    f32 temp_s4;
    f32 temp_s1;
    f32 temp_s2;
    f32 temp_s3_3;
    f32 temp_s4_2;
    {
        f32 vl1;
        temp_s2 = M2C_FIELD(arg2, f32 *, 4);
        temp_s3 = M2C_FIELD(arg2, f32 *, 0x14);
        temp_s4 = M2C_FIELD(arg2, f32 *, 0x24);
        {
            s32 h1 = 0;
            f32 fma0 = M2C_FIELD(arg2, f32 *, h1) * temp_s2;
            temp_s1 = (fma0) + (M2C_FIELD(arg1, f32 *, 4) * temp_s3) + (M2C_FIELD(arg2, f32 *, 8) * temp_s4);
        }
        f32 vl0 = M2C_FIELD(arg1, f32 *, 0x10);
        u8 *base1 = arg1 + 0x14;
        u8 * h3 = base1;
        f32 h2 = M2C_FIELD(h3, f32 *, 0);
        vl1 = h2;
        temp_s0 = (vl0 * temp_s2) + (vl1 * temp_s3) + (M2C_FIELD(h3, f32 *, 4) * temp_s4);
        sp18.y = temp_s1;
        sp18.y = temp_s0;
        sp18.z = (M2C_FIELD(arg1, f32 *, 0x20) * temp_s2) + (M2C_FIELD(arg1, f32 *, 0x24) * temp_s3) + (M2C_FIELD(arg2, f32 *, 0x20) * temp_s4);
    }
    M2C_FIELD(&sp24, Vec3 *, 0x0).x = temp_s0;
    M2C_FIELD(&sp24, Vec3 *, 0x0).y = -temp_s1;
    M2C_FIELD(&sp24, Vec3 *, 0x0).z = 0.0f;
    Vec3 * arg3_0 = &sp18;
    if (sub_main_0031F22C(arg3_0, arg3_0) == 0) {
        sp18.x = 0.0f;
        sp18.y = 1.0f;
        M2C_FIELD(&sp24, Vec3 *, 0x0).x = 1.0f;
        sp18.z = 0.0f;
        M2C_FIELD(&sp24, Vec3 *, 0x0).y = 0.0f;
        M2C_FIELD(&sp24, Vec3 *, 0x0).z = 0.0f;
    }
    f32 temp_s3_2 = (M2C_FIELD(&sp24, Vec3 *, 0x0).x * M2C_FIELD(&sp24, Vec3 *, 0x0).x) + (M2C_FIELD(&sp24, Vec3 *, 0x0).y * M2C_FIELD(&sp24, Vec3 *, 0x0).y);
    f32 h0 = 0.0f;
    f32 h4 = M2C_FIELD(&sp24, Vec3 *, 0x0).x;
    if (temp_s3_2 != 0.0f) {
        temp_s4_2 = sqrtf(temp_s3_2);
        M2C_FIELD(&sp24, Vec3 *, 0x0).z = 0.0f;
        temp_s3_3 = 1.0f / temp_s4_2;
        M2C_FIELD(&sp24, f32 *, 0) = h4 * temp_s3_3;
        M2C_FIELD(&sp24, f32 *, 4) = (f32) (M2C_FIELD(&sp24, Vec3 *, 0x0).y * temp_s3_3);
        sub_main_002DC010(&spC, &sp24, &sp18);
    } else {
        M2C_FIELD(&sp24, Vec3 *, 0x0).x = 1.0f;
        M2C_FIELD(&sp24, Vec3 *, 0x0).y = 0.0f;
        M2C_FIELD(&sp24, Vec3 *, 0x0).z = h0;
        spC = h0;
        sp10 = -sp18.z;
        sp14 = h0;
    }
    M2C_FIELD(arg0_c, f32 *, 0) = (f32) M2C_FIELD(&spC, f32 *, 0x18);
    M2C_FIELD(arg0_c, f32 *, 4) = (f32) M2C_FIELD(&spC, f32 *, 0xC);
    M2C_FIELD(arg0_c, f32 *, 8) = (f32) M2C_FIELD(&spC, f32 *, 0);
    M2C_FIELD(arg0_c, f32 *, 0x10) = (f32) M2C_FIELD(&spC, f32 *, 0x1C);
    M2C_FIELD(arg0_c, f32 *, 0x14) = (f32) M2C_FIELD(&spC, f32 *, 0x10);
    M2C_FIELD(arg0_c, f32 *, 0x18) = (f32) M2C_FIELD(&spC, f32 *, 4);
    M2C_FIELD(arg0_c, f32 *, 0x20) = (f32) M2C_FIELD(&spC, f32 *, 0x20);
    M2C_FIELD(arg0_c, f32 *, 0x24) = (f32) M2C_FIELD(&spC, f32 *, 0x14);
    M2C_FIELD(arg0_c, f32 *, 0x28) = (f32) M2C_FIELD(&spC, f32 *, 8);
}
