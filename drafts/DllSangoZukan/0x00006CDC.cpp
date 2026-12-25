//@flags: fpreg
//! DllSangoZukan:0x00006CDC sub_DllSangoZukan_00006CDC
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


extern "C" s32 sub_DllSangoZukan_00000358(u32 a, u32 b, s32 c, u32 d);
extern "C" void *sub_DllSangoZukan_00000360(void* dev, u32 i);
extern "C" s32 sub_DllSangoZukan_00000368(s32, int);
extern "C" s32 sub_DllSangoZukan_00000370(s32, int);
extern "C" s32 sub_DllSangoZukan_00000378(s32, int);
extern "C" s32 sub_DllSangoZukan_00000388(s32);
extern "C" s32 sub_DllSangoZukan_000003A8(void *src, s32 button, s32 mode);
extern "C" s32 sub_DllSangoZukan_000003B0(void *manager, s32 id);
extern "C" s32 sub_DllSangoZukan_000003B8(void *, int, int);
extern "C" s32 sub_DllSangoZukan_000003E8(...);
extern "C" u64 sub_DllSangoZukan_00000468(...);
extern "C" u16 sub_DllSangoZukan_000004A8(s32);
extern "C" u16 sub_DllSangoZukan_000004B0(s32);
extern "C" s32 sub_DllSangoZukan_000004B8(s32);
extern "C" s32 sub_DllSangoZukan_000004D0(u32 v);
extern "C" u64 sub_DllSangoZukan_00017B7C(...);
extern "C" s32 sub_DllSangoZukan_00017FF0(u8 *, f32, s32);
extern "C" s32 sub_DllSangoZukan_0001828C(u8 *);
extern "C" s32 sub_DllSangoZukan_000184C8(u8 *, int, int, int);
extern "C" s32 sub_DllSangoZukan_0001854C(u8 *, f32 **);
extern "C" s32 sub_DllSangoZukan_000185C4(u8 *, int, int, int);
extern "C" s32 sub_DllSangoZukan_00029F54(u8 *, s32, s32 * *);





















static __forceinline s32 Step1(s32 var_r0_5) {
    if (!(var_r0_5 > 0)) {
                        var_r0_5 = 0;
                    }
    return var_r0_5;
}
extern "C" void sub_DllSangoZukan_00006CDC(u8 *arg0, s32 arg1) {
    f32 *sp0;
    s32 *sp4;
    /* compiler-managed */
    s32 sp14;
    f32 *sp18;
    void *sp1C;
    f32 sp20;
    s32 sp24;
    s32 sp28;
    f32 sp30;
    s32 sp34;
    s32 sp34_c;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s0_3;
    f32 temp_s0_4;
    f32 temp_s1;
    f32 temp_s1_10;
    f32 temp_s1_11;
    f32 temp_s1_12;
    f32 temp_s1_13;
    f32 temp_s1_2;
    f32 temp_s1_3;
    f32 temp_s1_4;
    f32 temp_s1_5;
    f32 temp_s1_6;
    f32 temp_s1_7;
    f32 temp_s1_8;
    f32 temp_s1_9;
    f32 temp_s2;
    f32 temp_s2_2;
    f32 temp_s2_3;
    f32 temp_s2_4;
    f32 temp_s2_5;
    f32 temp_s2_6;
    f32 temp_s2_7;
    f32 var_s0;
    f32 var_s0_2;
    f32 var_s0_3;
    f32 var_s0_4;
    f32 var_s0_5;
    f32 var_s0_6;
    f32 var_s0_7;
    f32 var_s0_8;
    f32 var_s0_9;
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_12;
    s32 temp_r0_13;
    s32 temp_r0_14;
    s32 temp_r0_15;
    s32 temp_r0_16;
    s32 temp_r0_17;
    s32 temp_r0_18;
    s32 temp_r0_20;
    s32 temp_r0_21;
    s32 temp_r0_22;
    s32 temp_r0_23;
    s32 temp_r0_24;
    s32 temp_r0_25;
    s32 temp_r0_26;
    s32 temp_r0_28;
    s32 temp_r0_29;
    s32 temp_r0_30;
    s32 temp_r0_31;
    s32 temp_r0_32;
    s32 temp_r0_33;
    s32 temp_r0_34;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r1;
    s32 temp_r1_10;
    s32 temp_r1_11;
    s32 temp_r1_12;
    s32 temp_r1_13;
    s32 temp_r1_14;
    s32 temp_r1_15;
    s32 temp_r1_16;
    s32 temp_r1_17;
    s32 temp_r1_18;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r1_9;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_4;
    s32 temp_r2_5;
    s32 temp_r2_6;
    s32 temp_r5;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r7_3;
    s32 temp_r7_4;
    s32 temp_z;
    s32 temp_z_2;
    s32 temp_z_3;
    s32 temp_z_4;
    s32 temp_z_5;
    s32 temp_z_6;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r1_4;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_sl;
    u16 var_r7;
    u16 var_sb;
    u32 temp_r0_35;
    u32 temp_r0_7;
    u32 var_r0_4;
    u8 *temp_r0_19;
    u8 *temp_r0_27;
    u8 *temp_r0_2;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r1_2;
    var_r1 = arg1;
    if (!(M2C_FIELD(arg0, s32 *, 0x54) != 5)) {
        var_r6 = 6;
        var_r0 = 6;
        var_sl = 0x12;
    } else {
        var_sl = 8;
        var_r0 = 8;
        var_r6 = 8;
    }
    sp14 = var_r0;
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x280);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x50);
    if (!(temp_r0 == 0)) {
        if (temp_r0 != 1) {
            goto block_255;
        }
    } else {
        u8 * arg0_in_2 = arg0;
        sub_DllSangoZukan_00017FF0(M2C_FIELD(arg0_in_2, u8 **, 0x284), (M2C_FIELD((arg0_in_2 + 0x250), f32 *, 4) / (f32) M2C_FIELD(arg0_in_2, s32 *, 0x250)) + (f32) temp_r5, var_r1);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0xBFC) = 1;
        sub_DllSangoZukan_00017B7C(arg0);
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) + 1);
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x18);
    if (M2C_FIELD(temp_r0_2, s32 *, 0xBFC) != 2) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x214);
        if (!(temp_r1 == 0)) {
            if (temp_r1 == 3) {
                goto block_138;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x214) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0xBFC) = 0;
        sp1C = sub_DllSangoZukan_00000360(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), void **, 0), 1);
        sub_DllSangoZukan_00000368(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0), 1);
        sub_DllSangoZukan_00000370(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0), 0);
        temp_r0_3 = sub_DllSangoZukan_00000378(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0), 0);
        sp30 = 0.0f;
        sp28 = temp_r0_3;
        sp20 = 0.0f;
        var_sb = 0;
        var_r7 = 0;
        sp24 = 0;
        sp34 = M2C_FIELD(arg0, s32 *, 0x24C);
        sp34_c = sp34;
        temp_r0_4 = sub_DllSangoZukan_00000388(temp_r0_3);
        if (!(temp_r0_4 != 0)) {
            M2C_FIELD(arg0, s32 *, 0x24C) = temp_r0_4;
        } else {
            var_sb = sub_DllSangoZukan_000004A8(sp28);
            var_r7 = sub_DllSangoZukan_000004B0(sp28);
            if (!(sub_DllSangoZukan_000004B8(sp28) == 0)) {
                M2C_FIELD(arg0, u16 *, 0x268) = var_sb;
                var_r0_2 = 0;
                M2C_FIELD(arg0, u16 *, 0x26A) = var_r7;
                M2C_FIELD(arg0, s32 *, 0x24C) = 0;
            } else {
                var_r0_2 = M2C_FIELD(arg0, s32 *, 0x24C);
            }
            temp_r0_5 = var_r0_2 + 1;
            M2C_FIELD(arg0, s32 *, 0x24C) = temp_r0_5;
            temp_r0_6 = (temp_r0_5 - 1) + ((0 - (((s32) (temp_r0_5 - 1) / 5))) * 5);
            M2C_FIELD(arg0, s32 *, 0x260) = temp_r0_6;
            s32 rhs_2 = (temp_r0_6 * 2);
            M2C_FIELD((arg0 + rhs_2), u16 *, 0x26C) = var_sb;
            M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x260) * 2)), u16 *, 0x276) = var_r7;
        }
        temp_r0_7 = M2C_FIELD(arg0, u32 *, 0x244);
        if (!(temp_r0_7 != 0)) {
            if ((s32) M2C_FIELD(arg0, s32 *, 0x24C) <= 0) {
                goto block_20;
            }
            if ((u32) M2C_FIELD(arg0, u16 *, 0x26A) < 0xD2U) {
                goto block_20;
            }
            if ((u32) M2C_FIELD(arg0, u16 *, 0x268) >= 0x122U) {
                goto block_74;
            }
        }
