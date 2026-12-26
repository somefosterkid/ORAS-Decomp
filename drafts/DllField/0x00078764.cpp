//@flags: fpreg
//! DllField:0x00078764 sub_DllField_00078764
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


extern "C" s32 _ZN25Unk_DllField_AA50Member08D1Ev(...);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000808(s32 *);
extern "C" s32 sub_DllField_00000860(s32 *);
extern "C" s32 sub_DllField_00000AE8(u8 *);
extern "C" s32 sub_DllField_00000AF0(u8 *);
extern "C" s32 sub_DllField_00000D98(s32, u8 *);
extern "C" s32 sub_DllField_00000DA0(s32);
extern "C" s32 sub_DllField_00001790(s32);
extern "C" s32 sub_DllField_00002710(s32 *);
extern "C" s32 sub_DllField_00002868(s32 *);
extern "C" s32 sub_DllField_000028A8(s32 *);
extern "C" s32 sub_DllField_000028B0(s32 *);
extern "C" s32 sub_DllField_000028B8(s32 *);
extern "C" s32 sub_DllField_00003FF8(int);
extern "C" s32 sub_DllField_00004000(s32);
extern "C" s32 sub_DllField_00004008(s32 *);
extern "C" s32 sub_DllField_00004010(...);
extern "C" s32 sub_DllField_00004018(s32, f32 *, u16 *);
extern "C" s32 sub_DllField_00004020(s32 *);
extern "C" s32 sub_DllField_00004028(s32 *);
extern "C" s32 sub_DllField_00004030(s32);
extern "C" s32 sub_DllField_00004038(s32);
extern "C" s32 sub_DllField_00004040(s32);
extern "C" f32 sub_DllField_00004048(void);
extern "C" s32 sub_DllField_00004050(s32, u8 *, s32, s32);
extern "C" s32 sub_DllField_00004058(s32, u8 *, u8 *);
extern "C" s32 sub_DllField_00004060(s32, s32);
extern "C" s32 sub_DllField_00004068(...);
extern "C" s32 sub_DllField_00004070(void);
extern "C" s32 sub_DllField_00004078(...);
extern "C" s32 sub_DllField_0001AA9C(u8 *);
extern "C" s32 sub_DllField_0001EFA0(s32);
extern "C" s32 sub_DllField_0001FB1C(s32);
extern "C" s32 sub_DllField_000250AC(s32);
extern "C" s32 sub_DllField_00027B5C(u8 *, f32 *, s32 *, s32, f32);
extern "C" s32 sub_DllField_00035BEC(s32, u8 *, u8 *);
extern "C" s32 sub_DllField_00037E64(u8 *);
extern "C" s32 sub_DllField_00079240(u8 *);
extern "C" s32 sub_DllField_000793A0(u8 *, s32);
extern "C" s32 sub_DllField_000795F0(s32, u8 *, int);
extern "C" s32 sub_DllField_000798EC(...);
extern "C" s32 sub_DllField_0007A6F4(u8 *);
extern "C" s32 sub_DllField_0007A9A8(u8 *);
extern "C" s32 sub_DllField_0008E26C(u8 *);
extern "C" s32 sub_DllField_0008EF9C(u8 *, u16 *);
extern "C" s32 sub_DllField_00090648(s32, int, s32);
extern "C" s32 sub_DllField_00090728(u8 *);
extern "C" s32 sub_DllField_00090A70(u8 *);
extern "C" s32 sub_DllField_00090BA8(u8 *);
extern "C" s32 sub_DllField_000913DC(u8 *);
extern "C" s32 sub_DllField_000996D8(...);
extern "C" s32 sub_DllField_0009A330(s32);





















































