//@flags: fpreg
#include <math.h>
//! 0x0035AAF4 sub_main_0035AAF4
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
extern "C" s32 sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_003471A0(...);
extern "C" s32 sub_main_003471BC(s32, int);
extern "C" s32 sub_main_00349D3C(...);
extern "C" s32 sub_main_0034A4EC(s32, Vec3 *);
extern "C" s32 sub_main_003590DC(u8 *, int);
extern "C" s32 sub_main_00359B3C(u8 *);
extern "C" s32 sub_main_00359F28(u8 *, u32);
extern "C" s32 sub_main_0035A01C(...);
extern "C" f32 sub_main_0035A3E0(u8 *);
extern "C" s32 sub_main_0035A444(u8 *, u32);
extern "C" s32 sub_main_0035BB68(u8 *);
extern "C" s32 sub_main_004C64BC(Vec3 *, u8 *, s32);
extern "C" s32 sub_main_004C79F8(u8);
extern "C" u8 sub_main_004C810C(s32, int);















extern s32 data_0057A8D0;
extern s32 data_0057A8E0;

extern "C" s32 sub_main_0035AAF4(u8 *arg0) {
    Vec3 sp0;
    Vec3 spC;
    Vec3 sp18;
    M2C_UNK32 sp24;
    s8 sp28;
    s32 sp2C;
    f32 temp_r1_3;
    f32 temp_s0;
    f32 temp_s0_10;
    f32 temp_s0_2;
    f32 temp_s0_3;
    f32 temp_s0_5;
    f32 temp_s0_6;
    f32 temp_s0_7;
    f32 temp_s0_8;
    f32 temp_s0_9;
    f32 temp_s16;
    f32 temp_s16_2;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 temp_s1_3;
    f32 temp_s1_4;
    f32 temp_s1_5;
    f32 temp_s1_6;
    f32 temp_s3;
    f32 temp_s3_2;
    f32 temp_s6;
    f32 var_s0;
    f32 var_s0_2;
    f32 var_s16;
    s16 temp_r0_4;
    s16 temp_r1;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r6;
    s32 var_r0_3;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r6;
    u32 temp_r1_2;
    u32 var_r0_2;
    u8 var_r0;
    var_r0 = M2C_FIELD(arg0, u8 *, 0xDE);
    if (!(var_r0 == 0)) {
        var_r0 = M2C_FIELD(arg0, u8 *, 0xD5);
        if (var_r0 == 0) {
            goto block_3;
        }
    } else {
block_3:
        goto block_5;
    }
    var_r0 = sub_main_004C810C(M2C_FIELD(arg0, s32 *, 0x4C), 0);
block_5:
    if (M2C_FIELD(arg0, u8 *, 0x9C) == 0) {
        goto block_13;
    }
    sub_main_004C64BC(&sp0, arg0, M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 0xA8) * 0x1C)), s32 *, 0));
    temp_s0 = M2C_FIELD(arg0, f32 *, 0xA0);
    var_r5 = 0;
    if (!(!(temp_s0 < 0.0f))) {
        if ((sp0.y + temp_s0) <= M2C_FIELD(arg0, f32 *, 0xA4)) {
            goto block_10;
        }
    }
    if (temp_s0 > 0.0f) {
        if (M2C_FIELD(arg0, f32 *, 0xA4) <= (sp0.y + temp_s0)) {
        } else {
            goto block_11;
        }
block_10:
        var_r5 = 1;
        M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(arg0, f32 *, 0xA4) - sp0.y);
    }