block_20:
        switch (temp_r0_7) {
        case 6:
            goto sw0_6;
        case 7:
            goto sw0_7;
        case 0:
            goto sw0_0;
        case 1:
            goto sw0_1;
        case 2:
            goto sw0_2;
        case 3:
            goto sw0_3;
        case 4:
            goto sw0_4;
        case 5:
            goto sw0_5;
        default:
            goto block_22;
        }
block_22:
        goto block_254;
sw0_6:
        temp_s1 = M2C_FIELD(arg0, f32 *, 0x264);
        var_r0_3 = 0;
        var_s0 = M2C_FIELD(arg0, f32 *, 0x254) + temp_s1;
        M2C_FIELD(arg0, f32 *, 0x254) = var_s0;
        u8 * arg0_in = arg0;
        temp_r2 = M2C_FIELD(arg0_in, s32 *, 0x250);
        temp_s1_2 = (f32) (M2C_FIELD(arg0, s32 *, 0x248) * temp_r2);
        if (temp_s1 < 0.0f) {
            if (temp_s1_2 >= var_s0) {
            } else {
                goto block_35;
            }
block_33:
            var_r0_3 = 1;
            M2C_FIELD(arg0, u32 *, 0x244) = 7U;
            var_s0 = (f32) (M2C_FIELD(arg0, s32 *, 0x248) * temp_r2);
            M2C_FIELD(arg0, f32 *, 0x254) = var_s0;
        } else {
            if (var_s0 >= temp_s1_2) {
                goto block_33;
            }
        }
block_35:
        M2C_FIELD(arg0, s32 *, 0x1F4) = (s32) ((s32) ((var_s0 / (f32) temp_r2) + (f32) temp_r5 + 0.0001f) - temp_r5);
        if (var_r0_3 == 0) {
            goto block_254;
        }
sw0_7:
        temp_r1_2 = M2C_FIELD(arg0, u8 **, 0x18);
        M2C_FIELD(temp_r1_2, s32 *, 0xBFC) = 1;
        M2C_FIELD(arg0, u32 *, 0x244) = 0U;
        sub_DllSangoZukan_00017B7C(arg0, temp_r1_2);
