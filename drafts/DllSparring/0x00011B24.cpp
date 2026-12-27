//@flags: fpreg
//! DllSparring:0x00011B24 sub_DllSparring_00011B24
#include "types.h"
#include "Vec3.h"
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


#undef M2C_BITWISE
template <class T, class U> static inline T M2C_bitcast(U x) { return *(T *)&x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))
extern "C" s32 sub_DllSparring_000001D0(u32 a, u32 b, u32 c);
extern "C" f32 sub_DllSparring_000006A8(f32);
extern "C" s32 sub_DllSparring_000097F4(u8 *, u8 *);
extern "C" u8 **sub_DllSparring_0000A828(s32, int, int);

static inline f32 Clamp01(f32 v, f32 lo, f32 hi) {
    if (v >= hi) {
        return hi;
    }
    if (!(v > lo)) {
        return lo;
    }
    return v;
}

static __forceinline f32 Step1(u8 *temp_r5, u8 *arg0_in_2) {
    f32 temp_s0_4;
    M2C_FIELD(arg0_in_2, f32 *, 0x134) = (f32) M2C_FIELD(temp_r5, f32 *, 0xD8);
    temp_s0_4 = M2C_FIELD(temp_r5, f32 *, 0xD8);
    {
        f32 *at = &M2C_FIELD(arg0_in_2, f32 *, 0x34);
        at[0] = (f32) ((M2C_FIELD(arg0_in_2, f32 *, 0x128) - M2C_FIELD(arg0_in_2, f32 *, 0x11C)) * temp_s0_4 + M2C_FIELD(arg0_in_2, f32 *, 0x11C));
        at[1] = (f32) ((M2C_FIELD(arg0_in_2, f32 *, 0x12C) - M2C_FIELD(arg0_in_2, f32 *, 0x120)) * temp_s0_4 + M2C_FIELD(arg0_in_2, f32 *, 0x120));
        at[2] = (f32) ((M2C_FIELD(arg0_in_2, f32 *, 0x130) - M2C_FIELD(arg0_in_2, f32 *, 0x124)) * temp_s0_4 + M2C_FIELD(arg0_in_2, f32 *, 0x124));
    }
    M2C_FIELD(arg0_in_2, f32 *, 0x20) = (f32) ((1.0f + (M2C_FIELD(temp_r5, f32 *, 0xD8) * 0.5f)) * M2C_FIELD(arg0_in_2, f32 *, 0x154));
    f32 *count = &M2C_FIELD(arg0_in_2, f32 *, 0xAC);
    f32 h1 = *count;
    return h1;
}
extern "C" s32 sub_DllSparring_00011B24(u8 *arg0, u8 *arg1) {
    Vec3 b;
    f32 col[4];
    f32 temp_s0;
    f32 temp_s0_c;
    f32 temp_s0_2;
    f32 temp_s0_3;
    f32 temp_s0_4;
    f32 temp_s0_5;
    f32 temp_s1;
    f32 var_s2;
    u8 **temp_r0;
    u8 *temp_r5;
    temp_r5 = M2C_FIELD(arg1, u8 **, 0xC);
    if (M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x14), s32 *, 4) == 0) {
        sub_DllSparring_000001D0(0, 0, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0xBC) == 1) {
        temp_s0 = M2C_FIELD(arg0, f32 *, 0xC0) + 2.0f;
        temp_s0_c = temp_s0;
        temp_s1 = M2C_FIELD((arg0 + 0xC0), f32 *, 4) + 1.0f;
        M2C_FIELD(arg0, f32 *, 0xC0) = temp_s0_c;
        M2C_FIELD((arg0 + 0xC0), f32 *, 4) = temp_s1;
        if (M2C_BITWISE(s32, temp_s0_c) >= 0x43B40000) {
            M2C_FIELD(arg0, f32 *, 0xC0) = (f32) (temp_s0_c - 360.0f);
        }
        if (M2C_BITWISE(s32, temp_s1) >= 0x43B40000) {
            f32 h2 = temp_s1 - 360.0f;
            M2C_FIELD(arg0, f32 *, 0xC4) = (f32) (h2);
        }
        f32 temp_s18 = sub_DllSparring_000006A8(M2C_FIELD(arg0, f32 *, 0xC0) * 0.7111111f);
        u8 * arg0_in_3 = arg0;
        temp_s0_2 = sub_DllSparring_000006A8(M2C_FIELD(arg0_in_3, f32 *, 0xC4) * 0.7111111f) * 6.0f;
        M2C_FIELD(arg0, f32 *, 0x10) = (f32) (temp_s18 * 12.0f);
        {
            f32 *at_5 = &M2C_FIELD(arg0, f32 *, 0x14);
            *at_5 = temp_s0_2;
        }
        {
            f32 *at_5 = &M2C_FIELD(arg0, f32 *, 0x18);
            *at_5 = 0.0f;
        }
        sub_DllSparring_000097F4(arg0, temp_r5);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x20)(arg0);
        temp_r0 = sub_DllSparring_0000A828(M2C_FIELD(temp_r5, s32 *, 4), 0x26, 0);
    } else {
        sub_DllSparring_000097F4(arg0, temp_r5);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x20)(arg0);
        temp_r0 = sub_DllSparring_0000A828(M2C_FIELD(temp_r5, s32 *, 4), 0x26, 0);
    }
    M2C_FIELD(*temp_r0, s32 (**)(u8 **, s8), 0x98)(temp_r0, M2C_FIELD(arg0, s8 *, 0xB1));
    temp_s0_3 = M2C_FIELD(arg0, f32 *, 0xB4);
    Vec3Init a(temp_s0_3, temp_s0_3, temp_s0_3);
    u8 * arg0_in_2 = arg0;
    u8 * arg0_in_2_self = arg0_in_2;
    M2C_FIELD(*temp_r0, s32 (**)(u8 **, f32 *), 0x5C)(temp_r0, &a.x);
    
    a.Set(0.0f, 35.0f, 0.0f);
    u8 **temp_r0_in_s = temp_r0;
    M2C_FIELD(*temp_r0, s32 (**)(u8 **, f32 *), 0x44)(temp_r0_in_s, &a.x);
    f32 h1 = Step1(temp_r5, arg0_in_2);
    temp_s0_5 = (h1);
    if (temp_s0_5 != 0.0f) {
        var_s2 = M2C_FIELD(arg0_in_2_self, f32 *, 0xA8) + temp_s0_5;
        M2C_FIELD(arg0_in_2_self, f32 *, 0xA8) = var_s2;
        var_s2 = Clamp01(var_s2, 0.0f, 1.0f);
        M2C_FIELD(arg0_in_2_self, f32 *, 0xA8) = var_s2;
        if ((var_s2 != 0.0f) && (M2C_BITWISE(s32, var_s2) != 0x3F800000)) {
        } else {
            (*(&M2C_FIELD(arg0_in_2_self, f32 *, 0xAC))) = 0.0f;
        }
        b.Set(0.2f, 0.6f, 1.0f);
        a.Set(0.8f, 0.0f, 0.5f);
        f32 t = M2C_FIELD(arg0_in_2_self, f32 *, 0xA8);
        u8 * arg0_in = arg0_in_2_self;
        a.x = b.x + (t * (a.x - b.x));
        f32 h0 = a.y - b.y;
        a.y = b.y + ((h0) * t);
        a.z = b.z + (t * (a.z - b.z));
        col[3] = 1.0f;
        col[0] = a.x;
        col[1] = a.y;
        col[2] = a.z;
        M2C_FIELD(M2C_FIELD(arg0_in, u8 **, 0), s32 (**)(u8 *, f32 *, s32), 0xA0)(arg0_in, col, 0);
    }
    return 1;
}