block_11:
    temp_s0_2 = M2C_FIELD(arg0, f32 *, 0xA0);
    if (temp_s0_2 > 0.0f) {
        sub_main_0035A01C(arg0, 1);
        goto block_87;
block_13:
        if (var_r0 != 0) {
            if (sub_main_004C79F8(var_r0) == 0) {
                goto block_38;
            }
            sub_main_003590DC(arg0, 0);
            s16 val = M2C_FIELD(arg0, s16 *, 0x84);
            temp_s1 = (f32) (val - 0xA0);
            temp_s0_3 = (f32) (0x78 - M2C_FIELD(arg0, s16 *, 0x86));
            if (M2C_FIELD(arg0, f32 *, 0x54) <= temp_s1) {
            } else {
                goto block_93;
            }
            if (M2C_FIELD(arg0, f32 *, 0x58) > temp_s1) {
            } else {
                goto block_93;
            }
            if (M2C_FIELD(arg0, f32 *, 0x60) < temp_s0_3) {
            } else {
                goto block_93;
            }
            if (!(temp_s0_3 <= M2C_FIELD(arg0, f32 *, 0x5C))) {
                goto block_93;
            }
            var_s16 = (f32) (M2C_FIELD(arg0, s16 *, 0x8A) - M2C_FIELD(arg0, s16 *, 0x86));
            if (!(!(var_s16 > 0.0f))) {
                sub_main_004C64BC(&sp0, arg0, M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 0x94) * 0x1C)), s32 *, 0));
                temp_s3 = M2C_FIELD(arg0, f32 *, 0x20);
                if (!(!((sp0.y + var_s16) > temp_s3))) {
                    var_s16 = temp_s3 - sp0.y;
                }
                temp_s1_2 = M2C_FIELD(arg0, f32 *, 0x28);
                temp_s6 = M2C_FIELD(arg0, f32 *, 0x98) - (f32) M2C_FIELD(arg0, u32 *, 0x18);
                if (!(!(((f32) (M2C_FIELD(arg0, f32 *, 0x64) * temp_s1_2)) < ((((f32) M2C_FIELD(arg0, u32 *, 0x18) * temp_s1_2) - (temp_s3 - (sp0.y + var_s16))) + (temp_s6 * temp_s1_2))))) {
                    var_s16 = (((((f32) (M2C_FIELD(arg0, f32 *, 0x64) * temp_s1_2)) - (temp_s6 * temp_s1_2)) - ((f32) M2C_FIELD(arg0, u32 *, 0x18) * temp_s1_2)) + temp_s3) - sp0.y;
                }
                if (var_s16 == 0.0f) {
                    goto block_33;
                }
                sub_main_0035A01C(arg0, 1, var_s16);
                goto block_93;
            }
            if (var_s16 < 0.0f) {
            } else {
                goto block_93;
            }
            sub_main_004C64BC(&sp0, arg0, M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 0x94) * 0x1C)), s32 *, 0));
            temp_s0_5 = M2C_FIELD(arg0, f32 *, 0x20);
            temp_s3_2 = M2C_FIELD(arg0, f32 *, 0x28);
            temp_s1_3 = temp_s0_5 - (temp_s3_2 * (f32) (M2C_FIELD(arg0, u32 *, 0x14) - 1));
            if (!(!((sp0.y + var_s16) < temp_s1_3))) {
                var_s16 = temp_s1_3 - sp0.y;
            }
            temp_s1_4 = M2C_FIELD(arg0, f32 *, 0x98);
            if (!(!(((temp_s1_4 * temp_s3_2) - (temp_s0_5 - (sp0.y + var_s16))) < 0.0f))) {
                var_s16 = (temp_s0_5 - (temp_s1_4 * temp_s3_2)) - sp0.y;
            }
            if (!(var_s16 == 0.0f)) {
                sub_main_0035A01C(arg0, -1, var_s16);
                goto block_93;
            }