sw0_0:
        if (sub_DllSangoZukan_00000388(sp28) == 0) {
            goto block_76;
        }
        if (M2C_FIELD(arg0, s32 *, 0x24C) != 1) {
            goto block_254;
        }
        if (!((u32) var_r7 < 0xD2U)) {
            if ((u32) var_sb < 0x122U) {
                goto block_42;
            }
        } else {
block_42:
            var_r6_2 = 0;
            if (!((s32) M2C_FIELD(arg0, s32 *, 0x1F4) < 0)) {
                if (!((u32) var_r7 > 1U)) {
                    var_r6_2 = 1;
                }
                if ((u32) var_r7 < 0xEFU) {
                    goto block_47;
                }
                var_r6_2 = 1;
            }
block_47:
            temp_r0_8 = M2C_FIELD(arg0, u8 **, 0x284);
            if (!(temp_r0_8 == 0)) {
                sp0 = &sp30;
                if (sub_DllSangoZukan_000185C4(temp_r0_8, (u32) var_sb, (u32) var_r7, 0) == 0) {
                    goto block_50;
                }
                sp18 = (f32 *)-1;
            } else {
block_50:
                sp18 = (f32 *)-1;
                if (!(var_r6_2 != 0)) {
                    if (sub_DllSangoZukan_0001854C(arg0, &sp18) == 0) {
                        goto block_55;
                    }
                    if (!(sp18 == (f32 *)-1)) {
                        M2C_FIELD(arg0, s32 *, 0x1F0) = (s32) ((sp18 - var_sl) + M2C_FIELD(arg0, s32 *, 0x1F4));
                    }
                    M2C_FIELD(arg0, u32 *, 0x244) = 1U;
                    goto block_254;
                }
            }
block_55:
            temp_r0_9 = M2C_FIELD(arg0, u8 **, 0x284);
            if (temp_r0_9 != 0) {
                sp0 = &sp20;
                sp4 = &sp24;
                if (sub_DllSangoZukan_000184C8(temp_r0_9, (u32) var_sb, (u32) var_r7, 0) == 0) {
                    goto block_72;
                }
                sub_DllSangoZukan_000003E8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x30), s32 *, 0x20), 0);
                M2C_FIELD(arg0, u32 *, 0x244) = 2U;
                temp_r0_10 = M2C_FIELD(arg0, s32 *, 0x250);
                var_s0_2 = (sp20 - (f32) temp_r5) * (f32) temp_r0_10;
                M2C_FIELD(arg0, f32 *, 0x258) = var_s0_2;
                temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x1FC) * temp_r0_10;
                if (!(!(var_s0_2 > (f32) temp_r1_3))) {
                    var_s0_2 = (f32) temp_r1_3;
                    M2C_FIELD(arg0, f32 *, 0x258) = var_s0_2;
                } else {
                    temp_r1_4 = M2C_FIELD(arg0, s32 *, 0x1F8) * temp_r0_10;
                    if (!((f32) temp_r1_4 < var_s0_2)) {
                        var_s0_2 = (f32) temp_r1_4;
                    }
                    M2C_FIELD(arg0, f32 *, 0x258) = var_s0_2;
                }
                temp_s1_3 = M2C_FIELD(arg0, f32 *, 0x254);
                f32 temp_s1_3_in = temp_s1_3;
                if (!(!(temp_s1_3_in < var_s0_2))) {
                    M2C_FIELD(arg0, f32 *, 0x264) = 240.0f;
                } else {
                    M2C_FIELD(arg0, f32 *, 0x264) = -240.0f;
                }
                temp_s2 = M2C_FIELD(arg0, f32 *, 0x264);
                temp_s1_4 = temp_s1_3 + temp_s2;
                M2C_FIELD(arg0, f32 *, 0x254) = temp_s1_4;
                if (!(!(temp_s2 < 0.0f))) {
                    if (temp_s1_4 <= var_s0_2) {
                    } else {
                        goto block_70;
                    }
                    goto block_69;
                }
                if (temp_s1_4 >= var_s0_2) {
block_69:
                    M2C_FIELD(arg0, f32 *, 0x254) = var_s0_2;
                }
block_70:
                temp_r0_11 = (s32) ((M2C_FIELD(arg0, f32 *, 0x254) / (f32) temp_r0_10) + (f32) temp_r5 + 0.0001f) - temp_r5;
                temp_z = M2C_FIELD(arg0, s32 *, 0x1F4) == temp_r0_11;
                M2C_FIELD(arg0, s32 *, 0x1F4) = temp_r0_11;
                if (temp_z) {
                    goto block_254;
                }
                goto block_209;
            }
block_72:
            if (!(M2C_FIELD(arg0, s32 *, 0x1F8) == M2C_FIELD((arg0 + 0x1F8), s32 *, 4))) {
                {
                    u8 * c368_0 = M2C_FIELD(arg0, u8 **, 0x18);
                    s32 kept = 0;
                    sub_DllSangoZukan_000003E8(M2C_FIELD(M2C_FIELD(c368_0, u8 **, 0x30), s32 *, 0x20), kept);
                }
                var_r0_4 = 3;
                goto block_196;
            }
        }
block_74:
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0xBFC) = 1;
    }
block_75:
    return;
block_76:
    if (sub_DllSangoZukan_000003B8(sp1C, 4, 0) == 0) {
        goto block_86;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x1F0) != 0)) {
        if (sub_DllSangoZukan_000003A8(sp1C, 4, 0) == 0) {
            goto block_122;
        }
    }
    temp_r1_5 = M2C_FIELD(arg0, s32 *, 0x1EC);
    temp_r7 = M2C_FIELD((arg0 + 0x1EC), s32 *, 4);
    temp_r1_6 = (u32) (sub_DllSangoZukan_00000468((temp_r7 + temp_r1_5) - 1, temp_r1_5) >> 32);
    temp_r0_12 = M2C_FIELD(arg0, s32 *, 0x1F4);
    M2C_FIELD(arg0, s32 *, 0x1F0) = temp_r1_6;
    s32 rhs = (s32) (temp_r0_12 + temp_r5);
    if (!(temp_r1_6 >= rhs)) {
        M2C_FIELD(arg0, f32 *, 0x264) = -60.0f;
        M2C_FIELD(arg0, u32 *, 0x244) = 6U;
        M2C_FIELD((arg0 + 0x244), s32 *, 4) = (s32) (temp_r1_6 - temp_r5);
    } else {
        if (!(temp_r1_6 > (s32) (temp_r0_12 + var_r6))) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0xBFC) = 1;
            goto block_84;
        }
        M2C_FIELD(arg0, f32 *, 0x264) = 240.0f;
        M2C_FIELD(arg0, u32 *, 0x244) = 6U;
        M2C_FIELD((arg0 + 0x244), s32 *, 4) = (s32) (temp_r1_6 - var_r6);
    }
