//@flags: fpreg
//! DllField:0x000913DC sub_DllField_000913DC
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


#include "Vec2f.h"
#include "Vec3.h"
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000BD0(s32);
extern "C" s32 sub_DllField_00000F40(s32, int);
extern "C" s32 sub_DllField_00001BC8(...);
extern "C" s32 sub_DllField_00004758(Vec2f *, Vec3 *, s32, f32, f32);
extern "C" s32 sub_DllField_000906E0(s32, int, Vec3 *);






extern "C" void sub_DllField_000913DC(u8 *arg0) {
    s32 sp4;
    s32 sp8[2];
    Vec2f sp10;
    Vec3 sp18;
    s32 temp_r0;
    s32 temp_r0_2;
    u32 temp_r5;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s2;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x78);
    if (!(temp_r0 == 0)) {
        temp_r0_2 = sub_DllField_00000BD0(temp_r0);
        if (temp_r0_2 == 0) {
            goto block_11;
        }
        f32 h2 = 240.0f;
        if (!(sub_DllField_000906E0(temp_r0_2, 9, &sp18) != 0)) {
            if (sub_DllField_000906E0(temp_r0_2, 1, &sp18) == 0) {
                goto block_12;
            }
        }
        f32 h0 = 400.0f;
        sub_DllField_00001BC8(M2C_FIELD(arg0, s32 *, 0x7C), &sp4, sp8, &sp18, sub_DllField_00000F40(M2C_FIELD(arg0, s32 *, 0x80), 0));
        sub_DllField_00004758(&sp10, &sp18, M2C_FIELD(arg0, s32 *, 0x84) + 0xB80, h0, h2);
        f32 h1 = 0.0f;
        temp_s2 = (s32) sp10.x;
        s32 h3 = temp_s2;
        sp4 = h3;
        temp_s0 = (s32) sp10.y;
        s32 h4 = temp_s0;
        sp8[0] = h4;
        M2C_FIELD(arg0, f32 *, 0x90) = h1;
        h3 = temp_s0;
        s32 h6 = temp_s2;
        {
            f32 *rt_0 = &M2C_FIELD(arg0, f32 *, 0x88);
            rt_0[0] = (f32) h6;
            rt_0[1] = (f32) (0 - h3);
        }
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0xC8);
    if (!(temp_r5 == 0)) {
        goto block_8;
    }
    goto block_11;
block_8:
    if (!(sub_DllField_000906E0(temp_r5, 9, &sp18) != 0)) {
        if (sub_DllField_000906E0(temp_r5, 1, &sp18) == 0) {
            goto block_12;
        }
    }
    f32 h5 = sp10.y;
    sub_DllField_00001BC8(M2C_FIELD(arg0, s32 *, 0x7C), &sp4, sp8, &sp18, sub_DllField_00000F40(M2C_FIELD(arg0, s32 *, 0x80), 0));
    sub_DllField_00004758(&sp10, &sp18, M2C_FIELD(arg0, s32 *, 0x84) + 0xB80, 400.0f, 240.0f);
    temp_s0_2 = (s32) sp10.x;
    sp4 = temp_s0_2;
    temp_s1 = (s32) h5;
    sp8[0] = temp_s1;
    {
        f32 *at_1 = &M2C_FIELD(arg0, f32 *, 0x9C);
        *at_1 = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x94) = (f32) temp_s0_2;
    M2C_FIELD((arg0 + 0x94), f32 *, 4) = (f32) (0 - temp_s1);
block_11:
    return;
block_12:
    sub_DllField_00000330(0, 0, 0);
    return;
}