block_33:
            temp_r0_2 = sub_main_00359B3C(arg0);
            if (!(temp_r0_2 == -1)) {
                temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x94);
                if (temp_r0_3 == temp_r0_2) {
                    goto block_36;
                }
            } else {
block_36:
                goto block_93;
            }
            temp_s16 = M2C_FIELD(arg0, f32 *, 0x98) - M2C_FIELD(arg0, f32 *, 0x1C);
            sub_main_004C64BC(&sp0, arg0, M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (temp_r0_3 * 0x1C)), s32 *, 0));
            u8 * arg0_in_4 = arg0;
            u8 *part = arg0_in_4 + 0x20;
            M2C_FIELD(arg0_in_4, f32 *, 0x1C) = (f32) ((f32) ((s32) temp_s16 - (s32) (u32) ((M2C_FIELD(part, f32 *, 0x0) - sp0.y) / M2C_FIELD(part, f32 *, 0x8))) + M2C_FIELD(arg0_in_4, f32 *, 0x1C));
            M2C_FIELD(arg0_in_4, s32 *, 0x94) = temp_r0_2;
            {
                s32 ld0 = M2C_FIELD((M2C_FIELD(arg0_in_4, s32 *, 8) + (temp_r0_2 * 0x1C)), s32 *, 0);
                sub_main_004C64BC(&sp0, arg0_in_4, ld0);
            }
            M2C_FIELD(arg0_in_4, u32 *, 0x18) = (u32) ((M2C_FIELD(arg0_in_4, f32 *, 0x20) - sp0.y) / M2C_FIELD(arg0_in_4, f32 *, 0x28));
            M2C_FIELD(arg0_in_4, f32 *, 0x98) = sub_main_0035A3E0(arg0_in_4);
            M2C_FIELD(arg0_in_4, s32 *, 0x90) = temp_r0_2;
            goto block_93;
        }
block_38:
        temp_r0_4 = M2C_FIELD(arg0, s16 *, 0x8A);
        temp_s0_6 = (f32) (M2C_FIELD(arg0, s16 *, 0x88) - 0xA0);
        temp_s1_5 = (f32) (0x78 - temp_r0_4);
        {
            if (M2C_FIELD(arg0, f32 *, 0x54) <= temp_s0_6) {
                if (M2C_FIELD(arg0, f32 *, 0x58) > temp_s0_6) {
                    if (M2C_FIELD(arg0, f32 *, 0x60) < temp_s1_5) {
                    } else {
                        goto block_75;
                    }
                    if (M2C_FIELD(arg0, f32 *, 0x5C) >= temp_s1_5) {
                    } else {
                        goto block_75;
                    }
                    temp_r1 = M2C_FIELD(arg0, s16 *, 0x86);
                    var_r6 = temp_r1 - temp_r0_4;
                    if (!(var_r6 >= 0)) {
                        var_r6 = temp_r0_4 - temp_r1;
                    }
                    if (var_r6 < 3) {
                        goto block_75;
                    }
                    var_r5_2 = 0;
                    if (!((s32) temp_r1 >= (s32) temp_r0_4)) {
                        var_r5_2 = 1;
                    }
                    if (!((s32) temp_r1 <= (s32) temp_r0_4)) {
                        var_r5_2 = -1;
                    }
                    sub_main_004C64BC(&spC, arg0, M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 0x94) * 0x1C)), s32 *, 0));
                    temp_s0_7 = M2C_FIELD(arg0, f32 *, 0x20);
                    if (spC.y != (temp_s0_7 - ((f32) (s32) ((temp_s0_7 - spC.y) / M2C_FIELD(arg0, f32 *, 0x28)) * M2C_FIELD(arg0, f32 *, 0x28)))) {
                        sub_main_0035BB68(arg0);
                    }
                    temp_s16_2 = M2C_FIELD(arg0, f32 *, 0x98) - M2C_FIELD(arg0, f32 *, 0x1C);
                    {
                        Vec3 *sp18_at = &sp18;
                        s32 val_2 = M2C_FIELD(arg0, s32 *, 8);
                        sub_main_004C64BC(sp18_at, arg0, M2C_FIELD((val_2 + (M2C_FIELD(arg0, s32 *, 0x94) * 0x1C)), s32 *, 0));
                        M2C_FIELD(arg0, f32 *, 0x1C) = (f32) ((f32) ((s32) temp_s16_2 - (s32) (u32) ((M2C_FIELD(arg0, f32 *, 0x20) - sp18.y) / M2C_FIELD(arg0, f32 *, 0x28))) + M2C_FIELD(arg0, f32 *, 0x1C));
                        sub_main_004C64BC(sp18_at, arg0, M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 0x94) * 0x1C)), s32 *, 0));
                        var_r0_2 = (u32) ((M2C_FIELD(arg0, f32 *, 0x20) - sp18.y) / M2C_FIELD(arg0, f32 *, 0x28));
                        if (!((s32) var_r0_2 >= 0)) {
                            M2C_FIELD(arg0, u32 *, 0xB4) = 0U;
                        } else {
                            temp_r1_2 = M2C_FIELD(arg0, u32 *, 0x14);
                            if (!(temp_r1_2 > var_r0_2)) {
                                var_r0_2 = temp_r1_2 - 1;
                            }
                            M2C_FIELD(arg0, u32 *, 0xB4) = var_r0_2;
                        }
                        if (!(var_r5_2 <= 0)) {
                            M2C_FIELD(arg0, u32 *, 0x18) = 0U;
                        } else {
                            M2C_FIELD(arg0, u32 *, 0x18) = (u32) (M2C_FIELD(arg0, u32 *, 0x14) - 1);
                        }
                        temp_r0_5 = sub_main_0035A444(arg0, M2C_FIELD(arg0, u32 *, 0x18));
                        M2C_FIELD(arg0, s32 *, 0x94) = temp_r0_5;
                        M2C_FIELD(arg0, s32 *, 0x90) = temp_r0_5;
                        M2C_FIELD(arg0, f32 *, 0x98) = sub_main_0035A3E0(arg0);
                        temp_r0_6 = var_r6 - 3;
                        temp_r6 = (s32) (temp_r0_6 + ((u32) (temp_r0_6 >> 0x1F) >> 0x1D)) >> 3;
                        f32 first1 = M2C_FIELD(arg0, f32 *, 0x1C);
                        f32 first2 = M2C_FIELD(arg0, f32 *, 0x64);
                        sp18.x = first1;
                        u8 * arg0_in = arg0;
                        sp18.y = 0.0f;
                        sp18.z = first2;
                        if (!((u32) temp_r6 < 4U)) {
                            sp24 = 0x3C23D70A;
                        } else {
                            sp24 = M2C_FIELD((&data_0057A8D0 + (temp_r6 * 4)), M2C_UNK32 *, 0);
                        }
                        sp28 = 0;
                        sp2C = 0;
                        var_r0_3 = sub_main_001235A8(0xD4, M2C_FIELD(arg0_in, void **, 0));
                        if (var_r0_3 != 0) {
                            var_r0_3 = sub_main_0034A4EC(var_r0_3, sp18_at);
                        }
                    }
                    M2C_FIELD(arg0, s32 *, 0x80) = var_r0_3;
                    if (!((u32) temp_r6 < 4U)) {
                        var_s0 = 0.8f;
                    } else {
                        var_s0 = M2C_FIELD(((u8 *)&data_0057A8E0 + (temp_r6 * 4)), f32 *, 0);
                    }
                    if (!(var_r5_2 >= 0)) {
                        sub_main_00349D3C(var_r0_3, -var_s0);
                    } else {
                        sub_main_00349D3C(var_r0_3);
                    }
                    M2C_FIELD(arg0, f32 *, 0xAC) = 0.0f;
                    M2C_FIELD(arg0, s32 *, 0x70) = 4;
                    M2C_FIELD((arg0 + 0x70), s32 *, 0x40) = -1;
                    return 5;
                }
            }
        }