block_84:
    if (M2C_FIELD(arg0, s32 *, 0x1F0) != temp_r7) {
        goto block_209;
block_86:
        if (sub_DllSangoZukan_000003B8(sp1C, 8, 0) != 0) {
            if (!(M2C_FIELD(arg0, s32 *, 0x1F0) != (M2C_FIELD(arg0, s32 *, 0x1EC) - 1))) {
                if (sub_DllSangoZukan_000003A8(sp1C, 8, 0) == 0) {
                    goto block_122;
                }
            }
            temp_r7_2 = M2C_FIELD(arg0, s32 *, 0x1F0);
            temp_r1_7 = (u32) (sub_DllSangoZukan_00000468(temp_r7_2 + 1, M2C_FIELD(arg0, s32 *, 0x1EC)) >> 32);
            temp_r0_13 = M2C_FIELD(arg0, s32 *, 0x1F4);
            M2C_FIELD(arg0, s32 *, 0x1F0) = temp_r1_7;
            s32 temp_r1_7_in = temp_r1_7;
            if (!(temp_r1_7_in <= (s32) (temp_r0_13 + var_r6))) {
                M2C_FIELD(arg0, f32 *, 0x264) = 60.0f;
                M2C_FIELD(arg0, u32 *, 0x244) = 6U;
                M2C_FIELD((arg0 + 0x244), s32 *, 4) = (s32) (temp_r1_7_in - var_r6);
            } else {
                if (!(temp_r1_7_in < (s32) (temp_r0_13 + temp_r5))) {
                    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0xBFC) = 1;
                    goto block_94;
                }
                M2C_FIELD(arg0, f32 *, 0x264) = -240.0f;
                M2C_FIELD(arg0, u32 *, 0x244) = 6U;
                M2C_FIELD((arg0 + 0x244), s32 *, 4) = (s32) (temp_r1_7_in - temp_r5);
            }
block_94:
            if (M2C_FIELD(arg0, s32 *, 0x1F0) == temp_r7_2) {
                goto block_254;
            }
        } else {
            if (sub_DllSangoZukan_000003B8(sp1C, 1, 0) != 0) {
                temp_r7_3 = M2C_FIELD(arg0, s32 *, 0x1F0);
                if (!(temp_r7_3 == 0)) {
                    var_r0_5 = temp_r7_3 - sp14;
                    M2C_FIELD(arg0, s32 *, 0x1F0) = var_r0_5;
                    var_r0_5 = Step1(var_r0_5);
                    M2C_FIELD(arg0, s32 *, 0x1F0) = var_r0_5;
                    if (var_r0_5 >= (s32) (M2C_FIELD(arg0, s32 *, 0x1F4) + temp_r5)) {
                        goto block_105;
                    }
                    M2C_FIELD(arg0, f32 *, 0x264) = -120.0f;
                    M2C_FIELD(arg0, s32 *, 0x248) = (s32) (var_r0_5 - temp_r5);
                    M2C_FIELD(arg0, u32 *, 0x244) = 6U;
                } else {
                    if (sub_DllSangoZukan_000003A8(sp1C, 1, 0) == 0) {
                        goto block_106;
                    }
                    temp_r1_8 = M2C_FIELD(arg0, s32 *, 0x1EC);
                    temp_r1_9 = (u32) (sub_DllSangoZukan_00000468((M2C_FIELD(arg0, s32 *, 0x1F0) + temp_r1_8) - 1, temp_r1_8) >> 32);
                    M2C_FIELD(arg0, s32 *, 0x1F0) = temp_r1_9;
                    if (!(temp_r1_9 <= (s32) (M2C_FIELD(arg0, s32 *, 0x1F4) + var_r6))) {
                        M2C_FIELD(arg0, f32 *, 0x264) = 240.0f;
                        M2C_FIELD(arg0, u32 *, 0x244) = 6U;
                        M2C_FIELD((arg0 + 0x244), s32 *, 4) = (s32) (temp_r1_9 - var_r6);
                        goto block_106;
                    }
block_105:
                    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0xBFC) = 1;
                }
block_106:
                if (M2C_FIELD(arg0, s32 *, 0x1F0) == temp_r7_3) {
                    goto block_254;
                }
                goto block_209;
            }
            s32 kept_2 = 2;
            if (sub_DllSangoZukan_000003B8(sp1C, kept_2, 0) != 0) {
                temp_r0_14 = M2C_FIELD(arg0, s32 *, 0x1EC);
                temp_r7_4 = M2C_FIELD((arg0 + 0x1EC), s32 *, 4);
                temp_r1_10 = temp_r0_14 - 1;
                if (!(temp_r7_4 == temp_r1_10)) {
                    temp_r2_2 = sp14 + temp_r7_4;
                    M2C_FIELD(arg0, s32 *, 0x1F0) = temp_r2_2;
                    if (!(temp_r2_2 < temp_r0_14)) {
                        M2C_FIELD(arg0, s32 *, 0x1F0) = temp_r1_10;
                    }
                    temp_r0_15 = M2C_FIELD(arg0, s32 *, 0x1F0);
                    if (temp_r0_15 <= (s32) (M2C_FIELD((arg0 + 0x1F0), s32 *, 4) + var_r6)) {
                        goto block_117;
                    }
                    M2C_FIELD(arg0, f32 *, 0x264) = 120.0f;
                    M2C_FIELD(arg0, s32 *, 0x248) = (s32) (temp_r0_15 - var_r6);
                    M2C_FIELD(arg0, u32 *, 0x244) = 6U;
                } else {
                    if (sub_DllSangoZukan_000003A8(sp1C, 2, 0) == 0) {
                        goto block_118;
                    }
                    temp_r1_11 = (u32) (sub_DllSangoZukan_00000468(M2C_FIELD(arg0, s32 *, 0x1F0) + 1, M2C_FIELD(arg0, s32 *, 0x1EC)) >> 32);
                    M2C_FIELD(arg0, s32 *, 0x1F0) = temp_r1_11;
                    if (!(temp_r1_11 >= (s32) (M2C_FIELD(arg0, s32 *, 0x1F4) + temp_r5))) {
                        M2C_FIELD(arg0, f32 *, 0x264) = -240.0f;
                        M2C_FIELD(arg0, u32 *, 0x244) = 6U;
                        M2C_FIELD((arg0 + 0x244), s32 *, 4) = (s32) (temp_r1_11 - temp_r5);
                        goto block_118;
                    }
block_117:
                    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0xBFC) = 1;
                }
