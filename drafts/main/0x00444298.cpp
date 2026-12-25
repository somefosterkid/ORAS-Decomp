//@flags: fpreg
//! 0x00444298 sub_main_00444298
#include "types.h"
#include "nw_ut_LinkIter.h"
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


extern "C" s32 sub_00145334(void* dst, const void* src, u32 size);
extern "C" u8 *sub_main_0012BA8C(void);
extern "C" s32 sub_main_0012FE90(void* a, u32 b);
extern "C" u8 *sub_main_0014E380(...);
extern "C" s32 sub_main_0014E390(void);
extern "C" s32 sub_main_0016BD7C(s32 *, s32 *);
extern "C" s32 sub_main_001760D4(const void* a, const void* b);
extern "C" s32 sub_main_002DC98C(u8 *, int, int);
extern "C" s32 sub_main_003016E0(u8 *, int);
extern "C" s32 *sub_main_00441938(s32, int);
extern "C" u8 *sub_main_0045AD88(s32, u16);
extern "C" s32 sub_main_004E76A0(s32 *);
extern "C" s32 sub_main_004E8624(s32);













static __forceinline bool IsZero_0012FE90_0xac1(void*p) {
    if (sub_main_0012FE90(p, 0xAC1) == 0) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(u32 var_fp) {
    if (!((s32) var_fp < 0)) {
        return false;
    }
    return true;
}

static __forceinline bool Ask1(u32 var_fp) {
    if (Ask2(var_fp)) {
        return true;
    }
    return false;
}

extern "C" u8 sub_main_00444298(u8 *arg0, s32 arg1) {
    s32 sp8;
    s32 sp10;
    u8 sp14;
    s32 sp1C;
    s32 sp24;
    s32 sp30;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 sp50;
    s32 sp54;
    s32 sp58;
    s8 sp60;
    s32 sp64;
    s32 sp68;
    s32 *var_r4_4;
    s32 *var_r6_3;
    s32 *var_r6_4;
    s32 *temp_r0_10;
    s32 *temp_r0_17;
    s32 *temp_r0_21;
    s32 *temp_r0_9;
    s32 *temp_r7;
    s32 temp_r0_16;
    s32 temp_r0_18;
    s32 temp_r0_2;
    s32 temp_r0_8;
    s32 var_r0_2;
    bool var_r5_2;
    s32 var_r5_3;
    s32 var_r6;
    s32 var_r7;
    s32 var_sl_2;
    u16 var_r0;
    s32 var_r4_2;
    s32 var_r6_2;
    u32 var_fp;
    u32 var_r4;
    u32 var_r5;
    u32 var_sl;
    u8 temp_r0_11;
    u8 temp_r0_15;
    u8 temp_r0_3;
    u8 temp_r0_7;
    u8 **temp_r4;
    u8 *temp_r0_12;
    u8 *temp_r0_13;
    u8 *temp_r0_14;
    u8 *temp_r0_19;
    u8 *temp_r0_20;
    u8 *temp_r0_22;
    u8 *temp_r0_23;
    u8 *temp_r0_24;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r3;
    u8 *temp_r4_2;
    u8 *temp_r8;
    temp_r4 = (u8 **) (*M2C_FIELD(sub_main_0014E380(M2C_FIELD(sub_main_0012BA8C(), u8 ** *, 0x24)), s32 **, 0x1C) + 0x27C00 + 0x2D8);
    sp10 = *M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C) + 0x20400;
    temp_r8 = M2C_FIELD(*temp_r4, u8 *(**)(u8 **), 0xC)(temp_r4);
    if (!(arg1 == 0)) {
        M2C_FIELD(arg0, s16 *, 0x240) = 0;
        M2C_FIELD(arg0, s16 *, 0x242) = 0;
    }
    var_r0 = M2C_FIELD(arg0, u16 *, 0);
    if (((var_r0 - 0x8200) - 0xB3) == 0) {
        var_r0 = M2C_FIELD(arg0, u16 *, 2);
        if (((var_r0 - 0x8200) - 0xD1) == 0) {
            s32 *var_r4_3;
            if (M2C_FIELD(temp_r8, u8 *, 0x63A4) == 0) {
                if (!IsZero_0012FE90_0xac1((void *)(*M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C) + 0x13140))) {
                    var_r4 = 0;
                } else {
                    goto block_12;
                }
loop_8:
                if (!(M2C_FIELD(((u8 *) (temp_r8 + (var_r4 * 0x298))), s32 *, 0x414) == 0)) {
                    sub_main_003016E0(((u8 *) (temp_r8 + (var_r4 * 0x298))) + 0x400, 0x298);
                }
                var_r4 += 1;
                if (var_r4 < 0x1EU) {
                    goto loop_8;
                }
                M2C_FIELD(temp_r8, u8 *, 0x63A4) = 1U;
            }
block_12:
            var_r5 = 0;
            sp14 = 0;
            sp24 = 0;
            var_fp = -1U;
            goto loop_14;
block_13:
            if (var_fp == -1U) {
loop_14:
                temp_r2 = temp_r8 + (var_r5 * 0x298);
                if (!(M2C_FIELD(temp_r2, u16 *, 0x400) != 0)) {
                    if (M2C_FIELD(temp_r2, u16 *, 0x402) != 0) {
                        goto loop_17;
                    }
                    var_fp = var_r5;
                }
            }
loop_17:
            temp_r2_2 = temp_r8 + (var_r5 * 0x298);
            temp_r3 = temp_r2_2 + 0x400;
            if (!(((M2C_FIELD(temp_r3, s32 *, 8) ^ M2C_FIELD(arg0, s32 *, 8)) | (M2C_FIELD((temp_r3 + 8), s32 *, 4) ^ M2C_FIELD(arg0, s32 *, 0xC))) != 0)) {
                if (M2C_FIELD(temp_r2_2, s32 *, 0x410) != M2C_FIELD(arg0, s32 *, 0x10)) {
                    goto block_23;
                }
                if ((temp_r0_2 = M2C_FIELD((temp_r8 + (var_r5 * 0x298)), s32 *, 0x414)) == sub_main_002DC98C(arg0, 0x298, -1)) {
                    goto block_119;
                }
                var_fp = var_r5;
                if (!(temp_r0_2 != 0)) {
                    sp24 = 1;
                }
            } else {
block_23:
                var_r5 += 1;
                if (var_r5 < 0x1EU) {
                    goto block_13;
                }
            }
            if (Ask1(var_fp)) {
                if (0 != 0) {
                    goto block_119;
                }
                temp_r0_3 = M2C_FIELD(arg0, u8 *, 0xC1);
                if (temp_r0_3 != 0) {
                    if (!(temp_r0_3 != 0xFF)) {
                        var_r0_2 = 9;
                    } else {
                        if (!(sub_main_004E8624(sp10) != M2C_FIELD(arg0, u8 *, 0xC1))) {
                            var_r0_2 = 8;
                            goto block_34;
                        }
                        var_r4_2 = 0;
                        goto loop_39;
                    }
block_34:
                    sp8 = var_r0_2;
                } else {
                    sp8 = 9;
                }
                sp1C = 0;
                var_sl = 0;
loop_36:
                var_r5_2 = -1;
                temp_r4_2 = temp_r8 + (var_sl * 0x298);
                if (!(M2C_FIELD(temp_r4_2, s32 *, 0x414) == 0xFF)) {
                    var_r5_2 = 0xA;
                    goto block_111;
                }
                goto block_75;
loop_39:
                temp_r0_4 = sub_main_0045AD88(sp10, var_r4_2);
                temp_r0_5 = temp_r0_4 + 0x314;
                sp38 = M2C_FIELD(temp_r0_4, s32 *, 0x314);
                s32 *count = &M2C_FIELD(&sp40, s32 *, 0);
                (*count) = M2C_FIELD(temp_r0_5, s32 *, 4);
                M2C_FIELD(&sp40, M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(temp_r0_5, M2C_UNK32 *, 8);
                temp_r0_6 = arg0 + 8;
                sp50 = M2C_FIELD(arg0, s32 *, 8);
                sp54 = M2C_FIELD(temp_r0_6, s32 *, 4);
                sp48 = M2C_FIELD(temp_r0_6, s32 *, 8);
                if (!(sub_main_001760D4(&sp38, &sp48) == 0)) {
                    if (M2C_FIELD(temp_r0_4, s32 *, 0x310) != M2C_FIELD(arg0, s32 *, 0x18)) {
                        goto block_46;
                    }
                    temp_r0_7 = M2C_FIELD(temp_r0_4, u8 *, 0x3D9);
                    if (!(!(temp_r0_7 & 2))) {
                        var_r0_2 = 0;
                        goto block_34;
                    }
                    if (!(!(temp_r0_7 & 1))) {
                        var_r0_2 = 1;
                        goto block_34;
                    }
                } else {
block_46:
                    var_r4_2 += 1;
                    if ((u32) var_r4_2 < 0x1EU) {
                        goto loop_39;
                    }
                }
                var_sl_2 = 0;
                if (!(!(M2C_FIELD(arg0, u8 *, 0x221) & 0x80))) {
                    var_sl_2 = 1;
                }
                temp_r0_8 = sub_main_0014E390();
                sp30 = temp_r0_8;
                temp_r0_9 = sub_main_00441938(temp_r0_8, 0);
                var_r6 = 0;
                var_r7 = 0;
                if (!(M2C_FIELD(temp_r0_9, s32 *, 0) == 0)) {
                    var_r4_3 = M2C_FIELD(temp_r0_9, s32 **, 4);
                    if (nw::ut::LinkIter<s32>(var_r4_3) == nw::ut::LinkIter<s32>(((s32 *)((u8 *)(temp_r0_9) + 4)))) {
                        goto block_55;
                    }
                    do {
                        if (!(sub_main_004E76A0((s32 *)((u8 *)(var_r4_3) - 0xD4)) == 0)) {
                            sub_main_0016BD7C(&sp48, (s32 *)((u8 *)(var_r4_3) - 0xD4));
                            M2C_FIELD(&sp38, s32 *, 0) = M2C_FIELD(&sp48, s32 *, 0);
                            M2C_FIELD(&sp38, M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&sp48, M2C_UNK32 *, 4);
                            M2C_FIELD(&sp38, M2C_UNK32 *, 8) = (M2C_UNK32) M2C_FIELD(&sp48, M2C_UNK32 *, 8);
                            M2C_FIELD(&sp38, M2C_UNK32 *, 0xC) = (M2C_UNK32) M2C_FIELD(&sp48, M2C_UNK32 *, 0xC);
                            sp58 = M2C_FIELD(arg0, s32 *, 0x10);
                            M2C_FIELD(&sp60, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0x10);
                            M2C_FIELD(&sp60, f32 *, 4) = (f32) M2C_FIELD((arg0 + 8), f32 *, 4);
                            if (sub_main_001760D4(&sp38, &sp58) == 0) {
                                goto block_54;
                            }
                            var_r6 = 1;
                            goto block_55;
                        }
block_54:
                        var_r4_3 = *(s32 * *)var_r4_3;
                    } while (nw::ut::LinkIter<s32>(var_r4_3) != nw::ut::LinkIter<s32>(((s32 *)((u8 *)(temp_r0_9) + 4))));
                }
block_55:
                temp_r0_10 = sub_main_00441938(sp30, 1);
                if (!(M2C_FIELD(temp_r0_10, s32 *, 0) == 0)) {
                    if (var_r6 != 0) {
                        goto block_62;
                    }
                    var_r4_4 = M2C_FIELD(temp_r0_10, s32 **, 4);
                    if (var_r4_4 == ((s32 *)((u8 *)(temp_r0_10) + 4))) {
                        goto block_62;
                    }
                    do {
                        if (!(sub_main_004E76A0((s32 *)((u8 *)(var_r4_4) - 0xD4)) == 0)) {
                            sub_main_0016BD7C(&sp48, (s32 *)((u8 *)(var_r4_4) - 0xD4));
                            M2C_FIELD(&sp38, s32 *, 0) = M2C_FIELD(&sp48, s32 *, 0);
                            M2C_FIELD(&sp38, M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&sp48, M2C_UNK32 *, 4);
                            M2C_FIELD(&sp38, M2C_UNK32 *, 8) = (M2C_UNK32) M2C_FIELD(&sp48, M2C_UNK32 *, 8);
                            M2C_FIELD(&sp38, M2C_UNK32 *, 0xC) = (M2C_UNK32) M2C_FIELD(&sp48, M2C_UNK32 *, 0xC);
                            sp58 = M2C_FIELD(arg0, s32 *, 0x10);
                            M2C_FIELD(&sp60, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0x10);
                            M2C_FIELD(&sp60, f32 *, 4) = (f32) M2C_FIELD((arg0 + 8), f32 *, 4);
                            if (sub_main_001760D4(&sp38, &sp58) == 0) {
                                goto block_61;
                            }
                            var_r7 = 1;
                            goto block_62;
                        }
block_61:
                        var_r4_4 = *(s32 * *)var_r4_4;
                    } while (var_r4_4 != ((s32 *)((u8 *)(temp_r0_10) + 4)));
                }
block_62:
                if (var_sl_2 != 0) {
                    if (!(var_r6 == 0)) {
                        var_r0_2 = 2;
                        goto block_34;
                    }
                    if (!(var_r7 == 0)) {
                        var_r0_2 = 3;
                    } else {
                        var_r0_2 = 4;
                    }
                    goto block_34;
                }
                if (!(var_r6 == 0)) {
                    var_r0_2 = 5;
                    goto block_34;
                }
                if (!(var_r7 == 0)) {
                    var_r0_2 = 6;
                } else {
                    var_r0_2 = 7;
                }
                goto block_34;
block_75:
                temp_r0_11 = M2C_FIELD(temp_r4_2, u8 *, 0x4C1);
                if (!(temp_r0_11 == 0)) {
                    if (temp_r0_11 == 0xFF) {
                        goto block_78;
                    }
                } else {
block_78:
                    var_r5_2 = 9;
                    goto block_111;
                }
                if (!(sub_main_004E8624(sp10) != M2C_FIELD(temp_r4_2, u8 *, 0x4C1))) {
                    var_r5_2 = 8;
                } else {
                    var_r6_2 = 0;
                    do {
                        temp_r0_12 = sub_main_0045AD88(sp10, var_r6_2);
                        sp38 = M2C_FIELD(temp_r0_12, s32 *, 0x314);
                        (*count) = M2C_FIELD(temp_r0_12, s32 *, 0x318);
                        M2C_FIELD(&sp40, M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD((temp_r0_12 + 0x318), M2C_UNK32 *, 4);
                        temp_r0_13 = temp_r4_2 + 0x400;
                        temp_r0_14 = temp_r0_13 + 8;
                        sp50 = M2C_FIELD(temp_r0_13, s32 *, 8);
                        sp54 = M2C_FIELD(temp_r0_14, s32 *, 4);
                        sp48 = M2C_FIELD(temp_r0_14, s32 *, 8);
                        if (!(sub_main_001760D4(&sp38, &sp48) == 0)) {
                            if (M2C_FIELD(temp_r0_12, s32 *, 0x310) != M2C_FIELD(temp_r4_2, s32 *, 0x418)) {
                                goto block_90;
                            }
                            temp_r0_15 = M2C_FIELD(temp_r0_12, u8 *, 0x3D9);
                            if (!(!(temp_r0_15 & 2))) {
                                var_r5_2 = 0;
                                goto block_111;
                            }
                            if (!(!(temp_r0_15 & 1))) {
                                var_r5_2 = 1;
                                goto block_111;
                            }
                            goto block_91;
                        }
block_90:
                        var_r6_2 += 1;
                    } while ((u32) var_r6_2 < 0x1EU);
block_91:
                    if (-1 >= 0) {
                        goto block_111;
                    }
                    sp40 = 0;
                    if (!(!(M2C_FIELD(temp_r4_2, u8 *, 0x621) & 0x80))) {
                        sp40 = 1;
                    }
                    temp_r0_16 = sub_main_0014E390();
                    sp44 = temp_r0_16;
                    temp_r0_17 = sub_main_00441938(temp_r0_16, 0);
                    temp_r7 = temp_r0_17;
                    temp_r0_18 = M2C_FIELD(temp_r0_17, s32 *, 0);
                    var_r5_3 = 0;
                    sp3C = 0;
                    if (!(temp_r0_18 == 0)) {
                        var_r6_3 = M2C_FIELD(temp_r7, s32 **, 4);
                        if (var_r6_3 == ((s32 *)((u8 *)(temp_r7) + 4))) {
                            goto block_100;
                        }
                        do {
                            if (!(sub_main_004E76A0((s32 *)((u8 *)(var_r6_3) - 0xD4)) == 0)) {
                                sub_main_0016BD7C(&sp68, (s32 *)((u8 *)(var_r6_3) - 0xD4));
                                M2C_FIELD(&sp48, s32 *, 0) = M2C_FIELD(&sp68, s32 *, 0);
                                M2C_FIELD(&sp48, M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&sp68, M2C_UNK32 *, 4);
                                M2C_FIELD(&sp48, M2C_UNK32 *, 8) = (M2C_UNK32) M2C_FIELD(&sp68, M2C_UNK32 *, 8);
                                M2C_FIELD(&sp48, M2C_UNK32 *, 0xC) = (M2C_UNK32) M2C_FIELD(&sp68, M2C_UNK32 *, 0xC);
                                temp_r0_19 = temp_r4_2 + 0x400;
                                temp_r0_20 = temp_r0_19 + 8;
                                sp60 = M2C_FIELD(temp_r0_19, s32 *, 8);
                                sp64 = M2C_FIELD(temp_r0_20, s32 *, 4);
                                sp58 = M2C_FIELD(temp_r0_20, s32 *, 8);
                                if (sub_main_001760D4(&sp48, &sp58) == 0) {
                                    goto block_99;
                                }
                                var_r5_3 = 1;
                                goto block_100;
                            }
block_99:
                            var_r6_3 = *(s32 * *)var_r6_3;
                        } while (var_r6_3 != ((s32 *)((u8 *)(temp_r7) + 4)));
                    }
block_100:
                    temp_r0_21 = sub_main_00441938(sp44, 1);
                    if (!(M2C_FIELD(temp_r0_21, s32 *, 0) == 0)) {
                        if (var_r5_3 != 0) {
                            goto block_107;
                        }
                        var_r6_4 = M2C_FIELD(temp_r0_21, s32 **, 4);
                        if (var_r6_4 == ((s32 *)((u8 *)(temp_r0_21) + 4))) {
                            goto block_107;
                        }
                        do {
                            if (!(sub_main_004E76A0((s32 *)((u8 *)(var_r6_4) - 0xD4)) == 0)) {
                                sub_main_0016BD7C(&sp68, (s32 *)((u8 *)(var_r6_4) - 0xD4));
                                M2C_FIELD(&sp48, s32 *, 0) = M2C_FIELD(&sp68, s32 *, 0);
                                M2C_FIELD(&sp48, M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&sp68, M2C_UNK32 *, 4);
                                M2C_FIELD(&sp48, M2C_UNK32 *, 8) = (M2C_UNK32) M2C_FIELD(&sp68, M2C_UNK32 *, 8);
                                M2C_FIELD(&sp48, M2C_UNK32 *, 0xC) = (M2C_UNK32) M2C_FIELD(&sp68, M2C_UNK32 *, 0xC);
                                temp_r0_22 = temp_r4_2 + 0x400;
                                temp_r0_23 = temp_r0_22 + 8;
                                sp60 = M2C_FIELD(temp_r0_22, s32 *, 8);
                                s32 ahead = M2C_FIELD(temp_r0_23, s32 *, 8);
                                sp64 = M2C_FIELD(temp_r0_23, s32 *, 4);
                                sp58 = ahead;
                                if (sub_main_001760D4(&sp48, &sp58) == 0) {
                                    goto block_106;
                                }
                                sp3C = 1;
                                goto block_107;
                            }
block_106:
                            var_r6_4 = *(s32 * *)var_r6_4;
                        } while (var_r6_4 != ((s32 *)((u8 *)(temp_r0_21) + 4)));
                    }
block_107:
                    if (sp40 == 0) {
                        goto block_127;
                    }
                    if (!(var_r5_3 == 0)) {
                        var_r5_2 = 2;
                        goto block_111;
                    }
                    goto block_123;
                }
block_111:
                if (!(var_r5_2 <= sp1C)) {
                    if (sp8 > var_r5_2) {
                        goto block_114;
                    }
                    var_fp = var_sl;
                    sp14 = 1;
                    sp1C = var_r5_2;
                }
block_114:
                var_sl += 1;
                if (var_sl < 0x1EU) {
                    goto loop_36;
                }
                if (!(sp14 == 0)) {
                    if (!(var_fp >= 0x1DU)) {
                        do {
                            temp_r0_24 = temp_r8 + (var_fp * 0x298);
                            sub_00145334(temp_r0_24 + 0x400, temp_r0_24 + 0x400 + 0x298, 0x298);
                            var_fp += 1;
                        } while (var_fp < 0x1DU);
                    }
                    sub_00145334(temp_r8 + 0x4C00 + 0x338, arg0, 0x298);
                }
            } else {
                sub_00145334(temp_r8 + (var_fp * 0x298) + 0x400, arg0, 0x298);
                sp14 = 1;
            }
block_119:
            var_r0 = sp14 & ~sp24;
            if (!(var_r0 == 0)) {
                var_r0 = (u16) (u8) (M2C_FIELD(temp_r8, u8 *, 0x3FF) + 1);
                M2C_FIELD(temp_r8, u8 *, 0x3FF) = (u8) var_r0;
                if ((u32) var_r0 <= 0x1EU) {
                    return (u8) var_r0;
                }
                var_r0 = 0x1E;
                M2C_FIELD(temp_r8, u8 *, 0x3FF) = 0x1EU;
            }
        }
    }
block_122:
    return (u8) var_r0;
block_123:
    if (!(sp3C == 0)) {
        var_r5_2 = 3;
    } else {
        var_r5_2 = 4;
    }
    goto block_111;
block_127:
    if (!(var_r5_3 == 0)) {
        var_r5_2 = 5;
        goto block_111;
    }
    if (!(sp3C == 0)) {
        var_r5_2 = 6;
    } else {
        var_r5_2 = 7;
    }
    goto block_111;
}
