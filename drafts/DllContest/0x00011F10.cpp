//@flags: O2
//! DllContest:0x00011F10 sub_DllContest_00011F10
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


extern "C" s32 sub_DllContest_00000190(u32 a, u32 b, u32 c);
extern "C" s16 sub_DllContest_000002E0(const void*, u32);
extern "C" s32 sub_DllContest_00000338(...);
extern "C" u32 sub_DllContest_00000340(void *rng, u32 max);
extern "C" u64 sub_DllContest_00000740(...);
extern "C" s32 sub_DllContest_0000BCB8(s32, u16, s32);
extern "C" s32 sub_DllContest_0000BF20(s32, u16, s32);
extern "C" s8 sub_DllContest_0000C09C(s32, u16, s32);








extern s32 data_DllContest_000148A0;
extern s32 data_DllContest_000148B8;

extern "C" void sub_DllContest_00011F10(u8 *arg0) {
    u32 sp0;
    s32 sp4;
    u32 sp8;
    u8 *spC;
    s32 sp10;
    s32 sp14;
    s16 temp_r0_7;
    s16 temp_r1_2;
    s16 temp_r8_2;
    s32 (*var_r2)(s32 *, u8 *);
    s32 *temp_r0_6;
    s32 temp_fp;
    s32 temp_r0_10;
    s32 temp_r0_5;
    s32 temp_r1_4;
    s32 temp_r2_3;
    s32 temp_r7;
    s32 temp_r8_4;
    s32 temp_sl;
    s32 temp_z;
    s32 var_r6;
    s32 var_sb;
    u16 temp_r0_3;
    u16 temp_r2_5;
    u16 var_r6_2;
    u32 temp_r8;
    u32 var_r0;
    u32 var_r0_3;
    u32 var_r1;
    u32 var_r5_2;
    u32 var_r5_3;
    u32 var_sb_2;
    u8 temp_r0_4;
    s32 var_r5;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_8;
    u8 *temp_r1;
    u8 *temp_r1_3;
    s32 *temp_r1_5;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r8_3;
    u8 *var_r0_2;
    temp_r1 = M2C_FIELD(arg0, u8 **, 4);
    temp_r7 = M2C_FIELD(M2C_FIELD(temp_r1, u8 **, 0x38), s32 *, 8);
    var_r0 = 0;
    sp4 = M2C_FIELD(temp_r1, s32 *, 0x40);
    sp0 = 0;
    do {
        temp_r0 = (u8 *) (sp4 + (var_r0 * 0xC));
        if (M2C_FIELD(temp_r0, u8 *, 0x40) != 0) {
            var_r5 = 0;
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) (sp0 + 1);
            sp14 = M2C_FIELD(temp_r0, s32 *, 0x44);
            var_r0_2 = (u8 *) (sp4 + (sp0 * 4));
            spC = var_r0_2;
loop_3:
            temp_r1_2 = sub_DllContest_000002E0(M2C_FIELD(var_r0_2, const void **, 0x30), (u8)var_r5);
            temp_r2 = arg0 + (var_r5 * 2);
            temp_r0_2 = arg0 + (var_r5 * 4);
            var_r5 += 1;
            M2C_FIELD(temp_r2, s16 *, 0x28) = temp_r1_2;
            M2C_FIELD(temp_r0_2, s32 *, 0x18) = 0;
            if (!((u32) var_r5 >= 4U)) {
                var_r0_2 = spC;
                goto loop_3;
            }
            var_r0_3 = 0;
            sp8 = 0;
            do {
                if (!(!((&data_DllContest_000148A0)[var_r0_3] & sp14))) {
                    M2C_FIELD(arg0, u32 *, 0x30) = 0U;
                    M2C_FIELD(arg0, u8 *, 0x38) = 0U;
                    M2C_FIELD(arg0, s8 *, 0x39) = 0;
                    var_sb = 0;
                    u32 sp8_in = sp8;
                    u8 * val = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0x38);
                    sp10 = M2C_FIELD((val + (sp8_in * 4)), s32 *, 0x18);
                    for (;;) {
                        temp_r6 = (u8 *) (sp10 + (var_sb * 0xC));
                        if (!(M2C_FIELD(temp_r6, s16 *, 2) == -1)) {
                            var_r5_2 = 0;
                        } else {
                            goto block_75;
                        }
loop_11:
                        M2C_FIELD(arg0, u32 *, 0x30) = var_r5_2;
                        temp_r0_3 = M2C_FIELD((arg0 + (var_r5_2 * 2)), u16 *, 0x28);
                        if (temp_r0_3 != 0) {
                            if (M2C_FIELD((temp_r7 + (temp_r0_3 * 8)), u8 *, -6) != M2C_FIELD(temp_r6, u16 *, 0)) {
                                temp_r8 = (s16) M2C_FIELD(temp_r6, u16 *, 0) - 0x32;
                                temp_r1_3 = M2C_FIELD(arg0, u8 **, 4);
                                temp_r2_2 = M2C_FIELD(temp_r1_3, u8 **, 0x38);
                                temp_r1_4 = M2C_FIELD(temp_r2_2, s32 *, 0xC);
                                temp_r2_3 = M2C_FIELD(temp_r2_2, s32 *, 8);
                                switch (temp_r8) {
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
                                case 6:
                                    goto sw0_6;
                                case 7:
                                    goto sw0_7;
                                case 8:
                                    goto sw0_8;
                                case 9:
                                    goto sw0_9;
                                case 10:
                                    goto sw0_10;
                                case 0:
                                    goto sw0_0;
                                default:
                                    goto block_17;
                                }
block_17:
                                goto block_56;
sw0_1:
                                var_r1 = 0;
                                do {
                                    s32 val_2 = 0x18;
                                    temp_r2_5 = M2C_FIELD((M2C_FIELD((M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD((temp_r1_3 + 0x38), u8 **, 0xC), u8 **, 4), u8 **, 0x38), s32 *, 0x10) + ((M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x14) + (M2C_FIELD(arg0, s32 *, 0x34) * val_2)), u16 *, 2) * 2) - 2)), u16 *, 0) + 0x400 + 0xDA + M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD((temp_r1_3 + 0x38), u8 **, 0xC), u8 **, 4), u8 **, 0x38), s32 *, 0x10) + (var_r1 * 2)), u16 *, 0);
                                    if (temp_r0_3 == temp_r2_5) {
                                        goto block_57;
                                    }
                                    if (temp_r2_5 == 0) {
                                        goto block_56;
                                    }
                                    var_r1 += 1;
                                } while (var_r1 < 0x18U);
                                goto block_72;