block_118:
                if (M2C_FIELD(arg0, s32 *, 0x1F0) == temp_r7_4) {
                    goto block_254;
                }
                goto block_209;
            }
            if (!(sub_DllSangoZukan_000003A8(sp1C, 0x10, 0) == 0)) {
                sp0 = (f32 *)-1;
                sub_DllSangoZukan_0001854C(arg0, &sp0);
                sub_DllSangoZukan_000003B0(M2C_FIELD(arg0, void **, 0x218), (M2C_FIELD(arg0, s32 *, 0x1F0) - M2C_FIELD((arg0 + 0x1F0), s32 *, 4)) + var_sl);
                M2C_FIELD(arg0, u32 *, 0x244) = 1U;
                goto block_254;
            }
block_122:
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0xBFC) = 1;
            goto block_254;
sw0_1:
            sp0 = (f32 *)-1;
            temp_r0_16 = sub_DllSangoZukan_0001854C(arg0, &sp0);
            if (temp_r0_16 == 0) {
                goto block_140;
            }
            if (temp_r0_16 != 3) {
                if (temp_r0_16 == 1) {
                    goto block_139;
                }
                if (temp_r0_16 == 2) {
                    goto block_254;
                }
block_127:
                if ((u32) (M2C_FIELD(arg0, s32 *, 0x24C) - 1) >= 0xEU) {
                    goto block_254;
                }
                if (!((u32) ((M2C_FIELD(arg0, u16 *, 0x268) - var_sb) + 0xA) >= 0x15U)) {
                    temp_r0_17 = M2C_FIELD(arg0, u16 *, 0x26A) - var_r7;
                    if (temp_r0_17 < -0xA) {
                        goto block_131;
                    }
                    if (temp_r0_17 <= 0xA) {
                        goto block_254;
                    }
                }
block_131:
                sub_DllSangoZukan_000004D0(M2C_FIELD(arg0, s32 *, 0x218));
                sub_DllSangoZukan_000003E8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x30), s32 *, 0x20), 0);
                var_r0_4 = 3;
            } else {
                temp_r0_18 = M2C_FIELD(arg0, s32 *, 0x54);
                temp_r1_12 = M2C_FIELD(arg0, s32 *, 0x1F0);
                if (!(temp_r0_18 != 0)) {
                    M2C_FIELD(arg0, s32 *, 0x5C) = temp_r1_12;
                } else {
                    if (!(temp_r1_12 != 0)) {
                        var_r1_2 = M2C_FIELD((arg0 + (temp_r0_18 * 0x10)), s32 *, 0x7C);
                    } else {
                        var_r1_2 = temp_r1_12 - 1;
                    }
                    M2C_FIELD((arg0 + (temp_r0_18 * 4)), s32 *, 0x5C) = var_r1_2;
                }
block_138:
                sub_DllSangoZukan_0001828C(arg0);
                return;
block_139:
                M2C_FIELD(arg0, s32 *, 0x1F0) = (s32) ((sp0 - var_sl) + M2C_FIELD(arg0, s32 *, 0x1F4));
                goto block_127;
block_140:
                M2C_FIELD(arg0, u32 *, 0x244) = 0U;
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0xBFC) = 1;
                goto block_254;
sw0_2:
                if (!(sub_DllSangoZukan_00000388(sp28) != 0)) {
                    var_r0_4 = 5;
                    goto block_196;
                }
                temp_r0_19 = M2C_FIELD(arg0, u8 **, 0x284);
                if (temp_r0_19 == 0) {
                    goto block_254;
                }
                sp0 = &sp20;
                sp4 = &sp24;
                if (sub_DllSangoZukan_000184C8(temp_r0_19, (u32) var_sb, (u32) var_r7, 1) == 0) {
                    goto block_254;
                }
                temp_r1_13 = M2C_FIELD(arg0, s32 *, 0x250);
                temp_r0_20 = M2C_FIELD(arg0, s32 *, 0x1FC) * temp_r1_13;
                var_s0_3 = (sp20 - (f32) temp_r5) * (f32) temp_r1_13;
                M2C_FIELD(arg0, f32 *, 0x258) = var_s0_3;
                if (!(!(var_s0_3 > (f32) temp_r0_20))) {
                    var_s0_3 = (f32) temp_r0_20;
                    M2C_FIELD(arg0, f32 *, 0x258) = var_s0_3;
                } else {
                    temp_r0_21 = M2C_FIELD(arg0, s32 *, 0x1F8) * temp_r1_13;
                    if (!((f32) temp_r0_21 < var_s0_3)) {
                        var_s0_3 = (f32) temp_r0_21;
                    }
                    M2C_FIELD(arg0, f32 *, 0x258) = var_s0_3;
                }
                temp_s1_5 = M2C_FIELD(arg0, f32 *, 0x254);
                if (!(!(temp_s1_5 < var_s0_3))) {
                    M2C_FIELD(arg0, f32 *, 0x264) = 240.0f;
                } else {
                    M2C_FIELD(arg0, f32 *, 0x264) = -240.0f;
                }
                temp_s2_2 = M2C_FIELD(arg0, f32 *, 0x264);
                temp_s1_6 = temp_s1_5 + temp_s2_2;
                M2C_FIELD(arg0, f32 *, 0x254) = temp_s1_6;
                if (!(!(temp_s2_2 < 0.0f))) {
                    if (!(temp_s1_6 <= var_s0_3)) {
                        goto block_158;
                    }
                } else {
                    if (!(temp_s1_6 >= var_s0_3)) {
                        goto block_158;
                    }
                }
                M2C_FIELD(arg0, f32 *, 0x254) = var_s0_3;
