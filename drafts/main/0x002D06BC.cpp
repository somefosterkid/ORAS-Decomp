//@flags: fpreg
//! 0x002D06BC sub_main_002D06BC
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


extern "C" s32 sub_main_00100218(...);
extern "C" s32 sub_main_002D05A0(...);
extern "C" s32 sub_main_002DAE70(u8 *, s32, s32);
extern "C" s32 sub_main_002DAEDC(s32 *, u16 *, u8 *, u32, s32);
extern "C" s32 sub_main_003016E0(u8 *, int);






extern "C" s32 sub_main_002D06BC(u8 *arg0, s32 arg1) {
    s32 sp4;
    u16 *sp10;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_10;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r1_9;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r0_8;
    s32 var_r0_9;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r2;
    s32 var_r6;
    s8 temp_r0_5;
    u16 *temp_r0_4;
    u16 *var_sb;
    u16 *var_sb_2;
    u16 *var_sb_3;
    u16 var_sl;
    u16 var_sl_2;
    u32 temp_fp;
    u8 temp_r0_11;
    u8 temp_r0_13;
    u8 temp_r0_15;
    u8 temp_r0_15_c;
    u8 temp_r0_17;
    u8 temp_r0_19;
    u8 temp_r0_7;
    u8 temp_r0_9;
    u8 temp_r2_2;
    u8 temp_r2_3;
    u8 temp_r2_5;
    u8 *temp_r0_10;
    u8 *temp_r0_12;
    u8 *temp_r0_14;
    u8 *temp_r0_16;
    u8 *temp_r0_18;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_6;
    u8 *temp_r0_8;
    u8 *temp_r2_4;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r8;
    u8 *temp_r8_2;

    temp_r4 = arg0 + 0x2000;
    temp_r4_2 = temp_r4 + 0x2F8;
    var_r6 = 0;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 0x54));
    temp_r8 = (u8 *) (temp_r0 + 2);
    temp_fp = temp_r0 + arg1;
    if ((u32) ((M2C_FIELD(arg0, s32 *, 0x54)) + arg1) <= (u32) M2C_FIELD(arg0, u32 *, 4)) {
        temp_r0_2 = arg0 + 0x2000;
        temp_r0_3 = temp_r0_2 + 0x244;
        sub_main_003016E0(temp_r0_3, 0xB4);
        sub_main_003016E0(temp_r4_2, 0x78);
        if (((u32) (temp_r8 + 4) < temp_fp) && (sub_main_00100218(temp_r8, 0xE92D4FF0, 4) == 0)) {
            temp_r8_2 = temp_r8 + 4;
            if ((M2C_FIELD(arg0, u8 *, 0x32) == 0) && (M2C_FIELD(arg0, u8 *, 0x33) == 0)) {
                if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
                    M2C_FIELD(arg0, s32 *, 0x34) = (s32) ((M2C_FIELD(arg0, s32 *, 0) + M2C_FIELD(arg0, s32 *, 0x54)) - 2);
                }
                if ((u32) (temp_r8_2 + 8) < temp_fp) {
                    if (sub_main_00100218(temp_r8_2, 0xE1A04000, 4) != 0) {
                        if (sub_main_00100218(temp_r8_2, 0xE2803E31, 4) != 0) {
                            goto block_123;
                        }
                        var_r0 = M2C_FIELD(temp_r8_2, u8 *, 7) | (BSWAP32(M2C_FIELD(temp_r8_2, s32 *, 4)) & ~0xFF);
                        goto block_15;
                    }
                    var_r6 = 1;
                    var_r0 = (M2C_FIELD(temp_r8_2, s32 *, 4) & ~0xFF000000) | (M2C_FIELD(temp_r8_2, u8 *, 7) << 0x18);
block_15:
                    if ((u32) (var_r0 - 8) < 0xFFF8U) {
                        temp_r0_4 = (u16 *)(var_r0 + temp_r8_2);
                        sp10 = temp_r0_4;
                        if ((u32) (temp_r0_4 + 2) < temp_fp) {
                            var_sb = temp_r0_4 + 2;
                            if (var_r6 == 0) {
                                var_sl = BSWAP16X2(*temp_r0_4);
                            } else {
                                var_sl = *temp_r0_4;
                            }
                            if ((u32) (var_sb + (var_sl * 0xC) + 4) <= temp_fp) {
                                if (var_sl != 0) {
loop_22:
                                    if ((sub_main_002DAEDC(&sp4, var_sb, temp_r8_2, temp_fp, var_r6) != 0) && (sub_main_002D05A0(temp_r0_3, &sp4, 0xE2842B02, 5) != 0)) {
                                        var_sl -= 1;
                                        var_sb += 0xC;
                                        if (var_sl == 0) {
                                            goto block_25;
                                        }
                                        goto loop_22;
                                    }
                                    goto block_123;
                                }
block_25:
                                temp_r0_5 = M2C_FIELD(temp_r0_3, s8 *, 0x17);
                                if ((temp_r0_5 == 0) && (M2C_FIELD(temp_r0_3, u8 *, 0x23) == 0)) {
                                    if ((M2C_FIELD(temp_r0_3, u8 *, 0x2F) == 0) && (M2C_FIELD(temp_r0_3, u8 *, 0x3B) == 0)) {
                                        var_sb_2 = sp10;
                                        goto block_55;
                                    }
                                    goto block_32;
                                }
block_32:
                                if ((M2C_FIELD(temp_r0_3, u8 *, 0xB) != 0) && (M2C_FIELD(temp_r0_2, s32 *, 0x244) == 4)) {
                                    if ((temp_r0_5 != 0) && (M2C_FIELD(temp_r0_3, u8 *, 0x23) != 0)) {
                                        M2C_FIELD(arg0, u8 *, 0x32) = 1U;
                                        if (M2C_FIELD(arg0, u8 *, 0x31) != 0) {
                                            if (var_r6 != 0) {
                                                var_r0_2 = (M2C_FIELD(var_sb, s32 *, 0) & ~0xFF000000) | (M2C_FIELD(var_sb, u8 *, 3) << 0x18);
                                            } else {
                                                var_r0_2 = M2C_FIELD(var_sb, u8 *, 3) | (BSWAP32(M2C_FIELD(var_sb, s32 *, 0)) & ~0xFF);
                                            }
                                            if (var_r0_2 != 0) {
                                                var_sb_2 = (u16 *)(temp_r8_2 + var_r0_2);
block_55:
                                                sub_main_003016E0(temp_r0_3, 0xB4);
                                                sub_main_003016E0(temp_r4_2, 0x78);
                                                if (temp_fp > (u32) (var_sb_2 + 2)) {
                                                    if (var_r6 == 0) {
                                                        var_sl_2 = BSWAP16X2(*var_sb_2);
                                                    } else {
                                                        var_sl_2 = *var_sb_2;
                                                    }
                                                    var_sb_3 = var_sb_2 + 2;
                                                    if ((u32) (var_sb_3 + (var_sl_2 * 0xC) + 4) <= temp_fp) {
                                                        if (var_sl_2 != 0) {
loop_61:
                                                            if ((sub_main_002DAEDC(&sp4, var_sb_3, temp_r8_2, temp_fp, var_r6) != 0) && (sub_main_002D05A0(temp_r0_3, &sp4, 0xE590EA78, 0xF) != 0)) {
                                                                var_sl_2 -= 1;
                                                                var_sb_3 += 0xC;
                                                                if (var_sl_2 == 0) {
                                                                    goto block_64;
                                                                }
                                                                goto loop_61;
                                                            }
                                                            goto block_123;
                                                        }
block_64:
                                                        M2C_FIELD(arg0, u8 *, 0x33) = 1U;
                                                        if ((M2C_FIELD(temp_r0_3, u8 *, 0xB) != 0) && (M2C_FIELD(temp_r0_2, s32 *, 0x244) == 4)) {
                                                            M2C_FIELD(temp_r4, s32 *, 0x2F8) = 1;
                                                            M2C_FIELD(temp_r4_2, s32 *, 0x10) = (s32) *M2C_FIELD(temp_r0_3, s32 **, 4);
                                                        }
                                                        if ((u8) M2C_FIELD(temp_r0_3, s8 *, 0x17) != 0) {
                                                            M2C_FIELD(temp_r4_2, s8 *, 1) = 1;
                                                            temp_r0_6 = M2C_FIELD(temp_r0_3, u8 **, 0x10);
                                                            temp_r1 = M2C_FIELD(temp_r0_6, s32 *, 0);
                                                            temp_r0_7 = M2C_FIELD(temp_r0_6, u8 *, 3);
                                                            if (var_r6 != 0) {
                                                                var_r0_3 = (temp_r1 & ~0xFF000000) | (temp_r0_7 << 0x18);
                                                            } else {
                                                                var_r0_3 = temp_r0_7 | (BSWAP32(temp_r1) & ~0xFF);
                                                            }
                                                            M2C_FIELD(temp_r4_2, s32 *, 0x14) = var_r0_3;
                                                        }
                                                        if (M2C_FIELD(temp_r0_3, u8 *, 0x23) != 0) {
                                                            M2C_FIELD(temp_r4_2, s8 *, 2) = 1;
                                                            temp_r0_8 = M2C_FIELD(temp_r0_3, u8 **, 0x1C);
                                                            temp_r1_2 = M2C_FIELD(temp_r0_8, s32 *, 0);
                                                            temp_r0_9 = M2C_FIELD(temp_r0_8, u8 *, 3);
                                                            if (var_r6 != 0) {
                                                                var_r0_4 = (temp_r1_2 & ~0xFF000000) | (temp_r0_9 << 0x18);
                                                            } else {
                                                                var_r0_4 = temp_r0_9 | (BSWAP32(temp_r1_2) & ~0xFF);
                                                            }
                                                            M2C_FIELD(temp_r4_2, s32 *, 0x18) = var_r0_4;
                                                        }
                                                        if (M2C_FIELD(temp_r0_3, u8 *, 0x2F) != 0) {
                                                            M2C_FIELD(temp_r4_2, s8 *, 3) = 1;
                                                            temp_r0_10 = M2C_FIELD(temp_r0_3, u8 **, 0x28);
                                                            temp_r1_3 = M2C_FIELD(temp_r0_10, s32 *, 0);
                                                            temp_r2_2 = M2C_FIELD(temp_r0_10, u8 *, 3);
                                                            if (var_r6 != 0) {
                                                                var_r1 = (temp_r1_3 & ~0xFF000000) | (temp_r2_2 << 0x18);
                                                            } else {
                                                                var_r1 = (BSWAP32(temp_r1_3) & ~0xFF) | temp_r2_2;
                                                            }
                                                            M2C_FIELD(temp_r4_2, s32 *, 0x1C) = var_r1;
                                                            temp_r1_4 = M2C_FIELD(temp_r0_10, s32 *, 4);
                                                            temp_r0_11 = M2C_FIELD(temp_r0_10, u8 *, 7);
                                                            if (var_r6 != 0) {
                                                                var_r0_5 = (temp_r1_4 & ~0xFF000000) | (temp_r0_11 << 0x18);
                                                            } else {
                                                                var_r0_5 = temp_r0_11 | (BSWAP32(temp_r1_4) & ~0xFF);
                                                            }
                                                            M2C_FIELD(temp_r4_2, s8 *, 0x20) = var_r0_5;
                                                        }
                                                        if (M2C_FIELD(temp_r0_3, u8 *, 0x3B) != 0) {
                                                            M2C_FIELD(temp_r4_2, u32 *, 4) = 1;
                                                            temp_r0_12 = M2C_FIELD(temp_r0_3, u8 **, 0x34);
                                                            if (var_r6 != 0) {
                                                                var_r1_2 = (M2C_FIELD(temp_r0_12, s32 *, 0) & ~0xFF000000) | (M2C_FIELD(temp_r0_12, u8 *, 3) << 0x18);
                                                            } else {
                                                                var_r1_2 = M2C_FIELD(temp_r0_12, u8 *, 3) | (BSWAP32(M2C_FIELD(temp_r0_12, s32 *, 0)) & ~0xFF);
                                                            }
                                                            M2C_FIELD(temp_r4_2, s32 *, 0x24) = var_r1_2;
                                                            temp_r1_5 = M2C_FIELD(temp_r0_12, s32 *, 4);
                                                            temp_r0_13 = M2C_FIELD(temp_r0_12, u8 *, 7);
                                                            if (var_r6 != 0) {
                                                                var_r0_6 = (temp_r1_5 & ~0xFF000000) | (temp_r0_13 << 0x18);
                                                            } else {
                                                                var_r0_6 = temp_r0_13 | (BSWAP32(temp_r1_5) & ~0xFF);
                                                            }
                                                            M2C_FIELD(temp_r4_2, s32 *, 0x28) = var_r0_6;
                                                        }
                                                        if (M2C_FIELD(temp_r0_3, u8 *, 0x47) != 0) {
                                                            M2C_FIELD(temp_r4_2, s8 *, 5) = 1;
                                                            temp_r0_14 = M2C_FIELD(temp_r0_3, u8 **, 0x40);
                                                            temp_r1_6 = M2C_FIELD(temp_r0_14, s32 *, 0);
                                                            temp_r0_15 = M2C_FIELD(temp_r0_14, u8 *, 3);
                                                            temp_r0_15_c = temp_r0_15;
                                                            if (var_r6 != 0) {
                                                                var_r0_7 = (temp_r1_6 & ~0xFF000000) | (temp_r0_15_c << 0x18);
                                                            } else {
                                                                var_r0_7 = temp_r0_15_c | (BSWAP32(temp_r1_6) & ~0xFF);
                                                            }
                                                            M2C_FIELD(temp_r4_2, s32 *, 0x2C) = var_r0_7;
                                                        }
                                                        if (M2C_FIELD(temp_r0_3, u8 *, 0x53) != 0) {
                                                            M2C_FIELD(temp_r4_2, s8 *, 6) = 1;
                                                            sub_main_002DAE70(temp_r4_2 + 0x30, M2C_FIELD(temp_r0_3, s32 *, 0x4C), var_r6);
                                                        }
                                                        if (M2C_FIELD(temp_r0_3, u8 *, 0x5F) != 0) {
                                                            M2C_FIELD(temp_r4_2, s8 *, 7) = 1;
                                                            temp_r0_16 = M2C_FIELD(temp_r0_3, u8 **, 0x58);
                                                            temp_r1_7 = M2C_FIELD(temp_r0_16, s32 *, 0);
                                                            temp_r2_3 = M2C_FIELD(temp_r0_16, u8 *, 3);
                                                            if (var_r6 != 0) {
                                                                var_r1_3 = (temp_r1_7 & ~0xFF000000) | (temp_r2_3 << 0x18);
                                                            } else {
                                                                var_r1_3 = (BSWAP32(temp_r1_7) & ~0xFF) | temp_r2_3;
                                                            }
                                                            M2C_FIELD(temp_r4_2, s32 *, 0x38) = var_r1_3;
                                                            temp_r1_8 = M2C_FIELD(temp_r0_16, s32 *, 4);
                                                            temp_r0_17 = M2C_FIELD(temp_r0_16, u8 *, 7);
                                                            if (var_r6 != 0) {
                                                                var_r0_8 = (temp_r1_8 & ~0xFF000000) | (temp_r0_17 << 0x18);
                                                            } else {
                                                                var_r0_8 = temp_r0_17 | (BSWAP32(temp_r1_8) & ~0xFF);
                                                            }
                                                            M2C_FIELD(temp_r4_2, s32 *, 0x3C) = var_r0_8;
                                                        }
                                                        if (M2C_FIELD(temp_r0_3, u8 *, 0x6B) != 0) {
                                                            M2C_FIELD(temp_r4_2, s32 *, 8) = 1;
                                                            sub_main_002DAE70(temp_r4_2 + 0x40, M2C_FIELD(temp_r0_3, s32 *, 0x64), var_r6);
                                                        }
                                                        if (M2C_FIELD(temp_r0_3, u8 *, 0x77) != 0) {
                                                            M2C_FIELD(temp_r4_2, s8 *, 9) = 1;
                                                            sub_main_002DAE70(temp_r4_2 + 0x48, M2C_FIELD(temp_r0_3, s32 *, 0x70), var_r6);
                                                        }
                                                        if (M2C_FIELD(temp_r0_3, u8 *, 0x83) != 0) {
                                                            M2C_FIELD(temp_r4_2, s8 *, 0xA) = 1;
                                                            sub_main_002DAE70(temp_r4_2 + 0x50, M2C_FIELD(temp_r0_3, s32 *, 0x7C), var_r6);
                                                        }
                                                        if (M2C_FIELD(temp_r0_3, u8 *, 0x8F) != 0) {
                                                            M2C_FIELD(temp_r4_2, s8 *, 0xB) = 1;
                                                            sub_main_002DAE70(temp_r4_2 + 0x58, M2C_FIELD(temp_r0_3, s32 *, 0x88), var_r6);
                                                        }
                                                        if (M2C_FIELD(temp_r0_3, u8 *, 0x9B) != 0) {
                                                            M2C_FIELD(temp_r4_2, s32 *, 0xC) = 1;
                                                            sub_main_002DAE70(temp_r4_2 + 0x60, M2C_FIELD(temp_r0_3, s32 *, 0x94), var_r6);
                                                        }
                                                        if (M2C_FIELD(temp_r0_3, u8 *, 0xA7) != 0) {
                                                            M2C_FIELD(temp_r4_2, s8 *, 0xD) = 1;
                                                            sub_main_002DAE70(temp_r4_2 + 0x68, M2C_FIELD(temp_r0_3, s32 *, 0xA0), var_r6);
                                                        }
                                                        if (M2C_FIELD(temp_r0_3, u8 *, 0xB3) != 0) {
                                                            M2C_FIELD(temp_r4_2, s8 *, 0xE) = 1;
                                                            sub_main_002DAE70(temp_r4_2 + 0x70, M2C_FIELD(temp_r0_3, s32 *, 0xAC), var_r6);
                                                        }
                                                        /* Duplicate return node #122. Try simplifying control flow for better match */
                                                        return 1;
                                                    }
                                                    goto block_123;
                                                }
                                                goto block_123;
                                            }
                                            /* Duplicate return node #122. Try simplifying control flow for better match */
                                            return 1;
                                        }
                                        temp_r1_9 = M2C_FIELD(arg0, s32 *, 0);
                                        M2C_FIELD(temp_r4, s32 *, 0x2F8) = temp_r1_9;
                                        M2C_FIELD(temp_r4_2, u32 *, 4) = (u32) M2C_FIELD(arg0, u32 *, 4);
                                        M2C_FIELD(temp_r4_2, s32 *, 0x1C) = (s32) (temp_r8_2 - temp_r1_9);
                                        M2C_FIELD(temp_r4_2, s32 *, 0x18) = (s32) (sp10 - temp_r1_9);
                                        M2C_FIELD(temp_r4_2, s8 *, 0x20) = (s8) var_r6;
                                        M2C_FIELD(temp_r4_2, s8 *, 0x21) = 1;
                                        M2C_FIELD(temp_r4_2, s32 *, 0x24) = (s32) *M2C_FIELD(temp_r0_3, s32 **, 4);
                                        M2C_FIELD(temp_r4_2, s8 *, 0x22) = 1;
                                        temp_r2_4 = M2C_FIELD(temp_r0_3, u8 **, 0x10);
                                        temp_r3 = M2C_FIELD(temp_r2_4, s32 *, 0);
                                        temp_r2_5 = M2C_FIELD(temp_r2_4, u8 *, 3);
                                        if (var_r6 != 0) {
                                            var_r2 = (temp_r3 & ~0xFF000000) | (temp_r2_5 << 0x18);
                                        } else {
                                            var_r2 = temp_r2_5 | (BSWAP32(temp_r3) & ~0xFF);
                                        }
                                        M2C_FIELD(temp_r4_2, s32 *, 0x28) = var_r2;
                                        M2C_FIELD(temp_r4_2, s32 *, 0x10) = (s32) (M2C_FIELD(temp_r0_3, u8 **, 0x1C) - temp_r1_9);
                                        M2C_FIELD(temp_r4_2, s32 *, 8) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x18);
                                        if (M2C_FIELD(temp_r0_3, u8 *, 0x2F) != 0) {
                                            M2C_FIELD(temp_r4_2, s32 *, 0x14) = (s32) (M2C_FIELD(temp_r0_3, u8 **, 0x28) - temp_r1_9);
                                            M2C_FIELD(temp_r4_2, s32 *, 0xC) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x24);
                                        }
                                        if (M2C_FIELD(temp_r0_3, u8 *, 0x3B) != 0) {
                                            M2C_FIELD(temp_r4_2, s8 *, 0x23) = 1;
                                            temp_r0_18 = M2C_FIELD(temp_r0_3, u8 **, 0x34);
                                            temp_r1_10 = M2C_FIELD(temp_r0_18, s32 *, 0);
                                            temp_r0_19 = M2C_FIELD(temp_r0_18, u8 *, 3);
                                            if (var_r6 != 0) {
                                                var_r0_9 = (temp_r1_10 & ~0xFF000000) | (temp_r0_19 << 0x18);
                                            } else {
                                                var_r0_9 = temp_r0_19 | (BSWAP32(temp_r1_10) & ~0xFF);
                                            }
                                            M2C_FIELD(temp_r4_2, s32 *, 0x2C) = var_r0_9;
                                        }
                                        /* Duplicate return node #122. Try simplifying control flow for better match */
                                        return 1;
                                    }
                                    goto block_123;
                                }
                                goto block_123;
                            }
                            goto block_123;
                        }
                    }
                    goto block_123;
                }
                goto block_123;
            }
            goto block_123;
        }
        return 1;
    }
block_123:
    if (M2C_FIELD(arg0, u8 *, 0x44) == 0) {
        M2C_FIELD(arg0, u8 *, 0x44) = -0x20U;
    }
    return 0;
}
