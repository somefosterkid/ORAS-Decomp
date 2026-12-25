//@flags: fpreg
//! DllTownmap:0x00009BE4 sub_DllTownmap_00009BE4
#include "types.h"
#include "InlineCopy.h"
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
template <bool S> struct M2C_bc { template <class T, class U> static T f(U x) { return (T)x; } };
template <> struct M2C_bc<true> { template <class T, class U> static T f(U x) { return *(T *)&x; } };
template <class T, class U> static inline T M2C_bitcast(U x) { return M2C_bc<sizeof(T) == sizeof(U)>::template f<T>(x); }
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
extern "C" s32 sub_DllTownmap_000003E8(s32);
extern "C" s32 sub_DllTownmap_000003F8(s32);
extern "C" s32 sub_DllTownmap_00000400(s32);
extern "C" s32 sub_DllTownmap_00000930(Vec2f *, u8 *, int, int);
extern "C" s32 sub_DllTownmap_00009DA0(u8 *, s32, Vec2f *, Vec2f *, f32, f32, f32);
extern "C" s32 sub_DllTownmap_00009F54(u8 *, int);






static __forceinline void Step1(u8 *arg0, s32 * &sp0, f32 &sp4, u8 *temp_r3) {
    {
        f32 *at = &M2C_FIELD(arg0, f32 *, 0x9C);
        *at = M2C_FIELD(&sp0, f32 *, 0);
    }
    M2C_FIELD(temp_r3, f32 *, 4) = sp4;
}
extern "C" u8 sub_DllTownmap_00009BE4(u8 *arg0, s32 arg1, s32 arg2) {
    u8 * arg0_self = arg0;
    s32 *sp0;
    f32 sp4;
    Vec2f sp10;
    s32 sp1C[3];
    s16 temp_r0;
    s16 temp_r5_2;
    s16 temp_r6;
    s32 temp_r5;
    u8 var_r0;
    u8 *temp_r0_2;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r4;
    var_r0 = M2C_FIELD(arg0_self, u8 *, 0xFC);
    if (!(var_r0 == 1)) {
        {
            Vec2f sp38;
            if (!(arg2 != 0)) {
                var_r0 = 1;
                M2C_FIELD(arg0_self, u8 *, 0xBE) = 0U;
                return var_r0;
            }
            u8 * arg0_in = arg0_self;
            Vec2f *sp38_at = &sp38;
            sub_DllTownmap_00000930(sp38_at, arg0_in, 0, 2);
            temp_r5 = sub_DllTownmap_000003F8(arg1);
            temp_r0 = sub_DllTownmap_00000400(arg1);
            temp_r5_2 = temp_r5 - 0xA0;
            temp_r6 = 0x78 - temp_r0;
            if ((240.0f - sp38.y) <= (f32) temp_r0) {
            } else {
                goto block_6;
            }
        }
        var_r0 = 1;
        M2C_FIELD(arg0_self, u8 *, 0xBE) = 1U;
    }
block_5:
    return var_r0;
block_6:
    if (!(sub_DllTownmap_000003E8(arg1) != 0)) {
        if (M2C_FIELD(arg0_self, u8 *, 0xBE) != 0) {
            goto block_9;
        }
    } else {
        s32 sp8;
block_9:
        M2C_FIELD(arg0_self, u8 *, 0xBE) = 0U;
        M2C_FIELD(&sp0, s32 **, 0) = M2C_BITWISE(s32 *, (f32) temp_r5_2);
        M2C_FIELD(&sp0, f32 *, 4) = (f32) temp_r6;
        M2C_FIELD(&sp0, f32 *, 8) = 0.0f;
        temp_r3 = arg0_self + 0x9C;
        Step1(arg0, sp0, sp4, temp_r3);
        M2C_FIELD(temp_r3, s32 *, 8) = sp8;
        sub_DllTownmap_00009F54(arg0_self, 1);
        goto block_12;
    }
    f32 val = (f32) temp_r5_2;
    M2C_FIELD(&sp4, f32 *, 0) = val;
    M2C_FIELD(&sp4, f32 *, 4) = (f32) temp_r6;
    M2C_FIELD(&sp4, M2C_UNK32 *, 8) = 0;
    temp_r0_2 = arg0_self + 0x9C;
    sp10 = M2C_FIELD(arg0_self, Vec2f *, 0x9C);
    M2C_FIELD(&sp10, s32 *, 8) = (s32) M2C_FIELD(temp_r0_2, s32 *, 8);
    temp_r3_2 = arg0_self + 0x9C;
    M2C_FIELD(arg0_self, f32 *, 0x9C) = (f32) M2C_FIELD(&sp4, f32 *, 0);
    M2C_FIELD(temp_r3_2, f32 *, 4) = (f32) M2C_FIELD(&sp4, f32 *, 4);
    M2C_FIELD(temp_r3_2, M2C_UNK32 *, 8) = (M2C_UNK32) M2C_FIELD(&sp4, M2C_UNK32 *, 8);
    u8 *arg0_84 = arg0_self + 0x84;
    s32 first2 = (s32) M2C_FIELD(arg0_self, s32 *, 0xA8);
    s32 first3 = (s32) M2C_FIELD((arg0_self + 0xA8), s32 *, 4);
    sp1C[2] = M2C_FIELD(arg0_84, s32 *, 0x2C);
    sp1C[0] = first2;
    sp1C[1] = first3;
    {
        Vec2f sp28;
        sp28 = M2C_FIELD(arg0_self, Vec2f *, 0x84);
        M2C_FIELD(&sp28, s32 *, 8) = (s32) M2C_FIELD(((u8 *) (arg0_self + 0x84)), s32 *, 8);
        f32 ahead = M2C_FIELD(arg0_self, f32 *, 0xB4);
        Vec2f * arg3_2 = &sp28;
        sp0 = &sp1C[0];
        f32 arg6_176 = ahead;
        sub_DllTownmap_00009DA0(arg0_self, 1, arg3_2, &sp10, M2C_FIELD(&sp4, f32 *, 0) - M2C_FIELD(&sp10, f32 *, 0), M2C_FIELD(&sp4, f32 *, 4) - M2C_FIELD(&sp10, f32 *, 4), arg6_176);
    }
    if (!(M2C_FIELD(arg0_self, u8 *, 0xBC) == 0)) {
        temp_r4 = arg0_self + 0xA8;
        CopyBlockTo<s32, 3>((s32 *) &M2C_FIELD(arg0_self, s32 *, 0xA8), (const s32 *) &sp1C[0]);
    }
block_12:
    return 0U;
}