block_158:
                temp_r0_22 = (s32) ((M2C_FIELD(arg0, f32 *, 0x254) / (f32) temp_r1_13) + (f32) temp_r5 + 0.0001f) - temp_r5;
                temp_z_2 = M2C_FIELD(arg0, s32 *, 0x1F4) == temp_r0_22;
                M2C_FIELD(arg0, s32 *, 0x1F4) = temp_r0_22;
                if (temp_z_2) {
                    goto block_254;
                }
                goto block_209;
sw0_3:
                if (sub_DllSangoZukan_00000388(sp28) != 0) {
                    temp_r0_23 = M2C_FIELD(arg0, s32 *, 0x260);
                    var_s0_4 = M2C_FIELD(arg0, f32 *, 0x254) + (f32) (M2C_FIELD((arg0 + ((temp_r0_23 + 4 + ((0 - (((s32) (temp_r0_23 + 4) / 5))) * 5)) * 2) + 0x200), u16 *, 0x76) - var_r7);
                    M2C_FIELD(arg0, f32 *, 0x254) = var_s0_4;
                    temp_r0_24 = M2C_FIELD(arg0, s32 *, 0x250);
                    if (!(!((f32) ((s32) (M2C_FIELD(arg0, s32 *, 0x1FC) * temp_r0_24)) < var_s0_4))) {
                        var_s0_4 = (f32) ((s32) (M2C_FIELD(arg0, s32 *, 0x1FC) * temp_r0_24));
                        M2C_FIELD(arg0, f32 *, 0x254) = var_s0_4;
                    } else {
                        temp_r2_4 = M2C_FIELD(arg0, s32 *, 0x1F8) * temp_r0_24;
                        if (!((f32) temp_r2_4 < var_s0_4)) {
                            var_s0_4 = (f32) temp_r2_4;
                        }
                        M2C_FIELD(arg0, f32 *, 0x254) = var_s0_4;
                    }
                    s32 temp_r0_24_in = temp_r0_24;
                    temp_r0_25 = (s32) ((var_s0_4 / (f32) temp_r0_24_in) + (f32) temp_r5 + 0.0001f) - temp_r5;
                    temp_z_3 = M2C_FIELD(arg0, s32 *, 0x1F4) == temp_r0_25;
                    M2C_FIELD(arg0, s32 *, 0x1F4) = temp_r0_25;
                    if (temp_z_3) {
                        goto block_254;
                    }
                    goto block_209;
                }
                sp4 = 0;
                temp_r0_26 = sub_DllSangoZukan_00029F54(arg0, sp34_c, &sp4);
                if (temp_r0_26 != 0) {
                    M2C_FIELD(arg0, f32 *, 0x264) = M2C_BITWISE(f32, sp4);
                    var_s0_5 = M2C_FIELD(arg0, f32 *, 0x254);
                    if (M2C_BITWISE(f32, sp4) < 0.0f) {
                        do {
                            temp_s2_3 = M2C_BITWISE(f32, sp4) + 0.6f;
                            var_s0_5 += M2C_BITWISE(f32, sp4);
                            *(float *)&sp4 = (temp_s2_3);
                        } while (temp_s2_3 < 0.0f);
                    } else {
                        if (!(M2C_BITWISE(f32, sp4) > 0.0f)) {
                            goto block_174;
                        }
                        do {
                            temp_s2_4 = ((int)sp4) - 0.6f;
                            var_s0_5 += ((int)sp4);
                            *(float *)&sp4 = (temp_s2_4);
                        } while (temp_s2_4 > 0.0f);
                    }
block_174:
                    temp_r1_14 = M2C_FIELD(arg0, s32 *, 0x250);
                    temp_r2_5 = M2C_FIELD(arg0, s32 *, 0x1FC);
                    var_r0_6 = temp_r2_5 * temp_r1_14;
                    if (!((f32) var_r0_6 < var_s0_5)) {
                        var_r0_6 = M2C_FIELD(arg0, s32 *, 0x1F8) * temp_r1_14;
                        if (!((f32) var_r0_6 > var_s0_5)) {
                            goto block_177;
                        }
                    }
                    var_s0_5 = (f32) var_r0_6;
block_177:
                    var_r0_7 = (s32) ((var_s0_5 / (f32) temp_r1_14) + (f32) temp_r5 + 0.0001f) - temp_r5;
                    if (!(!(M2C_FIELD(arg0, f32 *, 0x264) < 0.0f))) {
                        if (!(((var_s0_5 * (f32) temp_r1_14) - 0.0001f) > (f32) var_r0_7)) {
                            goto block_181;
                        }
                        var_r0_7 += 1;
                        if (var_r0_7 <= temp_r2_5) {
                            goto block_181;
                        }
                        var_r0_7 = temp_r2_5;
                    }
block_181:
                    M2C_FIELD(arg0, s32 *, 0x248) = var_r0_7;
                    M2C_FIELD(arg0, u32 *, 0x244) = 4U;
                    if (temp_r0_26 == 0) {
                        goto block_190;
                    }
sw0_4:
                    if (sub_DllSangoZukan_00000388(sp28) == 0) {
                        goto block_211;
                    }
                    if (!((u32) var_r7 < 0xD2U)) {
                        if ((u32) var_sb < 0x122U) {
                            goto block_186;
                        }
                        goto block_211;
                    }
block_186:
                    temp_r0_27 = M2C_FIELD(arg0, u8 **, 0x284);
                    if (temp_r0_27 == 0) {
                        goto block_210;
                    }
                    sp0 = &sp20;
                    sp4 = &sp24;
                    if (sub_DllSangoZukan_000184C8(temp_r0_27, (u32) var_sb, (u32) var_r7, 0) == 0) {
                        goto block_210;
                    }
                    temp_r0_28 = M2C_FIELD(arg0, s32 *, 0x250);
                    M2C_FIELD(arg0, u32 *, 0x244) = 2U;
                    temp_r1_15 = M2C_FIELD(arg0, s32 *, 0x1FC) * temp_r0_28;
                    var_s0_6 = (sp20 - (f32) temp_r5) * (f32) temp_r0_28;
                    M2C_FIELD(arg0, f32 *, 0x258) = var_s0_6;
                    if (!(var_s0_6 > (f32) temp_r1_15)) {
                        goto block_197;
                    }
                    var_s0_6 = (f32) temp_r1_15;
                    M2C_FIELD(arg0, f32 *, 0x258) = var_s0_6;
                    goto block_200;
                }
