//@flags: fpreg
#include <math.h>
//! 0x0035A6F8 sub_main_0035A6F8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "main/Unk_sub_004C5030_Arg0.h"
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

// whether entry i of n exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_003471A0(...);
extern "C" s32 sub_main_003471BC(s32, int);
extern "C" s32 sub_main_00349DEC(Unk_sub_004C5030_Arg0 *, int);
extern "C" s32 sub_main_00349F64(Unk_sub_004C5030_Arg0 *);
extern "C" s32 sub_main_003590DC(u8 *, int);
extern "C" s32 sub_main_00359B3C(u8 *);
extern "C" s32 sub_main_00359F28(u8 *, u32);
extern "C" s32 sub_main_0035A01C(u8 *, s32, f32);
extern "C" f32 sub_main_0035A3E0(u8 *);
extern "C" s32 sub_main_0035A444(u8 *, u32);
extern "C" s32 sub_main_0035B914(u8 *, s32, s32, Vec3 *);
extern "C" s32 sub_main_0035BB68(u8 *);
extern "C" u32 sub_main_004C5030(Unk_sub_004C5030_Arg0 *);
extern "C" s32 sub_main_004C64BC(...);
extern "C" s32 sub_main_004C77D4(s32);
extern "C" s32 sub_main_004C79F8(s32);
extern "C" s32 sub_main_004C810C(s32, int);

