sw0_2:
                                if (M2C_FIELD((temp_r1_4 + (M2C_FIELD((temp_r2_3 + (temp_r0_3 * 8)), u8 *, -6) * 4)), u8 *, 1) == 0) {
                                    goto block_57;
                                }
                                goto block_72;
sw0_3:
                                if (M2C_FIELD((temp_r1_4 + (M2C_FIELD((temp_r2_3 + (temp_r0_3 * 8)), u8 *, -6) * 4)), u8 *, 1) == 1) {
                                    goto block_57;
                                }
                                goto block_72;
sw0_4:
                                if (M2C_FIELD((temp_r1_4 + (M2C_FIELD((temp_r2_3 + (temp_r0_3 * 8)), u8 *, -6) * 4)), u8 *, 1) == 2) {
                                    goto block_57;
                                }
                                goto block_72;
sw0_5:
                                if (M2C_FIELD((temp_r1_4 + (M2C_FIELD((temp_r2_3 + (temp_r0_3 * 8)), u8 *, -6) * 4)), u8 *, 1) == 3) {
                                    goto block_57;
                                }
                                goto block_72;
sw0_6:
                                if (M2C_FIELD((temp_r1_4 + (M2C_FIELD((temp_r2_3 + (temp_r0_3 * 8)), u8 *, -6) * 4)), u8 *, 1) == 4) {
                                    goto block_57;
                                }
                                goto block_72;
sw0_7:
                                if (M2C_FIELD((temp_r1_4 + (M2C_FIELD((temp_r2_3 + (temp_r0_3 * 8)), u8 *, -6) * 4)), u8 *, 1) == 5) {
                                    goto block_57;
                                }
                                goto block_72;
sw0_8:
                                if (M2C_FIELD((temp_r1_4 + (M2C_FIELD((temp_r2_3 + (temp_r0_3 * 8)), u8 *, -6) * 4)), u8 *, 1) == 6) {
                                    goto block_57;
                                }
                                goto block_72;
sw0_9:
                                if (M2C_FIELD((temp_r1_4 + (M2C_FIELD((temp_r2_3 + (temp_r0_3 * 8)), u8 *, -6) * 4)), u8 *, 1) == 7) {
                                    goto block_57;
                                }
                                goto block_72;
sw0_10:
                                temp_r0_4 = M2C_FIELD((temp_r1_4 + (M2C_FIELD((temp_r2_3 + (temp_r0_3 * 8)), u8 *, -6) * 4)), u8 *, 1);
                                if (!(temp_r0_4 == 0x36)) {
                                    if (temp_r0_4 == 0x37) {
                                        goto block_54;
                                    }
                                    if (temp_r0_4 != 0x38) {
                                        goto block_54;
                                    }
                                } else {
block_54:
                                    goto block_57;
                                }
                                goto block_72;
block_56:
                                if (0 == 0) {
                                    goto block_72;
                                }
sw0_0:
                            }
