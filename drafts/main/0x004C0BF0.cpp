//@flags: fpreg
//! 0x004C0BF0 sub_main_004C0BF0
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


extern "C" s32 sub_main_00175378(int);
extern "C" u8 *sub_main_001819F4(s32, u8);
extern "C" s32 sub_main_00187D20(u8 *, s32, s32);
extern "C" s32 sub_main_00187D30(u8 *);
extern "C" s32 sub_main_0018CC80(u8 *);
extern "C" u64 sub_main_0030093C(...);
extern "C" s32 sub_main_00333174(u8 *);
extern "C" s16 *sub_main_003331A8(u8 *, s16);
extern "C" s32 sub_main_0033322C(u8 *, int);
extern "C" s32 sub_main_00333688(u8 *, u8);
extern "C" s16 *sub_main_003359C4(s32, u8);
extern "C" s32 sub_main_00335AA0(s32, int, u8 *);












extern u8 data_0062C428;

extern "C" void sub_main_004C0BF0(s32 arg0, u8 *arg1, u32 arg2, u8 arg3, s32 arg4) {
    u8 * arg1_l = arg1;
    u8 arg3_self = arg3;
    u8 *arg1_c = arg1_l;
    s32 sp0;
    s16 *var_r0_15;
    s16 *var_r7;
    s16 temp_r0_11;
    s16 temp_r0_12;
    s16 temp_r0_13;
    s16 temp_r0_2;
    u8 var_r0;
    s32 var_r0_16;
    u32 var_r0_3;
    s32 temp_fp;
    u8 *temp_r0_3;
    s32 temp_r0_9;
    s32 temp_sl;
    s32 var_r0_10;
    s32 var_r4_2;
    s32 var_r8;
    s8 temp_r1;
    s8 temp_r5_2;
    s32 var_r0_17;
    s8 var_r0_4;
    s8 var_r0_5;
    s8 var_r0_6;
    s8 var_r0_7;
    s8 var_r0_8;
    s8 var_r0_9;
    u32 temp_r0_10;
    u32 temp_r1_2;
    u32 temp_r2;
    u32 var_r0_14;
    u8 temp_r0_4;
    u8 temp_r0_7;
    u8 temp_r2_2;
    u8 temp_r5;
    u8 var_r0_11;
    u8 var_r0_12;
    u8 var_r0_13;
    s8 var_r0_2;
    u16 var_r6;
    s32 var_sb;
    u8 *temp_r0;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_8;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    u8 *temp_r4;
    u8 *var_r4;
    int kHeld1 = 1;
    int kHeld0 = 0;
    var_r6 = arg3;
    temp_r4 = arg1_c + 0x1C;
    temp_sl = arg3 * 5;
    temp_fp = M2C_FIELD(arg1_c, s32 *, 0x12C);
    var_r8 = arg4;
    temp_r0 = (u8 *) (temp_fp + 0x74);
    if (!(arg2 > 0xFFU)) {
        if (!(arg2 != 0xCC)) {
            M2C_FIELD(temp_r4, u8 *, 0xD0) = arg3;
            return;
        }
        if ((s32) arg2 > 0xCC) {
            goto block_48;
        }
        temp_r1 = (s8) var_r6;
        if (arg2 == 0xBF) {
            goto block_132;
        }
        if (!((s32) arg2 >= 0xBF)) {
        } else {
            goto block_33;
        }
        if (arg2 == 0xB2) {
            goto block_158;
        }
        if (!((s32) arg2 >= 0xB2)) {
        } else {
            goto block_19;
        }
        if (arg2 != 0x8A) {
            if (!((s32) arg2 > 0x8A)) {
                if (arg2 == 0x81) {
                    goto block_105;
                }
                if (arg2 == 0x88) {
                    goto block_177;
                }
                if (arg2 != 0x89) {
                }
            } else {
                if (!(arg2 != 0xB0)) {
                    M2C_FIELD(temp_r0, u8 *, 1) = arg3;
                } else {
                    if (!(arg2 != 0xB1)) {
                        M2C_FIELD(temp_r4, s16 *, 0xE0) = (s16) arg3;
                    }
                }
block_18:
                return;
block_19:
                if (!(arg2 != 0xB6)) {
                    M2C_FIELD(temp_r4, u8 *, 0x67) = arg3;
                    return;
                }
                if (!((s32) arg2 > 0xB6)) {
                    if (!(arg2 != 0xB3)) {
                        M2C_FIELD(temp_r4, u8 *, 0xD4) = arg3;
                        return;
                    }
                    if (!(arg2 != 0xB4)) {
                        M2C_FIELD(temp_r4, s8 *, 0xE2) = temp_r1;
                        return;
                    }
                    if (arg2 != 0xB5) {
                        return;
                    }
                    M2C_FIELD(temp_r4, f32 *, 0xEC) = (f32) ((f32) arg3 * 0.007874016f);
                    return;
                }
                if (!(arg2 != 0xBD)) {
                    M2C_FIELD(temp_r4, u8 *, 0x9E) = arg3;
                    return;
                }
                if (!(arg2 != 0xBE)) {
                    M2C_FIELD(temp_r4, u8 *, 0x9D) = arg3;
                }
                return;
block_33:
                temp_r2 = arg2 - 0xC0;
                switch (temp_r2) {
                case 1:
                    goto sw1_1;
                case 2:
                    goto sw1_2;
                case 3:
                    goto sw1_3;
                case 4:
                    goto sw1_4;
                case 5:
                    goto sw1_5;
                case 0:
                    goto sw1_0;
                case 6:
                    goto sw1_6;
                case 7:
                    goto sw1_7;
                case 10:
                    goto sw1_10;
                case 11:
                    goto sw1_11;
                case 8:
                    goto sw1_8;
                case 9:
                    goto sw1_9;
                default:
                    return;
                }
block_35:
                return;
block_48:
                temp_r1_2 = arg2 - 0xCD;
                switch (temp_r1_2) {
                case 20:
                    goto sw2_20;
                case 16:
                    goto sw2_16;
                case 8:
                    goto sw2_8;
                case 15:
                    goto sw2_15;
                case 10:
                    goto sw2_10;
                case 2:
                    goto sw2_2;
                case 23:
                    goto sw2_23;
                case 0:
                    goto sw2_0;
                case 19:
                    goto sw2_19;
                case 22:
                    goto sw2_22;
                case 3:
                    goto sw2_3;
                case 4:
                    goto sw2_4;
                case 5:
                    goto sw2_5;
                case 6:
                    goto sw2_6;
                case 46:
                    goto sw2_46;
                case 18:
                    goto sw2_18;
                case 1:
                    goto sw2_1;
                case 11:
                    goto sw2_11;
                case 12:
                    goto sw2_12;
                case 13:
                    goto sw2_13;
                case 14:
                    goto sw2_14;
                case 9:
                    goto sw2_9;
                case 48:
                    goto sw2_48;
                case 7:
                    goto sw2_7;
                case 47:
                    goto sw2_47;
                default:
                    return;
                }
block_50:
                return;
sw2_20:
                if (!((s32) var_r6 <= 0x3FF)) {
                    var_r6 = 0x3FF;
                    M2C_FIELD(temp_r0, s16 *, 2) = (s16) var_r6;
                    return;
                }
                if (!((s32) var_r6 >= kHeld0)) {
                    var_r6 = 0;
                }
block_104:
                M2C_FIELD(temp_r0, s16 *, 2) = (s16) var_r6;
                return;
block_105:
                if (!((s32) var_r6 >= 0x10000)) {
                    M2C_FIELD(temp_r4, s32 *, 0x68) = (s32) (u16) arg3;
                }
                return;
sw2_16:
                sub_main_00333688(arg1_c, arg3);
                return;
sw1_1:
                var_r4 = temp_r4 + 0x70;
                var_r0 = M2C_FIELD(var_r4, s16 *, 4);
                var_sb = arg3;
                if (!((s32) var_r0 >= (s32) M2C_FIELD(var_r4, s16 *, 2))) {
                    goto block_116;
block_111:
                    M2C_FIELD(var_r4, u8 *, 0) = var_r0_2;
                    M2C_FIELD(var_r4, s16 *, 4) = 0;
                    M2C_FIELD(var_r4, u8 *, 1) = var_sb;
                    M2C_FIELD(var_r4, s16 *, 2) = (s16) var_r8;
                    return;
sw2_8:
                    var_r4 = temp_r4 + 0x76;
                    var_r0 = M2C_FIELD(var_r4, s16 *, 4);
                    var_sb = arg3;
                    if (!((s32) var_r0 >= (s32) M2C_FIELD(var_r4, s16 *, 2))) {
                        goto block_116;
sw1_2:
                        var_r4 = temp_r0 + 4;
                        var_r0 = M2C_FIELD(temp_r0, s16 *, 8);
                        var_sb = arg3;
                        if ((s32) var_r0 < (s32) M2C_FIELD(var_r4, s16 *, 2)) {
                            goto block_116;
                        }
                    }
                }
                var_r0_2 = M2C_FIELD(var_r4, u8 *, 1);
                goto block_111;
block_116:
                u8 ahead_2 = M2C_FIELD(var_r4, u8 *, 1);
                temp_r5 = M2C_FIELD(var_r4, u8 *, 0);
                var_r0_2 = sub_main_0030093C((ahead_2 - temp_r5) * var_r0) + temp_r5;
                goto block_111;
sw1_3:
                M2C_FIELD(temp_r4, s8 *, 0xD8) = temp_r1;
                return;
sw1_4:
                var_r4 = temp_r4 + 0x88;
                var_r0_3 = M2C_FIELD(var_r4, s16 *, 4);
                var_sb = (u8) (s8) arg3;
                if (!((s8)((s32) var_r0_3) >= (s32) M2C_FIELD(var_r4, s16 *, 2))) {
                    goto block_126;
sw1_5:
                    M2C_FIELD(temp_r4, u8 *, 0xD5) = arg3;
                    return;
sw1_0:
                    var_r4 = temp_r4 + 0x7C;
                    var_sb = (u8) (s8) (arg3 - 0x40);
                    var_r0_3 = M2C_FIELD(var_r4, s16 *, 4);
                    s32 rhs = (s32) M2C_FIELD(var_r4, s16 *, 2);
                    if ((s32) var_r0_3 >= rhs) {
                        goto block_125;
                    }
                    goto block_126;
sw2_15:
                    M2C_FIELD(temp_r4, s8 *, 0xD6) = (s8) (arg3 - 0x40);
                    return;
sw2_10:
                    var_r4 = temp_r4 + 0x82;
                    var_r0_3 = M2C_FIELD(var_r4, s16 *, 4);
                    var_sb = (u8) (s8) arg3;
                    s32 rhs_2 = (s32) M2C_FIELD(var_r4, s16 *, 2);
                    if ((s8)((s32) var_r0_3) < rhs_2) {
                        goto block_126;
                    }
                }
block_125:
                var_r0_2 = (u8) M2C_FIELD(var_r4, s8 *, 1);
                goto block_111;
block_126:
                s8 ahead = M2C_FIELD(var_r4, s8 *, 1);
                temp_r5_2 = M2C_FIELD(var_r4, s8 *, 0);
                var_r0_2 = (u8) (s8) (sub_main_0030093C((ahead - temp_r5_2) * var_r0_3) + temp_r5_2);
                goto block_111;
sw1_6:
                M2C_FIELD(temp_r4, u8 *, 0xD9) = arg3;
                return;
sw1_7:
                if (!(arg3 == 0)) {
                    var_r0_4 = kHeld1;
                } else {
                    var_r0_4 = 0;
                }
                M2C_FIELD(temp_r4, s8 *, 9) = var_r0_4;
                return;
block_132:
                if (!(arg3 == 0)) {
                    var_r0_5 = kHeld1;
                } else {
                    var_r0_5 = 0;
                }
                M2C_FIELD(temp_r4, s8 *, 0x5D) = var_r0_5;
                return;
sw2_2:
                M2C_FIELD(temp_r4, u8 *, 0xDB) = arg3;
                return;
sw1_10:
                M2C_FIELD(temp_r4, f32 *, 0x90) = (f32) ((f32) arg3 * 0.0078125f);
                return;
sw1_11:
                M2C_FIELD(temp_r4, f32 *, 0x94) = (f32) ((f32) arg3 * 0.390625f);
                return;
sw2_23:
                temp_r0_2 = (s16) arg3;
                if (!(temp_r0_2 != 0)) {
                    M2C_FIELD(temp_r4, f32 *, 0x94) = 0.0f;
                    return;
                }
                M2C_FIELD(temp_r4, f32 *, 0x94) = (f32) (100.0f / (f32) temp_r0_2);
                return;
sw2_0:
                M2C_FIELD(temp_r4, u8 *, 0x9C) = arg3;
                return;
sw2_19:
                M2C_FIELD(temp_r4, s32 *, 0x98) = temp_sl;
                return;
sw2_22:
                M2C_FIELD(temp_r4, f32 *, 0x6C) = (f32) ((f32) arg3 * 0.015625f);
                return;
sw2_3:
                M2C_FIELD(temp_r4, u8 *, 0xDC) = arg3;
                return;
sw2_4:
                M2C_FIELD(temp_r4, u8 *, 0xDD) = arg3;
                return;
sw2_5:
                M2C_FIELD(temp_r4, u8 *, 0xDE) = arg3;
                return;
sw2_6:
                M2C_FIELD(temp_r4, u8 *, 0xDF) = arg3;
                return;
sw2_46:
                M2C_FIELD(temp_r4, u8 *, 0xDC) = 0xFFU;
                M2C_FIELD(temp_r4, u8 *, 0xDD) = 0xFFU;
                M2C_FIELD(temp_r4, u8 *, 0xDE) = 0xFFU;
                M2C_FIELD(temp_r4, u8 *, 0xDF) = 0xFFU;
                M2C_FIELD(temp_r4, s16 *, 0xE0) = 0xFF;
                return;
sw2_18:
                if (!((u32) arg3 < 0x40U)) {
                    var_r0_6 = kHeld1;
                } else {
                    var_r0_6 = 0;
                }
                M2C_FIELD(temp_r4, s8 *, 0x66) = var_r0_6;
                return;
sw1_8:
                if (!(arg3 == 0)) {
                    var_r0_7 = kHeld1;
                } else {
                    var_r0_7 = 0;
                }
                M2C_FIELD(temp_r4, s8 *, 0xA) = var_r0_7;
                goto block_162;
block_158:
                var_r0_8 = (!(arg3 == 0)) ? 1 : 0;
                M2C_FIELD(temp_r4, s8 *, 0xB) = var_r0_8;
                if (var_r0_8 == 0) {
                    return;
                }
block_162:
                sub_main_0033322C(arg1_c, -1);
                sub_main_00333174(arg1_c);
                return;
sw1_9:
                M2C_FIELD(temp_r4, s8 *, 0x65) = kHeld1;
                M2C_FIELD(temp_r4, s8 *, 0xDA) = (s8) ((u8) M2C_FIELD(temp_r4, s8 *, 0xD8) + arg3);
                return;
sw2_1:
                if (!(arg3 == 0)) {
                    var_r0_9 = kHeld1;
                } else {
                    var_r0_9 = 0;
                }
                M2C_FIELD(temp_r4, s8 *, 0x65) = var_r0_9;
                return;
sw2_11:
                M2C_FIELD(temp_r4, f32 *, 0xE8) = (f32) ((f32) (arg3 - 0x40) * 0.015625f);
                return;
sw2_12:
                M2C_FIELD(temp_r4, u8 *, 0xE4) = arg3;
                return;
sw2_13:
                M2C_FIELD(temp_r4, u8 *, 0xE5) = arg3;
                return;
sw2_14:
                M2C_FIELD(temp_r4, u8 *, 0xE3) = arg3;
                return;
sw2_9:
                if (data_0062C428 == 0) {
                    return;
                }
                s32 val = (s32) arg3;
                s32 temp_fp_in = temp_fp;
                if (!(val >= 0x20)) {
                    sub_main_003359C4(temp_fp_in, arg3_self);
                    return;
                }
                if ((s32) arg3 >= 0x30) {
                    return;
                }
                sub_main_003331A8(arg1_c, arg3 - 0x20);
                return;
block_177:
                temp_r0_3 = sub_main_001819F4(temp_fp, arg3);
                if (temp_r0_3 == 0) {
                    return;
                }
                if (temp_r0_3 == arg1_c) {
                    return;
                }
                sub_main_0018CC80(temp_r0_3);
                sub_main_00187D20(temp_r0_3, M2C_FIELD(temp_r4, s32 *, 0x0), var_r8);
                sub_main_00187D30(temp_r0_3);
                return;
            }
block_180:
            var_r0_10 = M2C_FIELD(temp_r4, s32 *, 0x0) + arg3;
block_181:
            M2C_FIELD(temp_r4, s32 *, 4) = var_r0_10;
            return;
        }
        temp_r0_4 = M2C_FIELD(temp_r4, u8 *, 0x5C);
        if ((u32) temp_r0_4 >= 0xAU) {
            return;
        }
        temp_r0_5 = temp_r4 + (temp_r0_4 * 8);
        M2C_FIELD(temp_r0_5, s32 *, 0x10) = (s32) M2C_FIELD(temp_r4, s32 *, 4);
        M2C_FIELD(temp_r0_5, s8 *, 0xC) = 0;
        M2C_FIELD(temp_r4, u8 *, 0x5C) = (u8) (M2C_FIELD(temp_r4, u8 *, 0x5C) + 1);
        goto block_180;
sw2_48:
        var_r0_11 = M2C_FIELD(temp_r4, u8 *, 0x5C);
        if (var_r0_11 == 0) {
            return;
        }
loop_185:
        var_r0_11 = var_r0_11 - 1;
        M2C_FIELD(temp_r4, u8 *, 0x5C) = var_r0_11;
        if (!(M2C_FIELD((temp_r4 + (var_r0_11 * 8)), u8 *, 0xC) == 0)) {
            if (var_r0_11 != 0) {
                goto loop_185;
            }
            return;
        }
        temp_r0_6 = temp_r4 + (var_r0_11 * 8) + 0xC;
        if (!(temp_r0_6 == 0)) {
            var_r0_10 = M2C_FIELD(temp_r0_6, s32 *, 4);
        } else {
            return;
        }
        goto block_181;
sw2_7:
        temp_r0_7 = M2C_FIELD(temp_r4, u8 *, 0x5C);
        if ((u32) temp_r0_7 >= 0xAU) {
            return;
        }
        temp_r0_8 = temp_r4 + (temp_r0_7 * 8);
        M2C_FIELD(temp_r0_8, s32 *, 0x10) = (s32) M2C_FIELD(temp_r4, s32 *, 4);
        M2C_FIELD(temp_r0_8, u8 *, 0xD) = arg3;
        M2C_FIELD(temp_r0_8, s8 *, 0xC) = kHeld1;
        var_r0_12 = M2C_FIELD(temp_r4, u8 *, 0x5C) + 1;
block_194:
        M2C_FIELD(temp_r4, u8 *, 0x5C) = var_r0_12;
        return;
sw2_47:
        temp_r2_2 = M2C_FIELD(temp_r4, u8 *, 0x5C);
        if (temp_r2_2 == 0) {
            return;
        }
        temp_r1_3 = temp_r4 + (temp_r2_2 * 8);
        temp_r1_4 = temp_r1_3 + 4;
        if (M2C_FIELD(temp_r1_3, u8 *, 4) == 0) {
            return;
        }
        var_r0_13 = M2C_FIELD(temp_r1_4, u8 *, 1);
        if (!(var_r0_13 == 0)) {
            var_r0_13 -= kHeld1;
            if (var_r0_13 != 0) {
                goto block_200;
            }
            var_r0_12 = temp_r2_2 - 1;
            M2C_FIELD(temp_r4, u8 *, 0x5C) = var_r0_12;
            return;
        }
block_200:
        M2C_FIELD(temp_r1_4, u8 *, 1) = var_r0_13;
        M2C_FIELD(temp_r4, s32 *, 4) = (s32) M2C_FIELD(temp_r1_4, s32 *, 4);
        return;
    }
    if (arg2 >= 0x10000U) {
        return;
    }
    sp0 = (s32) (u8) arg2;
    temp_r0_9 = (u8) arg2 & 0xF0;
    var_r7 = 0;
    if (!(temp_r0_9 == 0x80)) {
        if (temp_r0_9 == 0x90) {
            goto block_205;
        }
    } else {
block_205:
        goto block_246;
    }
block_206:
    if (sp0 != 0xA3) {
        if (!(sp0 > 0xA3)) {
            var_r0_14 = sp0 - 0x80;
            switch (var_r0_14) {
            case 0:
                goto sw3_0;
            case 1:
                goto sw3_1;
            case 2:
                goto sw3_2;
            case 3:
                goto sw3_3;
            case 4:
                goto sw3_4;
            case 5:
                goto sw3_5;
            case 6:
                goto sw3_6;
            case 7:
                goto sw3_7;
            case 8:
                goto sw3_8;
            case 9:
                goto sw3_9;
            case 10:
                goto sw3_10;
            case 11:
                goto sw3_11;
            case 16:
                goto sw3_16;
            case 17:
                goto sw3_17;
            case 18:
                goto sw3_18;
            case 19:
                goto sw3_19;
            case 20:
                goto sw3_20;
            case 21:
                goto sw3_21;
            case 34:
                goto sw3_34;
            case 33:
                goto sw3_33;
            case 32:
                goto sw3_32;
            default:
                return;
            }
block_210:
            return;
block_246:
            if (!((s32) arg3 >= 0x20)) {
                var_r0_15 = sub_main_003359C4(temp_fp, arg3);
            } else {
                if ((s32) arg3 >= 0x30) {
                    return;
                }
                var_r0_15 = sub_main_003331A8(arg1_c, arg3 - 0x20);
            }
            var_r7 = var_r0_15;
            if (var_r7 == 0) {
                return;
            }
            goto block_206;
        }
        if (sp0 == 0xAE) {
            goto block_344;
        }
        if (!(sp0 > 0xAE)) {
            temp_r0_10 = sp0 - 0xA4;
            switch (temp_r0_10) {
            case 0:
                goto sw4_0;
            case 1:
                goto sw4_1;
            case 4:
                goto sw4_4;
            case 5:
                goto sw4_5;
            case 3:
                goto sw4_3;
            case 6:
                goto sw4_6;
            case 7:
                goto sw4_7;
            case 2:
                goto sw4_2;
            case 9:
                goto sw4_9;
            case 8:
                goto sw4_8;
            default:
                return;
            }
block_256:
            return;
        }
        if (sp0 == 0xE2) {
            goto block_328;
        }
        if (!(sp0 >= 0xE2)) {
            if (!(sp0 != 0xB1)) {
                M2C_FIELD(temp_r4, u8 *, 0xCC) = arg3;
                return;
            }
            if (!(sp0 > 0xB1)) {
                if (sp0 == 0xAF) {
                    goto block_345;
                }
                if (!(sp0 != 0xB0)) {
                    M2C_FIELD(temp_r4, u8 *, 0xD3) = arg3;
                }
                return;
            }
            if (sp0 == 0xE0) {
                goto block_325;
            }
            if (!(sp0 != 0xE1)) {
                M2C_FIELD(temp_r4, s32 *, 0xA8) = temp_sl;
            }
            return;
        }
        if (!(sp0 != 0xE3)) {
            M2C_FIELD(temp_r4, s32 *, 0xB8) = temp_sl;
            return;
        }
        if (sp0 == 0xE4) {
            goto block_337;
        }
        if (!(sp0 != 0xE5)) {
            M2C_FIELD(temp_r4, s32 *, 0xC8) = temp_sl;
            return;
        }
        if (sp0 != 0xE6) {
            return;
        }
        temp_r0_11 = (s16) var_r6;
        if (!(temp_r0_11 != 0)) {
            M2C_FIELD(temp_r4, f32 *, 0xC4) = 0.0f;
            return;
        }
        M2C_FIELD(temp_r4, f32 *, 0xC4) = (f32) (100.0f / (f32) temp_r0_11);
        return;
sw3_0:
        *var_r7 = (s16) var_r8;
        return;
sw3_1:
        var_r0_16 = *var_r7 + (s16) var_r8;
        *var_r7 = var_r0_16;
        return;
sw3_2:
        var_r0_16 = (u16) *var_r7 - var_r8;
block_292:
        *var_r7 = var_r0_16;
        return;
sw3_3:
        var_r0_16 = (u16) *var_r7 * var_r8;
        *var_r7 = var_r0_16;
        return;
sw3_4:
        if (var_r8 == 0) {
            return;
        }
        var_r0_16 = sub_main_0030093C(*var_r7, (s16) var_r8);
        *var_r7 = var_r0_16;
        return;
sw3_5:
        if (!(var_r8 < 0)) {
            var_r0_16 = (u16) *var_r7 << var_r8;
            *var_r7 = var_r0_16;
        } else {
            var_r0_16 = (s16) ((s16) *var_r7 >> (0 - var_r8));
            *var_r7 = var_r0_16;
        }
        return;
sw3_6:
        var_r4_2 = 0;
        if (!(var_r8 >= 0)) {
            var_r0_14 = 0 - var_r8;
            var_r4_2 = kHeld1;
            var_r8 = (s32) (s16) var_r0_14;
        }
        u32 h0 = var_r0_14;
        var_r0_16 = (s16) ((s32) (sub_main_00175378((s16) h0) * (var_r8 + 1)) >> 0x10);
        if (!(var_r4_2 == 0)) {
            var_r0_16 = 0 - var_r0_16;
        }
        *var_r7 = var_r0_16;
        return;
sw3_7:
        var_r0_16 = (u16) *var_r7 & var_r8;
        *var_r7 = var_r0_16;
        return;
sw3_8:
        var_r0_16 = (u16) *var_r7 | var_r8;
        *var_r7 = var_r0_16;
        return;
sw3_9:
        var_r0_16 = (u16) *var_r7 ^ var_r8;
        *var_r7 = var_r0_16;
        return;
sw3_10:
        var_r0_16 = (s16) ~var_r8;
        *var_r7 = var_r0_16;
        return;
sw3_11:
        if (var_r8 == 0) {
            return;
        }
        *var_r7 = (s16) (u32) (sub_main_0030093C(*var_r7, var_r8) >> 32);
        return;
sw3_16:
        if (*var_r7 == var_r8) {
block_312:
            var_r0_17 = 1;
        } else {
block_313:
            var_r0_17 = 0;
        }
        M2C_FIELD(temp_r4, s8 *, 8) = var_r0_17;
        return;
sw3_17:
        if ((s32) *var_r7 < var_r8) {
            goto block_313;
        }
        goto block_312;
sw3_18:
        if ((s32) *var_r7 <= var_r8) {
            goto block_313;
        }
        goto block_312;
sw3_19:
        if ((s32) *var_r7 > var_r8) {
            goto block_313;
        }
        goto block_312;
sw3_20:
        if ((s32) *var_r7 >= var_r8) {
            goto block_313;
        }
        goto block_312;
sw3_21:
        if (*var_r7 == var_r8) {
            goto block_313;
        }
        goto block_312;
block_325:
        sub_main_00335AA0((u16)temp_fp, (u16) var_r6, arg1_c);
        return;
sw3_34:
        M2C_FIELD(temp_r4, f32 *, 0xA0) = (f32) ((f32) arg3 * 0.0078125f);
        return;
    }
    M2C_FIELD(temp_r4, f32 *, 0xA4) = (f32) ((f32) arg3 * 0.390625f);
    return;
block_328:
    temp_r0_12 = (s16) var_r6;
    if (!(temp_r0_12 != 0)) {
        M2C_FIELD(temp_r4, f32 *, 0xA4) = 0.0f;
        return;
    }
    M2C_FIELD(temp_r4, f32 *, 0xA4) = (f32) (100.0f / (f32) temp_r0_12);
    return;
sw3_33:
    M2C_FIELD(temp_r4, u8 *, 0xAE) = arg3;
    return;
sw4_0:
    M2C_FIELD(temp_r4, u8 *, 0xD1) = arg3;
    return;
sw4_1:
    M2C_FIELD(temp_r4, u8 *, 0xAC) = arg3;
    return;
sw3_32:
    M2C_FIELD(temp_r4, u8 *, 0xAD) = arg3;
    return;
sw4_4:
    M2C_FIELD(temp_r4, f32 *, 0xB0) = (f32) ((f32) arg3 * 0.0078125f);
    return;
sw4_5:
    M2C_FIELD(temp_r4, f32 *, 0xB4) = (f32) ((f32) arg3 * 0.390625f);
    return;
block_337:
    temp_r0_13 = (s16) var_r6;
    if (!(temp_r0_13 != 0)) {
        M2C_FIELD(temp_r4, f32 *, 0xB4) = 0.0f;
        return;
    }
    M2C_FIELD(temp_r4, f32 *, 0xB4) = (f32) (100.0f / (f32) temp_r0_13);
    return;
sw4_3:
    M2C_FIELD(temp_r4, u8 *, 0xBE) = arg3;
    return;
sw4_6:
    M2C_FIELD(temp_r4, u8 *, 0xD2) = arg3;
    return;
sw4_7:
    M2C_FIELD(temp_r4, u8 *, 0xBC) = arg3;
    return;
sw4_2:
    M2C_FIELD(temp_r4, u8 *, 0xBD) = arg3;
    return;
block_344:
    f32 h1 = (f32) arg3;
    M2C_FIELD(temp_r4, f32 *, 0xC0) = (f32) (h1 * 0.0078125f);
    return;
block_345:
    M2C_FIELD(temp_r4, f32 *, 0xC4) = (f32) ((f32) arg3 * 0.390625f);
    return;
sw4_9:
    M2C_FIELD(temp_r4, u8 *, 0xCE) = arg3;
    return;
sw4_8:
    M2C_FIELD(temp_r4, u8 *, 0xCD) = arg3;
    return;
}