block_190:
                temp_r0_29 = M2C_FIELD(arg0, s32 *, 0x250);
                var_r1_3 = M2C_FIELD(arg0, s32 *, 0x1F4);
                temp_s1_7 = M2C_FIELD(arg0, f32 *, 0x254);
                if (!(M2C_BITWISE(s32, ((temp_s1_7 - (f32) (var_r1_3 * temp_r0_29)) / (f32) temp_r0_29)) < 0x3F000000)) {
                    var_r1_3 += 1;
                }
                M2C_FIELD(arg0, s32 *, 0x248) = var_r1_3;
                if ((f32) (var_r1_3 * temp_r0_29) < temp_s1_7) {
block_193:
                    M2C_FIELD(arg0, f32 *, 0x264) = -2.0f;
                } else {
block_194:
                    {
                        f32 *at = &M2C_FIELD(arg0, f32 *, 0x264);
                        *at = 2.0f;
                    }
                }
                var_r0_4 = 6;
            }
block_196:
            M2C_FIELD(arg0, u32 *, 0x244) = var_r0_4;
            goto block_254;
block_197:
            temp_r1_16 = M2C_FIELD(arg0, s32 *, 0x1F8) * temp_r0_28;
            if (!((f32) temp_r1_16 < var_s0_6)) {
                var_s0_6 = (f32) temp_r1_16;
            }
            M2C_FIELD(arg0, f32 *, 0x258) = var_s0_6;
block_200:
            temp_s1_8 = M2C_FIELD(arg0, f32 *, 0x254);
            if (!(!(temp_s1_8 < var_s0_6))) {
                {
                    f32 *at_2 = &M2C_FIELD(arg0, f32 *, 0x264);
                    *at_2 = 240.0f;
                }
            } else {
                M2C_FIELD(arg0, f32 *, 0x264) = -240.0f;
            }
            temp_s2_5 = M2C_FIELD(arg0, f32 *, 0x264);
            temp_s1_9 = temp_s1_8 + temp_s2_5;
            M2C_FIELD(arg0, f32 *, 0x254) = temp_s1_9;
            if (!(!(temp_s2_5 < 0.0f))) {
                if (!(temp_s1_9 <= var_s0_6)) {
                    goto block_208;
                }
            } else {
                if (!(temp_s1_9 >= var_s0_6)) {
                    goto block_208;
                }
            }
            M2C_FIELD(arg0, f32 *, 0x254) = var_s0_6;
block_208:
            temp_r0_30 = (s32) ((M2C_FIELD(arg0, f32 *, 0x254) / (f32) temp_r0_28) + (f32) temp_r5 + 0.0001f) - temp_r5;
            temp_z_4 = M2C_FIELD(arg0, s32 *, 0x1F4) == temp_r0_30;
            M2C_FIELD(arg0, s32 *, 0x1F4) = temp_r0_30;
            if (temp_z_4) {
                goto block_254;
            }
        }
block_209:
        sub_DllSangoZukan_00000358(0x60004, 0, -1, 0);
        goto block_254;
block_210:
        var_r0_4 = 3;
        goto block_196;
block_211:
        if (!(sub_DllSangoZukan_000003A8(sp1C, 4, 0) != 0)) {
            if (sub_DllSangoZukan_000003A8(sp1C, 1, 0) != 0) {
                goto block_215;
            }
            if (sub_DllSangoZukan_000003A8(sp1C, 8, 0) != 0) {
                goto block_215;
            }
            if (sub_DllSangoZukan_000003A8(sp1C, 2, 0) == 0) {
                goto block_220;
            }
        }
block_215:
        if (!(sub_DllSangoZukan_000003A8(sp1C, 4, 0) != 0)) {
            if (sub_DllSangoZukan_000003A8(sp1C, 1, 0) != 0) {
                goto block_218;
            }
            var_s0_7 = 1.0f;
            M2C_FIELD(arg0, f32 *, 0x264) = 60.0f;
        } else {
block_218:
            M2C_FIELD(arg0, f32 *, 0x264) = -60.0f;
            var_s0_7 = -1.0f;
        }
        M2C_FIELD(arg0, u32 *, 0x244) = 6U;
        M2C_FIELD(arg0, s32 *, 0x248) = (s32) ((M2C_FIELD((arg0 + 0x250), f32 *, 4) / (f32) M2C_FIELD(arg0, s32 *, 0x250)) + var_s0_7);
        goto block_254;