static __forceinline void Piece1(s32 v1_1, s32 v2_1) { sub_DllField_00004060( v1_1 , v2_1 != 0); }
static __forceinline void Part1(u8 val_1, u8 *temp_r6_2_1) { if ( val_1 == 1 ) { sub_DllField_00090728 ( temp_r6_2_1 ) ; } }
extern "C" s32 sub_DllField_00078764(u8 *arg0, s32 arg1) {
    s32 arg1_l = arg1;
    u8 *arg0_c = arg0;
    s32 sp8;
    s32 spC;
    u16 sp0;
    /* compiler-managed */
    f32 sp4;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    u8 sp20[8];
    s32 var_r3;
    s32 temp_fp;
    s32 temp_r0;
    s32 temp_r5_3;
    s32 temp_r7_2;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_sb;
    s32 temp_sl;
    s32 var_r1;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_4;
    s32 var_r6;
    u32 var_r5_3;
    u8 **temp_r0_5;
    u8 **temp_r0_7;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_4;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r7;
    u8 *var_r0;
    if (!(sub_DllField_00000DA0(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x60), s32 *, 0x18)) != 0)) {
        sub_DllField_00003FF8(0x203);
        sub_DllField_0001AA9C(M2C_FIELD(arg0_c, u8 **, 0x164));
        sub_DllField_00003FF8(0x205);
        sub_DllField_00004000(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x60), s32 *, 0x54));
        sub_DllField_00004008(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x60), s32 **, 0x1C));
        sub_DllField_00004010(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x60), s32 **, 0x1C), s32 *, 0x18C), arg0_c);
        if (arg1_l != 0) {
block_8:
            sub_DllField_000996D8(M2C_FIELD(arg0_c, s32 *, 0x1D4), sub_DllField_00000DA0(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x60), s32 *, 0x18)));
        }
    } else {
        temp_r5 = M2C_FIELD(arg0_c, u8 **, 0x164);
        sub_DllField_0008E26C(temp_r5);
        temp_r8 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 8), s32 *, 0x36C0);
        if (M2C_FIELD(temp_r5, s32 *, 0x738) == 0xFFFF) {
            M2C_FIELD(temp_r5, s32 *, 0x738) = sub_DllField_00090648(temp_r8, 2, M2C_FIELD(temp_r5, s32 *, 0xC));
        }
        if (M2C_FIELD(temp_r5, s32 *, 0x73C) == 0xFFFF) {
            {
                s32 arg2_3 = 3;
                M2C_FIELD(temp_r5, s32 *, 0x73C) = sub_DllField_00090648(temp_r8, arg2_3, M2C_FIELD(temp_r5, s32 *, 0xC));
            }
        }
        M2C_FIELD(temp_r5, s8 *, 0x7E8) = 0;
        if (arg1_l != 0) {
            goto block_8;
        }
    }
    sub_DllField_0009A330(M2C_FIELD(arg0_c, s32 *, 0x1D0));
    sub_DllField_0007A9A8(M2C_FIELD(arg0_c, u8 **, 0x164));
    temp_r6 = M2C_FIELD(arg0_c, u8 **, 0x164);
    temp_r5_2 = arg0_c + 0x140;
    sub_DllField_0008EF9C(temp_r6, &sp0);
    if (!(sp0 != 1)) {
        sub_DllField_00000D98(M2C_FIELD(temp_r6, s32 *, 0xC), temp_r5_2);
    } else {
        M2C_FIELD(arg0_c, f32 *, 0x140) = (f32) M2C_FIELD(&sp4, f32 *, 0);
        u8 *temp_r5_2_4 = temp_r5_2 + 0x4;
        M2C_FIELD(temp_r5_2_4, s32 *, 0x0) = (s32) M2C_FIELD(&sp4, s32 *, 4);
        M2C_FIELD(temp_r5_2, s32 *, 8) = (s32) M2C_FIELD(&sp4, s32 *, 8);
    }
    sub_DllField_0007A6F4(arg0_c);
    if (!(M2C_FIELD(arg0_c, u8 **, 0x1F8) != 0)) {
        sub_DllField_00000330(0, 0, 0);
        var_r0 = M2C_FIELD(arg0_c, u8 **, 0x164);
        if (var_r0 != 0) {
            var_r0 = var_r0 + 0x400 + 0x298;
        }
        M2C_FIELD(arg0_c, u8 **, 0x1F8) = var_r0;
    } else {
    }
    sub_DllField_000798EC(M2C_FIELD(arg0_c, u8 **, 0x100), M2C_FIELD(arg0_c, u8 **, 0x1F8), sub_DllField_00000DA0(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x60), s32 *, 0x18)));
    sub_DllField_000795F0(M2C_FIELD(arg0_c, s32 *, 0x10C), arg0_c + 0x140, 1);
    sub_DllField_000793A0(arg0_c, M2C_FIELD(arg0_c, s32 *, 0x178));
    temp_r5_3 = M2C_FIELD(arg0_c, s32 *, 0x178);
    M2C_FIELD(&sp4, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
    M2C_FIELD(&sp10, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
    f32 sp0f;
    sp0f = 0.0f;
    var_r3 = 0;
    if (temp_r5_3 != 0) {
        sub_DllField_00004018(temp_r5_3, &sp4, &sp0);
        var_r3 = 1;
    }
    M2C_FIELD(&sp10, s32 *, 0) = M2C_BITWISE(s32, (M2C_FIELD(arg0_c, f32 *, 0x140) - sp4));
    M2C_FIELD(&sp10, f32 *, 4) = (f32) (M2C_FIELD(arg0_c, f32 *, 0x144) - sp8);
    M2C_FIELD(&sp10, f32 *, 8) = (f32) (M2C_FIELD(arg0_c, f32 *, 0x148) - spC);
    sub_DllField_00027B5C(M2C_FIELD(arg0_c, u8 **, 0x170), &sp4, &sp10, var_r3, sp0f);
    sub_DllField_0001FB1C(M2C_FIELD(arg0_c, s32 *, 0x168));
    sub_DllField_000250AC(M2C_FIELD(arg0_c, s32 *, 0x16C));
    sub_DllField_00035BEC(M2C_FIELD(arg0_c, s32 *, 0x1F4), M2C_FIELD(arg0_c, u8 **, 0x60), arg0_c);
    temp_r5_4 = M2C_FIELD(arg0_c, u8 **, 0x160);
    temp_r0 = sub_DllField_00001790(M2C_FIELD(temp_r5_4, s32 *, 0));
    if (!((temp_r0 != 2) && (temp_r0 != 3))) {
        M2C_FIELD(temp_r5_4, s8 *, 0x14) = 0;
    } else {
    }
    temp_r7 = M2C_FIELD(arg0_c, u8 **, 0x19C);
    if (M2C_FIELD(temp_r7, u8 *, 0x130) == 2) {
        var_r5 = 0;
        do {
            temp_r0_2 = temp_r7 + (var_r5 * 0xF4);
            temp_r6_2 = temp_r0_2 + 0x13C;
            if (sub_DllField_00000AE8(temp_r0_2 + 0x15C) != 0) {
                sub_DllField_000913DC(temp_r6_2);
                Part1(M2C_FIELD(temp_r6_2, u8 *, 0xB0), temp_r6_2);
                if ((M2C_FIELD(temp_r6_2, u16 *, 0xB4) == 0) && (M2C_FIELD(temp_r6_2, s32 *, 0x78) != 0) && (M2C_FIELD(temp_r6_2, u8 *, 0xBF) == 0)) {
                    sub_DllField_00090BA8(temp_r6_2);
                    sub_DllField_00090A70(temp_r6_2);
                }
            }
            sub_DllField_00000AF0(temp_r6_2);
            var_r5 += 1;
        } while (var_r5 < 6);
        sub_DllField_00037E64(temp_r7);
    }
    if (M2C_FIELD(arg0_c, s32 *, 0x17C) == 0) {
        sub_DllField_00000860(&sp18);
        sub_DllField_00000808(&sp18);
        sp14 = sub_DllField_00004020(&sp18);
        temp_fp = sub_DllField_000028A8(&sp18);
        temp_r7_2 = sub_DllField_00002868(&sp18);
        var_r5_2 = sub_DllField_00002710(&sp18);
        var_r6 = sub_DllField_000028B0(&sp18);
        temp_sl = sub_DllField_000028B8(&sp18);
        temp_sb = sub_DllField_00004028(&sp18);
        temp_r8_2 = *M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x60), s32 **, 0x1C) + 0xEF0;
        if (sub_DllField_00004030(temp_r8_2) != 0) {
            var_r5_2 = sub_DllField_00004038(temp_r8_2);
            var_r6 = sub_DllField_00004040(temp_r8_2);
        }
        temp_r0_3 = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x60), u8 **, 0x2C);
        sp20[0] = M2C_FIELD(temp_r0_3, u8 *, 0x1C);
        sp20[1] = M2C_FIELD(temp_r0_3, u8 *, 0x1D);
        M2C_FIELD(sp20, f32 *, 0x4) = sub_DllField_00004048();
        sp0 = temp_r7_2;
        sp10 = temp_sb;
        M2C_FIELD(&sp4, f32 *, 0) = M2C_BITWISE(f32, var_r5_2);
        M2C_FIELD(&sp4, s32 *, 4) = var_r6;
        M2C_FIELD(&sp4, s32 *, 8) = temp_sl;
        sub_DllField_00004050(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x60), s32 *, 0x34), arg0_c + 0x140, sp14, temp_fp);
        sub_DllField_00004058(M2C_FIELD(arg0_c, s32 *, 0x178), arg0_c + 0x140, &sp20[0]);
        _ZN25Unk_DllField_AA50Member08D1Ev(&sp18);
    }
    var_r1 = M2C_FIELD(arg0_c, s32 *, 0x180);
    if (var_r1 != 0) {
        var_r1 = 1;
    }
    Piece1(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x60), s32 *, 0x30), M2C_FIELD(arg0_c, s32 *, 0x180));
    sub_DllField_0001EFA0(M2C_FIELD(arg0_c, s32 *, 0x1CC));
    if (M2C_FIELD(arg0_c, s32 *, 0x180) != 0) {
        M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x100), s32 *, 0xB70) = 1;
    }
    sub_DllField_00079240(M2C_FIELD(arg0_c, u8 **, 0x100));
    sub_DllField_00004068(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x60), s32 **, 0x1C), s32 *, 0x20));
    temp_r6_3 = M2C_FIELD(arg0_c, u8 **, 0x170);
    var_r5_3 = 0;
    while ((u32) M2C_FIELD(temp_r6_3, u32 *, 0x90) > var_r5_3) {
        temp_r0_4 = M2C_FIELD(temp_r6_3, u8 * *, 0x8C) + (var_r5_3 * 0xE4);
        if ((M2C_FIELD(temp_r0_4, u8 *, 0) != 0) && (M2C_FIELD(temp_r0_4, s32 *, 0xC4) != 0)) {
            sub_DllField_00004070();
        }
        var_r5_3 += 1;
    }
    temp_r0_5 = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x100), u8 ***, 0x34);
    M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32), 0x10)(temp_r0_5, 6);
    sub_DllField_00004078(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x60), s32 **, 0x1C), s32 *, 0x20));
    var_r5_4 = 0;
    do {
        u8 **temp_r0_6;
        temp_r0_6 = M2C_FIELD((arg0_c + (var_r5_4 * 4)), u8 ***, 0x1A8);
        if (temp_r0_6 != 0) {
            M2C_FIELD(*temp_r0_6, s32 (**)(...), 0x18)(temp_r0_6);
        }
        var_r5_4 += 1;
    } while (var_r5_4 < 4);
    temp_r0_7 = M2C_FIELD(arg0_c, u8 ***, 0x1A0);
    if (temp_r0_7 != 0) {
        M2C_FIELD(*temp_r0_7, s32 (**)(...), 0x18)(temp_r0_7);
    }
    return 0;
}