extern "C" s32 sub_main_0035A6F8(u8 *arg0) {
    Vec3 sp0;
    Unk_sub_004C5030_Arg0 *temp_r0;
    Unk_sub_004C5030_Arg0 *temp_r0_2;
    f32 temp_s0;
    f32 temp_s0_3;
    f32 temp_s16;
    f32 temp_s16_2;
    f32 temp_s17;
    f32 temp_s18;
    f32 temp_s1;
    f32 temp_s2;
    f32 var_s0;
    f32 temp_s1_2;
    f32 var_s1;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r5;
    u32 temp_r1;
    u32 temp_r2;
    u32 var_r0_2;
    u32 var_r0_3;
    u32 var_r1;
    u32 *count = &M2C_FIELD(arg0, u32 *, 0x18);
    if ((M2C_FIELD(arg0, u8 *, 0xDE) != 0) && (M2C_FIELD(arg0, u8 *, 0xD5) != 0)) {
        var_r5 = sub_main_004C810C(M2C_FIELD(arg0, s32 *, 0x4C), 0);
    } else {
        var_r5 = 0;
    }
    temp_r0 = M2C_FIELD(arg0, Unk_sub_004C5030_Arg0 **, 0x80);
    temp_s18 = M2C_FIELD(temp_r0, f32 *, 0xC4);
    sub_main_00349F64(temp_r0);
    if (var_r5 != 0) {
        if (sub_main_004C77D4(var_r5) != 0) {
            s32 kept = 1;
            f32 h2 = M2C_FIELD(arg0, f32 *, 0x54);
            sub_main_003590DC(arg0, kept);
            temp_s0 = (f32) (M2C_FIELD(arg0, s16 *, 0x84) - 0xA0);
            temp_s16 = (f32) (0x78 - M2C_FIELD(arg0, s16 *, 0x86));
            f32 temp_s16_c = temp_s16;
            temp_s0 = temp_s0;
            u8 * h1 = arg0;
            if ((h2 <= temp_s0) && (M2C_FIELD(arg0, f32 *, 0x58) > temp_s0) && (M2C_FIELD(arg0, f32 *, 0x60) < temp_s16_c) && (M2C_FIELD(arg0, f32 *, 0x5C) >= temp_s16_c)) {
                sub_main_00349DEC(M2C_FIELD(arg0, Unk_sub_004C5030_Arg0 **, 0x80), 1);
                temp_s2 = M2C_FIELD(arg0, f32 *, 0x28);
                temp_r1 = M2C_FIELD(arg0, u32 *, 0x14);
                var_r0_2 = 0;
                var_s1 = (M2C_FIELD(h1, f32 *, 0x20) + (temp_s2 * 0.5f)) - 1.0f;
                var_s0 = var_s1 - temp_s2;
                while (var_r0_2 < temp_r1) {
                    if (!(!(temp_s16 <= var_s1) || !(temp_s16 > var_s0))) {
                    } else {
                        var_s1 = var_s0;
                        var_s0 -= temp_s2;
                        var_r0_2 += 1;
                        if (temp_r1 <= var_r0_2) {
                            goto block_15;
                        }
                        continue;
                    }
                    goto done_12;
                }
block_15:
                    var_r0_2 = 0;
                    sub_00126174(0, 0, 0);
                done_12:;
                M2C_FIELD(arg0, u32 *, 0xB0) = var_r0_2;
            }
        } else if (sub_main_004C79F8(var_r5) != 0) {
            sub_main_003590DC(arg0, 0);
        }
    }
    temp_s17 = M2C_FIELD(M2C_FIELD(arg0, Unk_sub_004C5030_Arg0 **, 0x80), f32 *, 0xC4);
    temp_s16_2 = (temp_s17 - temp_s18) * M2C_FIELD(arg0, f32 *, 0x28);
    {
        f32 temp_s16_2_in = temp_s16_2;
        M2C_FIELD(arg0, f32 *, 0xAC) = (f32) (fabsf(temp_s16_2_in) + M2C_FIELD(arg0, f32 *, 0xAC));
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0xD0);
    sub_main_0035B914(arg0, temp_r5, M2C_FIELD(arg0, s32 *, 0x94), &sp0);
    temp_r2 = M2C_FIELD(arg0, u32 *, 0xC);
    var_r0_3 = -1U;
    var_r1 = 0;
    if (IsIndexValid(0, temp_r2)) {
loop_22:
        if (M2C_FIELD((temp_r5 + (var_r1 * 4)), s32 *, 0) == M2C_FIELD(arg0, s32 *, 0x94)) {
            var_r0_3 = var_r1;
        } else {
            var_r1 += 1;
            if (temp_r2 > var_r1) {
                goto loop_22;
            }
        }
    }
    f32 h3 = temp_s16_2;
    if (temp_s16_2 > 0.0f) {
        f32 temp_s0_2;
        temp_s1 = M2C_FIELD(arg0, f32 *, 0x28);
loop_28:
        while (M2C_FIELD(arg0, f32 *, 0xAC) >= temp_s1) {
            u32 h6 = temp_r2 - 1;
            temp_s0_2 = M2C_FIELD(arg0, f32 *, 0xAC);
            if ((h6) == var_r0_3) {
                var_r0_3 = 0;
                M2C_FIELD(arg0, f32 *, 0xAC) = (f32) (temp_s0_2 - temp_s1);
            } else {
                var_r0_3 += 1;
                M2C_FIELD(arg0, f32 *, 0xAC) = (f32) (temp_s0_2 - temp_s1);
            }
            goto loop_28;
        }
        s32 h4 = temp_r5;
        M2C_FIELD(arg0, s32 *, 0x94) = (s32) M2C_FIELD((h4 + (var_r0_3 * 4)), s32 *, 0);
        M2C_FIELD(arg0, f32 *, 0x98) = sub_main_0035A3E0(arg0);
        sub_main_0035A01C(arg0, 1, h3);
        M2C_FIELD(arg0, f32 *, 0x1C) = temp_s17;
    } else if (temp_s16_2 < 0.0f) {
        temp_s1_2 = M2C_FIELD(arg0, f32 *, 0x28);
loop_37:
        temp_s0_3 = M2C_FIELD(arg0, f32 *, 0xAC);
        if (temp_s0_3 >= temp_s1_2) {
            if (var_r0_3 == 0) {
                var_r0_3 = temp_r2 - 1;
            } else {
                var_r0_3 -= 1;
            }
            {
                f32 *at = &M2C_FIELD(arg0, f32 *, 0xAC);
                *at = (f32) (temp_s0_3 - temp_s1_2);
            }
            goto loop_37;
        }
        u32 h7 = var_r0_3;
        M2C_FIELD(arg0, s32 *, 0x94) = (s32) M2C_FIELD((temp_r5 + (h7 * 4)), s32 *, 0);
        M2C_FIELD(arg0, f32 *, 0x98) = sub_main_0035A3E0(arg0);
        sub_main_0035A01C(arg0, -1, temp_s16_2);
        M2C_FIELD(arg0, f32 *, 0x1C) = temp_s17;
    }
    if (sub_main_004C5030(M2C_FIELD(arg0, Unk_sub_004C5030_Arg0 **, 0x80)) == 0) {
        u8 * h5 = arg0;
        temp_r0_2 = M2C_FIELD(h5, Unk_sub_004C5030_Arg0 **, 0x80);
        M2C_FIELD(h5, f32 *, 0x1C) = (f32) M2C_FIELD(temp_r0_2, f32 *, 0xC4);
        if (temp_r0_2 != 0) {
            M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(Unk_sub_004C5030_Arg0 *), 4)(temp_r0_2);
            M2C_FIELD(h5, Unk_sub_004C5030_Arg0 **, 0x80) = 0;
        }
        sub_main_0035BB68(h5);
        temp_r0_3 = sub_main_00359B3C(h5);
        u8 * h0 = h5;
        if (temp_r0_3 == -1) {
            u32 var_r0_4;
            var_r0_4 = M2C_FIELD(h5, u32 *, 0xB0);
            if (var_r0_4 == -1U) {
                var_r0_4 = M2C_FIELD(h5, u32 *, 0xB4);
            }
            (*count) = var_r0_4;
            if (M2C_FIELD(h5, s32 *, 0x50) != 0) {
                sub_main_003471A0(M2C_FIELD(h5, s32 *, 0x50), M2C_FIELD(h5, s32 *, 4), M2C_FIELD((M2C_FIELD(h5, s32 *, 8) + (sub_main_0035A444(h5, (*count)) * 0x1C)), s32 *, 0));
            }
            temp_r0_4 = M2C_FIELD(h0, s32 *, 0x50);
            if (temp_r0_4 != 0) {
                sub_main_003471BC(temp_r0_4, 1);
            }
            sub_main_00359F28(h5, (*(&M2C_FIELD(h5, u32 *, 0x18))));
            M2C_FIELD(h5, s32 *, 0x70) = 0;
            return 0;
        }
        M2C_FIELD(h5, s32 *, 0x94) = temp_r0_3;
        sub_main_004C64BC(&sp0, h5, M2C_FIELD((M2C_FIELD(h5, s32 *, 8) + (temp_r0_3 * 0x1C)), s32 *, 0));
        M2C_FIELD(h5, u32 *, 0x18) = (u32) ((M2C_FIELD(h5, f32 *, 0x20) - sp0.y) / M2C_FIELD(h5, f32 *, 0x28));
        u8 * arg0_in = h5;
        M2C_FIELD(arg0_in, f32 *, 0x98) = sub_main_0035A3E0(arg0_in);
        M2C_FIELD(arg0_in, s32 *, 0x90) = (s32) M2C_FIELD(arg0_in, s32 *, 0x94);
        M2C_FIELD(arg0_in, s8 *, 0x9C) = 0;
        M2C_FIELD(arg0_in, s8 *, 0x74) = 1;
        M2C_FIELD(arg0_in, s32 *, 0x70) = 3;
        var_r0 = 5;
        M2C_FIELD((arg0_in + 0x70), s32 *, 0x58) = 0;
        return var_r0;
    }
    var_r0 = 6;
    /* Duplicate return node #49. Try simplifying control flow for better match */
    return var_r0;
}