block_57:
                            temp_r1_5 = (s32 *) ((u8 *) &data_DllContest_000148B8 + (M2C_FIELD(temp_r6, s16 *, 2) * 8));
                            temp_r0_5 = M2C_FIELD(temp_r1_5, s32 *, 4);
                            temp_r0_6 = (s32 *)(arg0 + (temp_r0_5 >> 1));
                            if (!(temp_r0_5 & 1)) {
                                var_r2 = M2C_FIELD(temp_r1_5, s32 (**)(s32 *, u8 *), 0);
                            } else {
                                var_r2 = M2C_FIELD((*temp_r0_6 + M2C_FIELD(temp_r1_5, s32 *, 0)), s32 (**)(s32 *, u8 *), 0);
                            }
                            if (var_r2(temp_r0_6, temp_r6 + 4) == 0) {
                                goto block_72;
                            }
                            if (M2C_FIELD(arg0, u8 *, 0x38) != 0) {
                                temp_r0_7 = M2C_FIELD(temp_r6, s16 *, 2);
                                if (!(temp_r0_7 == 0x1D)) {
                                    if (temp_r0_7 == 0x20) {
                                        goto block_66;
                                    }
                                    if (temp_r0_7 == 0x21) {
                                        goto block_66;
                                    }
                                } else {
block_66:
                                    goto block_69;
                                }
                            } else {
                                temp_r0_8 = arg0 + (var_r5_2 * 4);
                                M2C_FIELD(temp_r0_8, s32 *, 0x18) = (s32) (M2C_FIELD(temp_r0_8, s32 *, 0x18) + M2C_FIELD(temp_r6, s16 *, 0xA));
                                goto block_71;
block_69:
                                temp_r8_2 = M2C_FIELD(temp_r6, s16 *, 4);
                                M2C_FIELD(((u8 *) (arg0 + (var_r5_2 * 4))), s32 *, 0x18) = (s32) ((s16) ((u32) (sub_DllContest_00000740(sub_DllContest_00000338(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0x40), s32 *, 8)), M2C_FIELD((temp_r6 + 4), s16 *, 2) - temp_r8_2) >> 32) + temp_r8_2) + M2C_FIELD(((u8 *) (arg0 + (var_r5_2 * 4))), s32 *, 0x18));
                            }
                            M2C_FIELD(arg0, u8 *, 0x38) = 0U;
block_71:
                            M2C_FIELD(arg0, s8 *, 0x39) = 1;
                        } else {
block_72:
                            M2C_FIELD(arg0, s8 *, 0x39) = 0;
                        }
                        var_r5_2 += 1;
                        if (var_r5_2 < 4U) {
                            goto loop_11;
                        }
                        var_sb += 1;
                    }
                }
block_75:
                var_r0_3 = sp8 + 1;
                sp8 = var_r0_3;
            } while (var_r0_3 < 6U);
            var_r6 = M2C_FIELD(arg0, s32 *, 0x18);
            var_sb_2 = 0;
            var_r5_3 = 1;
            do {
                temp_r8_3 = arg0 + (var_r5_3 * 4);
                temp_r0_10 = M2C_FIELD(temp_r8_3, s32 *, 0x18);
                temp_z = temp_r0_10 == var_r6;
                if (!(temp_r0_10 <= var_r6)) {
                    var_r6 = temp_r0_10;
                    var_sb_2 = var_r5_3;
                }
                if (!(!temp_z)) {
                    if (sub_DllContest_00000340(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0x40), void **, 8), 0x64) >= 0x32U) {
                        goto block_82;
                    }
                    var_r6 = M2C_FIELD(temp_r8_3, s32 *, 0x18);
                    var_sb_2 = var_r5_3;
                }
block_82:
                var_r5_3 += 1;
            } while (var_r5_3 < 4U);
            var_r6_2 = M2C_FIELD((arg0 + (var_sb_2 * 2)), u16 *, 0x28);
            if (!(var_r6_2 != 0)) {
                var_r6_2 = M2C_FIELD(arg0, u16 *, 0x28);
                if (var_r6_2 != 0) {
                    goto block_86;
                }
            } else {
block_86:
                goto block_88;
            }
            sub_DllContest_00000190(0, 0, 0);
            var_r6_2 = 1;
block_88:
            temp_fp = M2C_FIELD(arg0, s32 *, 0x34);
            temp_r8_4 = M2C_FIELD(arg0, s32 *, 0x14);
            temp_sl = M2C_FIELD(spC, s32 *, 0x30);
            temp_r5 = (u8 *) (temp_r8_4 + (temp_fp * 0x18));
            M2C_FIELD(temp_r5, u16 *, 0) = var_r6_2;
            {
                s8 *at = &M2C_FIELD(temp_r5, s8 *, 4);
                *at = 0;
            }
            M2C_FIELD(temp_r5, s8 *, 5) = sub_DllContest_0000C09C(temp_r8_4, var_r6_2, temp_sl);
            M2C_FIELD(temp_r5, s32 *, 8) = sub_DllContest_0000BF20(temp_r8_4, var_r6_2, temp_fp);
            M2C_FIELD(temp_r5, s32 *, 0xC) = sub_DllContest_0000BCB8(temp_r8_4, var_r6_2, temp_sl);
            M2C_FIELD((temp_r5 + 0xC), u32 *, 4) = var_sb_2;
        }
        var_r0 = sp0 + 1;
        sp0 = var_r0;
    } while (var_r0 < 4U);
    return;
}
