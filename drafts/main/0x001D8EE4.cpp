//@flags: fpregO2
//! 0x001D8EE4 sub_main_001D8EE4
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


extern "C" s32 sub_main_001C32F0(s32, int, s32);
extern "C" s32 sub_main_001C9DBC(...);


extern u32 data_0062B3D0;

extern "C" s32 sub_main_001D8EE4(s32 arg0, u8 *arg1, s32 arg2) {
    s32 *sp10;
    u8 *sp4;
    s32 sp8;
    s32 temp_ip;
    s32 temp_r0_12;
    s32 temp_r0_17;
    s32 temp_r0_22;
    s32 temp_r0_23;
    s32 temp_r0_24;
    s32 temp_r0_25;
    s32 temp_r0_26;
    s32 temp_r0_27;
    s32 temp_r0_28;
    s32 temp_r0_29;
    s32 temp_r0_2;
    s32 temp_r0_30;
    s32 temp_r0_31;
    s32 temp_r0_32;
    s32 temp_r0_33;
    s32 temp_r0_34;
    s32 temp_r0_7;
    s32 temp_r1_3;
    s32 temp_r2_2;
    s32 temp_r3_2;
    s32 temp_r5_2;
    s32 temp_sb;
    s32 temp_sb_2;
    s32 temp_sl;
    s32 var_gt;
    s32 var_gt_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1;
    s32 var_r3;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r8;
    s8 temp_r1;
    u32 temp_r2;
    u32 var_r2;
    u8 temp_r0;
    u8 temp_r1_2;
    u8 *temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r0_13;
    u8 *temp_r0_14;
    u8 *temp_r0_15;
    u8 *temp_r0_16;
    u8 *temp_r0_18;
    u8 *temp_r0_19;
    u8 *temp_r0_20;
    u8 *temp_r0_21;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r1_4;
    u8 *temp_r2_3;
    u8 *temp_r3;
    u8 *temp_r5;
    u8 *var_r0_3;

    sp4 = arg1;
    sp8 = arg2;
    var_r4 = 0;
    var_r3 = 4;
    var_r0 = M2C_FIELD(arg1, s32 *, 0);
    var_r8 = 0;
    var_r5 = 0;
    if (var_r0 > 0) {
        do {
            if ((s32) (var_r0 - 1) > var_r5) {
                temp_r0 = BSWAP16X2(M2C_FIELD((M2C_FIELD(arg1, s32 *, 4) + var_r5), u16 *, 0));
                temp_r2 = (temp_r0 - 0x8000) - 0x140;
                if (temp_r2 <= 0x1EBCU) {
                    if ((temp_r0 != 0x7F) && (temp_r0 != 0xFD)) {
                        var_gt = (s32) temp_r0 > 0xFE;
                        if (temp_r0 != 0xFE) {
                            var_gt = (s32) temp_r0 > 0xFF;
                            if (temp_r0 != 0xFF) {
                                var_gt = (s32) temp_r0 > 0x5F;
                            }
                        }
                        if (var_gt) {
                            goto block_12;
                        }
                        goto block_24;
                    }
                    goto block_24;
                }
                if ((u32) ((temp_r0 - 0xC000) - 0x2040) < 0xB80U) {
                    if ((temp_r0 != 0x7F) && (temp_r0 != 0xFD)) {
                        var_gt_2 = (s32) temp_r0 > 0xFE;
                        if (temp_r0 != 0xFE) {
                            var_gt_2 = (s32) temp_r0 > 0xFF;
                            if (temp_r0 != 0xFF) {
                                var_gt_2 = (s32) temp_r0 > 0x5F;
                            }
                        }
                        if (!var_gt_2) {
                            goto block_24;
                        }
block_12:
                        if ((var_r4 == 0) || (var_r3 != 8)) {
                            var_r4 += 1;
                            temp_r0_2 = sub_main_001C9DBC(var_r8, var_r4 * 0x10, temp_r2, var_r3);
                            var_r8 = temp_r0_2;
                            temp_r0_3 = (u8 *) (temp_r0_2 + (var_r4 * 0x10));
                            M2C_FIELD(temp_r0_3, s8 *, -4) = 8;
                            M2C_FIELD(temp_r0_3, s32 *, -0x10) = var_r5;
                            temp_r0_4 = temp_r0_3 - 0xC;
                            M2C_FIELD(temp_r0_4, s32 *, 0) = (s32) (var_r5 + 1);
                            M2C_FIELD(temp_r0_4, s32 *, 4) = 1;
                        } else {
                            temp_r0_5 = (u8 *) (var_r8 + (var_r4 * 0x10));
                            temp_r0_6 = temp_r0_5 - 8;
                            M2C_FIELD(temp_r0_6, s32 *, 0) = (s32) (M2C_FIELD(temp_r0_5, s32 *, -8) + 1);
                            M2C_FIELD(temp_r0_6, s32 *, -4) = (s32) (M2C_FIELD(temp_r0_5, s32 *, -0xC) + 2);
                        }
                        var_r3 = 8;
                        var_r5 += 1;
                    } else {
                        goto block_24;
                    }
                } else {
                    goto block_24;
                }
            } else {
block_24:
                temp_r1 = M2C_FIELD((M2C_FIELD(arg1, s32 *, 4) + var_r5), s8 *, 0);
                if (((u32) (temp_r1 - 0x30) <= 9U) && ((s32) (temp_r1 - 0x30) >= 0)) {
                    if ((var_r4 == 0) || (var_r3 != 1)) {
                        var_r4 += 1;
                        temp_r0_7 = sub_main_001C9DBC(var_r8, var_r4 * 0x10);
                        var_r8 = temp_r0_7;
                        temp_r0_8 = (u8 *) (temp_r0_7 + (var_r4 * 0x10));
                        M2C_FIELD(temp_r0_8, s32 *, -0x10) = var_r5;
                        M2C_FIELD(temp_r0_8, s8 *, -4) = 1;
                        temp_r0_9 = temp_r0_8 - 0xC;
                        M2C_FIELD(temp_r0_9, s32 *, 0) = var_r5;
                        M2C_FIELD(temp_r0_9, s32 *, 4) = 1;
                    } else {
                        temp_r0_10 = (u8 *) (var_r8 + (var_r4 * 0x10));
                        temp_r0_11 = temp_r0_10 - 8;
                        M2C_FIELD(temp_r0_11, s32 *, 0) = (s32) (M2C_FIELD(temp_r0_10, s32 *, -8) + 1);
                        M2C_FIELD(temp_r0_11, s32 *, -4) = (s32) (M2C_FIELD(temp_r0_10, s32 *, -0xC) + 1);
                    }
                    var_r3 = 1;
                } else {
                    var_r2 = data_0062B3D0;
                    var_r0_2 = 0;
                    if (var_r2 != temp_r1) {
                        var_r0_2 = 1;
loop_36:
                        var_r2 = M2C_FIELD(&(&data_0062B3D0)[var_r0_2], u32 *, 0);
                        if (var_r2 != temp_r1) {
                            var_r2 = M2C_FIELD(&(&data_0062B3D0)[var_r0_2], u32 *, 4);
                            if (var_r2 == temp_r1) {
                                var_r0_2 += 1;
                            } else {
                                var_r0_2 += 2;
                                if (var_r0_2 < 0x2D) {
                                    goto loop_36;
                                }
                            }
                        }
                        if (var_r0_2 < 0x2D) {
                            goto block_41;
                        }
                        goto block_47;
                    }
block_41:
                    if (var_r0_2 >= 0) {
                        if ((var_r4 == 0) || (var_r3 != 2)) {
                            var_r4 += 1;
                            temp_r0_12 = sub_main_001C9DBC(var_r8, var_r4 * 0x10, var_r2, var_r3);
                            var_r8 = temp_r0_12;
                            temp_r0_13 = (u8 *) (temp_r0_12 + (var_r4 * 0x10));
                            M2C_FIELD(temp_r0_13, s8 *, -4) = 2;
                            M2C_FIELD(temp_r0_13, s32 *, -0x10) = var_r5;
                            temp_r0_14 = temp_r0_13 - 0xC;
                            M2C_FIELD(temp_r0_14, s32 *, 0) = var_r5;
                            M2C_FIELD(temp_r0_14, s32 *, 4) = 1;
                        } else {
                            temp_r0_15 = (u8 *) (var_r8 + (var_r4 * 0x10));
                            temp_r0_16 = temp_r0_15 - 8;
                            M2C_FIELD(temp_r0_16, s32 *, 0) = (s32) (M2C_FIELD(temp_r0_15, s32 *, -8) + 1);
                            M2C_FIELD(temp_r0_16, s32 *, -4) = (s32) (M2C_FIELD(temp_r0_15, s32 *, -0xC) + 1);
                        }
                        var_r3 = 2;
                    } else {
block_47:
                        if ((var_r4 == 0) || (var_r3 != 4)) {
                            var_r4 += 1;
                            temp_r0_17 = sub_main_001C9DBC(var_r8, var_r4 * 0x10, var_r2, var_r3);
                            var_r8 = temp_r0_17;
                            temp_r0_18 = (u8 *) (temp_r0_17 + (var_r4 * 0x10));
                            M2C_FIELD(temp_r0_18, s8 *, -4) = 4;
                            M2C_FIELD(temp_r0_18, s32 *, -0x10) = var_r5;
                            temp_r0_19 = temp_r0_18 - 0xC;
                            M2C_FIELD(temp_r0_19, s32 *, 0) = var_r5;
                            M2C_FIELD(temp_r0_19, s32 *, 4) = 1;
                        } else {
                            temp_r0_20 = (u8 *) (var_r8 + (var_r4 * 0x10));
                            temp_r0_21 = temp_r0_20 - 8;
                            M2C_FIELD(temp_r0_21, s32 *, 0) = (s32) (M2C_FIELD(temp_r0_20, s32 *, -8) + 1);
                            M2C_FIELD(temp_r0_21, s32 *, -4) = (s32) (M2C_FIELD(temp_r0_20, s32 *, -0xC) + 1);
                        }
                        var_r3 = 4;
                    }
                }
            }
            var_r0 = M2C_FIELD(arg1, s32 *, 0);
            var_r5 += 1;
        } while (var_r0 > var_r5);
        var_r6 = 0;
        if ((s32) (var_r4 - 1) > 0) {
            do {
                temp_r5 = (u8 *) (var_r8 + (var_r6 * 0x10));
                temp_r1_2 = M2C_FIELD(temp_r5, u8 *, 0xC);
                if (temp_r1_2 == M2C_FIELD(temp_r5, u8 *, 0x1C)) {
                    M2C_FIELD(temp_r5, s32 *, 4) = (s32) M2C_FIELD(temp_r5, s32 *, 0x14);
                    M2C_FIELD((temp_r5 + 4), s32 *, 4) = (s32) (M2C_FIELD(temp_r5, s32 *, 8) + M2C_FIELD((temp_r5 + 0x14), s32 *, 4));
                    goto block_96;
                }
                temp_sb = sub_main_001C32F0(arg0, temp_r1_2, M2C_FIELD(temp_r5, s32 *, 8));
                temp_sl = sub_main_001C32F0(arg0, M2C_FIELD(temp_r5, u8 *, 0x1C), M2C_FIELD(temp_r5, s32 *, 0x18));
                if (M2C_FIELD(temp_r5, u8 *, 0xC) == 4) {
                    if (M2C_FIELD(temp_r5, u8 *, 0x1C) == 8) {
                        temp_r0_22 = M2C_FIELD(temp_r5, s32 *, 8) + (M2C_FIELD(temp_r5, s32 *, 0x18) * 2);
                        arg0 = temp_r0_22;
                        if ((s32) (temp_sb + temp_sl) <= sub_main_001C32F0(arg0, 4U, temp_r0_22)) {
                            goto block_61;
                        }
                        goto block_95;
                    }
                    goto block_72;
                }
block_61:
                switch (M2C_FIELD(temp_r5, u8 *, 0xC)) { /* switch 1; irregular */
                    case 2: goto sw1_2;
                    case 1: goto sw1_1;
                    case 4: goto sw1_4;
                case 8:                             /* switch 1 */
                    if (M2C_FIELD(temp_r5, u8 *, 0x1C) == 4) {
                        temp_r0_23 = M2C_FIELD(temp_r5, s32 *, 0x18) + (M2C_FIELD(temp_r5, s32 *, 8) * 2);
                        arg0 = temp_r0_23;
                        if ((s32) (temp_sb + temp_sl) <= sub_main_001C32F0(arg0, 4U, temp_r0_23)) {
                            switch (M2C_FIELD(temp_r5, u8 *, 0xC)) { /* switch 2; irregular */
sw1_2:
                            case 2:                 /* switch 2 */
                                if (M2C_FIELD(temp_r5, u8 *, 0x1C) == 1) {
                                    temp_r0_24 = M2C_FIELD(temp_r5, s32 *, 8) + M2C_FIELD(temp_r5, s32 *, 0x18);
                                    arg0 = temp_r0_24;
                                    if ((s32) (temp_sb + temp_sl) <= sub_main_001C32F0(arg0, 2U, temp_r0_24)) {
                                        if (M2C_FIELD(temp_r5, u8 *, 0xC) == 1) {
sw1_1:
                                        case 1:     /* switch 2 */
                                            if (M2C_FIELD(temp_r5, u8 *, 0x1C) == 2) {
                                                temp_r0_25 = M2C_FIELD(temp_r5, s32 *, 8) + M2C_FIELD(temp_r5, s32 *, 0x18);
                                                arg0 = temp_r0_25;
                                                if ((s32) (temp_sb + temp_sl) > sub_main_001C32F0(arg0, 2U, temp_r0_25)) {
                                                    goto block_70;
                                                }
                                                goto block_71;
                                            }
                                            goto block_81;
                                        }
block_71:
                                        if (M2C_FIELD(temp_r5, u8 *, 0xC) == 4) {
sw1_4:
                                        case 4:     /* switch 2 */
block_72:
                                            if (M2C_FIELD(temp_r5, u8 *, 0x1C) == 2) {
                                                temp_r0_26 = M2C_FIELD(temp_r5, s32 *, 8) + M2C_FIELD(temp_r5, s32 *, 0x18);
                                                arg0 = temp_r0_26;
                                                if ((s32) (temp_sb + temp_sl) <= sub_main_001C32F0(arg0, 4U, temp_r0_26)) {
                                                    goto block_74;
                                                }
                                                goto block_95;
                                            }
                                            goto block_90;
                                        }
block_74:
                                        if (M2C_FIELD(temp_r5, u8 *, 0xC) == 2) {
                                            goto block_75;
                                        }
                                        goto block_77;
                                    }
block_70:
                                    M2C_FIELD(temp_r5, s32 *, 8) = arg0;
                                    M2C_FIELD(temp_r5, u8 *, 0xC) = 2U;
                                    M2C_FIELD(temp_r5, s32 *, 4) = (s32) M2C_FIELD(temp_r5, s32 *, 0x14);
                                    goto block_96;
                                }
block_75:
                                if (M2C_FIELD(temp_r5, u8 *, 0x1C) == 4) {
                                    temp_r0_27 = M2C_FIELD(temp_r5, s32 *, 8) + M2C_FIELD(temp_r5, s32 *, 0x18);
                                    arg0 = temp_r0_27;
                                    if ((s32) (temp_sb + temp_sl) <= sub_main_001C32F0(arg0, 4U, temp_r0_27)) {
block_77:
                                        if (M2C_FIELD(temp_r5, u8 *, 0xC) == 8) {
                                            goto block_78;
                                        }
                                        goto block_80;
                                    }
                                    goto block_95;
                                }
                                goto block_87;
                            }
                        } else {
                            goto block_95;
                        }
                    } else {
block_78:
                        if (M2C_FIELD(temp_r5, u8 *, 0x1C) == 1) {
                            temp_r0_28 = M2C_FIELD(temp_r5, s32 *, 0x18) + (M2C_FIELD(temp_r5, s32 *, 8) * 2);
                            arg0 = temp_r0_28;
                            if ((s32) (temp_sb + temp_sl) <= sub_main_001C32F0(arg0, 4U, temp_r0_28)) {
block_80:
                                if (M2C_FIELD(temp_r5, u8 *, 0xC) == 1) {
block_81:
                                    if (M2C_FIELD(temp_r5, u8 *, 0x1C) == 8) {
                                        temp_r0_29 = M2C_FIELD(temp_r5, s32 *, 8) + (M2C_FIELD(temp_r5, s32 *, 0x18) * 2);
                                        arg0 = temp_r0_29;
                                        if ((s32) (temp_sb + temp_sl) <= sub_main_001C32F0(arg0, 4U, temp_r0_29)) {
                                            goto block_83;
                                        }
                                        goto block_95;
                                    }
                                    goto block_93;
                                }
block_83:
                                if (M2C_FIELD(temp_r5, u8 *, 0xC) == 8) {
                                    goto block_84;
                                }
                                goto block_86;
                            }
                            goto block_95;
                        }
block_84:
                        if (M2C_FIELD(temp_r5, u8 *, 0x1C) == 2) {
                            temp_r0_30 = M2C_FIELD(temp_r5, s32 *, 0x18) + (M2C_FIELD(temp_r5, s32 *, 8) * 2);
                            arg0 = temp_r0_30;
                            if ((s32) (temp_sb + temp_sl) <= sub_main_001C32F0(arg0, 4U, temp_r0_30)) {
block_86:
                                if (M2C_FIELD(temp_r5, u8 *, 0xC) == 2) {
block_87:
                                    if (M2C_FIELD(temp_r5, u8 *, 0x1C) == 8) {
                                        temp_r0_31 = M2C_FIELD(temp_r5, s32 *, 8) + (M2C_FIELD(temp_r5, s32 *, 0x18) * 2);
                                        arg0 = temp_r0_31;
                                        if ((s32) (temp_sb + temp_sl) <= sub_main_001C32F0(arg0, 4U, temp_r0_31)) {
                                            goto block_89;
                                        }
                                        goto block_95;
                                    }
                                } else {
block_89:
                                    if (M2C_FIELD(temp_r5, u8 *, 0xC) == 4) {
block_90:
                                        if (M2C_FIELD(temp_r5, u8 *, 0x1C) == 1) {
                                            temp_r0_32 = M2C_FIELD(temp_r5, s32 *, 8) + M2C_FIELD(temp_r5, s32 *, 0x18);
                                            arg0 = temp_r0_32;
                                            if ((s32) (temp_sb + temp_sl) <= sub_main_001C32F0(arg0, 4U, temp_r0_32)) {
                                                goto block_92;
                                            }
                                            goto block_95;
                                        }
                                    } else {
block_92:
                                        if (M2C_FIELD(temp_r5, u8 *, 0xC) == 1) {
block_93:
                                            if (M2C_FIELD(temp_r5, u8 *, 0x1C) == 4) {
                                                temp_r0_33 = M2C_FIELD(temp_r5, s32 *, 8) + M2C_FIELD(temp_r5, s32 *, 0x18);
                                                arg0 = temp_r0_33;
                                                if ((s32) (temp_sb + temp_sl) > sub_main_001C32F0(arg0, 4U, temp_r0_33)) {
                                                    goto block_95;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
block_95:
                                M2C_FIELD(temp_r5, s32 *, 8) = arg0;
                                M2C_FIELD(temp_r5, u8 *, 0xC) = 4U;
                                M2C_FIELD(temp_r5, s32 *, 4) = (s32) M2C_FIELD(temp_r5, s32 *, 0x14);
block_96:
                                temp_r0_34 = var_r6 + 1;
                                temp_r1_3 = var_r4 - temp_r0_34;
                                temp_r2_2 = temp_r1_3 - 1;
                                if (temp_r2_2 > 0) {
                                    var_r0_3 = (u8 *) (var_r8 + (temp_r0_34 * 0x10));
                                    if (!(temp_r1_3 & 1)) {
                                        temp_r3 = var_r0_3 + 0x10;
                                        temp_r1_4 = var_r0_3;
                                        temp_r3_2 = M2C_FIELD(var_r0_3, s32 *, 0x10);
                                        temp_r5_2 = M2C_FIELD(temp_r3, s32 *, 4);
                                        temp_sb_2 = M2C_FIELD(temp_r3, s32 *, 8);
                                        temp_ip = M2C_FIELD(temp_r3, s32 *, 0xC);
                                        var_r0_3 += 0x10;
                                        M2C_FIELD(temp_r1_4, s32 *, 0) = temp_r3_2;
                                        M2C_FIELD(temp_r1_4, s32 *, 4) = temp_r5_2;
                                        M2C_FIELD(temp_r1_4, s32 *, 8) = temp_sb_2;
                                        M2C_FIELD(temp_r1_4, s32 *, 0xC) = temp_ip;
                                    }
                                    var_r1 = temp_r2_2 >> 1;
                                    if (var_r1 != 0) {
                                        do {
                                            temp_r2_3 = var_r0_3 + 0x10;
                                            var_r1 -= 1;
                                            M2C_FIELD(var_r0_3, f32 *, 0) = (f32) M2C_FIELD(var_r0_3, f32 *, 0x10);
                                            M2C_FIELD(var_r0_3, f32 *, 4) = (f32) M2C_FIELD(temp_r2_3, f32 *, 4);
                                            M2C_FIELD(var_r0_3, f32 *, 8) = (f32) M2C_FIELD(temp_r2_3, f32 *, 8);
                                            M2C_FIELD(var_r0_3, f32 *, 0xC) = (f32) M2C_FIELD(temp_r2_3, f32 *, 0xC);
                                            M2C_FIELD(var_r0_3, f32 *, 0x10) = (f32) M2C_FIELD(temp_r2_3, f32 *, 0x10);
                                            M2C_FIELD(var_r0_3, f32 *, 0x14) = (f32) M2C_FIELD(temp_r2_3, f32 *, 0x14);
                                            M2C_FIELD(var_r0_3, f32 *, 0x18) = (f32) M2C_FIELD(temp_r2_3, f32 *, 0x18);
                                            M2C_FIELD(var_r0_3, f32 *, 0x1C) = (f32) M2C_FIELD(temp_r2_3, f32 *, 0x1C);
                                            var_r0_3 += 0x20;
                                        } while (var_r1 != 0);
                                    }
                                }
                                var_r4 -= 1;
                                var_r6 -= 1;
                            }
                        }
                    }
                    break;
                }
                var_r6 += 1;
            } while ((s32) (var_r4 - 1) > var_r6);
        }
    }
    *sp10 = var_r8;
    return var_r4;
}