block_220:
        temp_s0 = M2C_FIELD(arg0, f32 *, 0x264);
        u8 *part = arg0 + 0x250;
        temp_r2_6 = M2C_FIELD(part, s32 *, 0x0);
        temp_s1_10 = M2C_FIELD(part, f32 *, 0x4) + temp_s0;
        temp_s2_6 = (f32) (M2C_FIELD(arg0, s32 *, 0x248) * temp_r2_6);
        M2C_FIELD(arg0, f32 *, 0x254) = temp_s1_10;
        if (temp_s0 < 0.0f) {
            if (temp_s2_6 >= temp_s1_10) {
                goto block_231;
            }
            temp_s0_2 = temp_s0 + 0.6f;
            M2C_FIELD(arg0, f32 *, 0x264) = temp_s0_2;
            if (!(M2C_BITWISE(u32, temp_s0_2) > 0xB8D1B717U)) {
                var_s0_8 = -0.3f;
            } else {
                goto block_232;
            }
block_225:
            M2C_FIELD(arg0, f32 *, 0x264) = var_s0_8;
        } else {
            if (temp_s2_6 <= temp_s1_10) {
                goto block_231;
            }
            temp_s0_3 = temp_s0 - 0.6f;
            M2C_FIELD(arg0, f32 *, 0x264) = temp_s0_3;
            if (!(M2C_BITWISE(s32, temp_s0_3) > 0x38D1B717)) {
                var_s0_8 = 0.3f;
            } else {
                goto block_232;
            }
            goto block_225;
block_231:
            M2C_FIELD(arg0, u32 *, 0x244) = 7U;
            M2C_FIELD(arg0, f32 *, 0x254) = (f32) (M2C_FIELD(arg0, s32 *, 0x248) * temp_r2_6);
        }
block_232:
        temp_r0_31 = (s32) ((M2C_FIELD((arg0 + 0x250), f32 *, 4) / (f32) M2C_FIELD(arg0, s32 *, 0x250)) + (f32) temp_r5 + 0.0001f) - temp_r5;
        temp_z_5 = M2C_FIELD(arg0, s32 *, 0x1F4) == temp_r0_31;
        M2C_FIELD(arg0, s32 *, 0x1F4) = temp_r0_31;
        if (temp_z_5) {
            goto block_254;
        }
        goto block_209;
sw0_5:
        temp_s0_4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x284), f32 *, 0x2C);
        sp20 = temp_s0_4;
        temp_r0_32 = M2C_FIELD(arg0, s32 *, 0x250);
        var_s0_9 = (temp_s0_4 - (f32) temp_r5) * (f32) temp_r0_32;
        M2C_FIELD(arg0, f32 *, 0x258) = var_s0_9;
        temp_r1_17 = M2C_FIELD(arg0, s32 *, 0x1FC) * temp_r0_32;
        if ((f32) temp_r1_17 < var_s0_9) {
            var_s0_9 = (f32) temp_r1_17;
            M2C_FIELD(arg0, f32 *, 0x258) = var_s0_9;
        } else {
            temp_r1_18 = M2C_FIELD(arg0, s32 *, 0x1F8) * temp_r0_32;
            if ((f32) temp_r1_18 < var_s0_9) {
                goto block_238;
            }
            var_s0_9 = (f32) temp_r1_18;
block_238:
            M2C_FIELD(arg0, f32 *, 0x258) = var_s0_9;
        }
        temp_s1_11 = M2C_FIELD(arg0, f32 *, 0x254);
        if (temp_s1_11 < var_s0_9) {
            M2C_FIELD(arg0, f32 *, 0x264) = 240.0f;
        } else {
            M2C_FIELD(arg0, f32 *, 0x264) = -240.0f;
        }
        temp_s2_7 = M2C_FIELD(arg0, f32 *, 0x264);
        temp_s1_12 = temp_s1_11 + temp_s2_7;
        M2C_FIELD(arg0, f32 *, 0x254) = temp_s1_12;
        if (temp_s2_7 < 0.0f) {
            if (!(temp_s1_12 <= var_s0_9)) {
                goto block_247;
            }
        } else {
            if (!(temp_s1_12 >= var_s0_9)) {
                goto block_247;
            }
        }
        M2C_FIELD(arg0, f32 *, 0x254) = var_s0_9;
block_247:
        temp_r0_33 = (s32) ((M2C_FIELD(arg0, f32 *, 0x254) / (f32) temp_r0_32) + (f32) temp_r5 + 0.0001f) - temp_r5;
        temp_z_6 = M2C_FIELD(arg0, s32 *, 0x1F4) == temp_r0_33;
        M2C_FIELD(arg0, s32 *, 0x1F4) = temp_r0_33;
        if (!(temp_z_6)) {
            sub_DllSangoZukan_00000358(0x60004, 0, -1, 0);
        }
        temp_s1_13 = M2C_FIELD(arg0, f32 *, 0x254);
        if (temp_s1_13 != M2C_FIELD(arg0, f32 *, 0x258)) {
            goto block_254;
        }
        temp_r0_34 = M2C_FIELD(arg0, s32 *, 0x250);
        var_r1_4 = M2C_FIELD(arg0, s32 *, 0x1F4);
        if (!(M2C_BITWISE(s32, ((temp_s1_13 - (f32) (var_r1_4 * temp_r0_34)) / (f32) temp_r0_34)) < 0x3F000000)) {
            var_r1_4 += 1;
        }
        M2C_FIELD(arg0, s32 *, 0x248) = var_r1_4;
        if (!((f32) (var_r1_4 * temp_r0_34) < temp_s1_13)) {
            goto block_194;
        }
        goto block_193;
    }
block_254:
    var_r1 = (u32) (sub_DllSangoZukan_00017B7C(arg0) >> 32);
block_255:
    temp_r0_35 = M2C_FIELD(arg0, u32 *, 0x244);
    if (temp_r0_35 != 2) {
        if (temp_r0_35 == 5) {
            return;
        }
    } else {
block_258:
        return;
    }
    sub_DllSangoZukan_00017FF0(M2C_FIELD(arg0, u8 **, 0x284), (M2C_FIELD((arg0 + 0x250), f32 *, 4) / (f32) M2C_FIELD(arg0, s32 *, 0x250)) + (f32) M2C_FIELD(arg0, s32 *, 0x280), var_r1);
    return;
}