block_75:
        sub_main_004C64BC(&sp0, arg0, M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 0x94) * 0x1C)), s32 *, 0));
        temp_s0_8 = M2C_FIELD(arg0, f32 *, 0x20);
        temp_s1_6 = M2C_FIELD(arg0, f32 *, 0x28);
        M2C_FIELD(arg0, s32 *, 0xA8) = (s32) M2C_FIELD(arg0, s32 *, 0x94);
        temp_s0_9 = temp_s0_8 - ((f32) (s32) ((temp_s0_8 - sp0.y) / temp_s1_6) * temp_s1_6);
        M2C_FIELD(arg0, f32 *, 0xA4) = temp_s0_9;
        temp_s0_10 = fabsf(temp_s0_9 - sp0.y);
        if (!(temp_s0_10 != 0.0f)) {
            M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (((f32) M2C_FIELD(arg0, u32 *, 0x18) - ((temp_s0_8 - sp0.y) / temp_s1_6)) + M2C_FIELD(arg0, f32 *, 0x1C));
            sub_main_004C64BC(&spC, arg0, M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 0x90) * 0x1C)), s32 *, 0));
            M2C_FIELD(arg0, u32 *, 0x18) = (u32) ((M2C_FIELD(arg0, f32 *, 0x20) - spC.y) / M2C_FIELD(arg0, f32 *, 0x28));
            sub_main_0035BB68(arg0);
            sub_main_00359F28(arg0, M2C_FIELD(arg0, u32 *, 0x18));
            if (!(M2C_FIELD(arg0, s32 *, 0x50) == 0)) {
                sub_main_003471A0(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (sub_main_0035A444(arg0, M2C_FIELD(arg0, u32 *, 0x18)) * 0x1C)), s32 *, 0));
            }
            temp_r0_7 = M2C_FIELD(arg0, s32 *, 0x50);
            if (!(temp_r0_7 == 0)) {
                sub_main_003471BC(temp_r0_7, 1);
            }
            M2C_FIELD(arg0, s32 *, 0x70) = 0;
            return 0;
        }
        if (!(!((temp_s1_6 * 0.5f) > temp_s0_10))) {
            var_s0_2 = temp_s1_6 * 0.125f;
        } else {
            var_s0_2 = temp_s1_6 * -0.125f;
            M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (temp_s0_9 - temp_s1_6);
        }
        M2C_FIELD(arg0, f32 *, 0xA0) = var_s0_2;
        M2C_FIELD(arg0, u8 *, 0x9C) = 1U;
    } else {
        if (!(!(temp_s0_2 < 0.0f))) {
            sub_main_0035A01C(arg0, -1);
        }
block_87:
        if (!(var_r5 == 0)) {
            u8 * arg0_in_3 = arg0;
            sub_main_004C64BC(&spC, arg0_in_3, M2C_FIELD((M2C_FIELD(arg0_in_3, s32 *, 8) + (M2C_FIELD(arg0_in_3, s32 *, 0xA8) * 0x1C)), s32 *, 0));
            temp_r1_3 = M2C_FIELD(&spC, f32 *, 4);
            sp0 = M2C_FIELD(&spC, Vec3 *, 0);
            u8 * arg0_in_2 = arg0_in_3;
            M2C_FIELD(((u8 *) (arg0_in_3 + 0x1C)), f32 *, 0x0) = (f32) (((f32) M2C_FIELD(arg0_in_2, u32 *, 0x18) - ((M2C_FIELD((((u8 *) (arg0_in_3 + 0x1C))), f32 *, 4) - temp_r1_3) / M2C_FIELD(((u8 *) (arg0_in_3 + 0x1C)), f32 *, 0xC))) + M2C_FIELD(((u8 *) (arg0_in_3 + 0x1C)), f32 *, 0x0));
            u8 *arg0_18 = arg0_in_3 + 0x18;
            sub_main_004C64BC(&sp18, arg0_in_3, M2C_FIELD((M2C_FIELD(arg0_in_3, s32 *, 8) + (M2C_FIELD(arg0_18, s32 *, 0x78) * 0x1C)), s32 *, 0));
            M2C_FIELD(arg0_in_3, u32 *, 0x18) = (u32) ((M2C_FIELD(arg0_in_3, f32 *, 0x20) - sp18.y) / M2C_FIELD(arg0_in_3, f32 *, 0x28));
            sub_main_0035BB68(arg0_in_3);
            if (!(M2C_FIELD(arg0_in_3, s32 *, 0x50) == 0)) {
                sub_main_003471A0(M2C_FIELD(arg0_in_3, s32 *, 0x50), M2C_FIELD(arg0_in_3, s32 *, 4), M2C_FIELD((M2C_FIELD(arg0_in_3, s32 *, 8) + (sub_main_0035A444(arg0_in_3, M2C_FIELD(arg0_in_3, u32 *, 0x18)) * 0x1C)), s32 *, 0));
            }
            temp_r0_8 = M2C_FIELD(arg0_in_3, s32 *, 0x50);
            if (!(temp_r0_8 == 0)) {
                sub_main_003471BC(temp_r0_8, 1);
            }
            sub_main_00359F28(arg0_in_3, M2C_FIELD(arg0_in_3, u32 *, 0x18));
            M2C_FIELD(arg0_in_3, s32 *, 0x70) = 0;
            return 0;
        }
    }
block_93:
    return 5;
}
