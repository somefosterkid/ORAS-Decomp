//@flags: fpreg
//! DllEshop:0x00000C60 sub_DllEshop_00000C60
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


extern "C" u8 *sub_DllEshop_000001F0(void);
extern "C" s32 sub_DllEshop_00000248(...);
extern "C" s32 sub_DllEshop_00000250(u8 *, int, int);
extern "C" s32 sub_DllEshop_00000258(s32);
extern "C" s32 sub_DllEshop_00000260(...);
extern "C" u32 sub_DllEshop_00000268(...);
extern "C" s32 sub_DllEshop_00000270(int, int);
extern "C" u32 sub_DllEshop_00000278(...);
extern "C" u8 **sub_DllEshop_00000280(u8 *, s32, u8);
extern "C" s32 sub_DllEshop_00000288(s32 *);
extern "C" s32 sub_DllEshop_00000290(s32 *);
extern "C" s32 sub_DllEshop_00000298(s32 *);
extern "C" s32 sub_DllEshop_000002A0(s32 *);
extern "C" s32 sub_DllEshop_000002A8(s32 *);
extern "C" s32 sub_DllEshop_000002B0(...);
extern "C" s32 sub_DllEshop_000002B8(s32 *);
extern "C" s32 sub_DllEshop_000002C0(...);
extern "C" s32 sub_DllEshop_000002C8(s32, u8 **);
extern "C" s32 sub_DllEshop_000002D0(u8 **);
extern "C" s32 sub_DllEshop_000002D8(...);
extern "C" s32 sub_DllEshop_000002E0(u8 **, int);
extern "C" s32 sub_DllEshop_000002E8(u8 **);
extern "C" s32 sub_DllEshop_000002F0(u8 **);
extern "C" s32 sub_DllEshop_000002F8(...);
extern "C" s32 sub_DllEshop_00000300(u16);
extern "C" s32 sub_DllEshop_00000308(u16);
extern "C" s32 sub_DllEshop_00000310(s32, int, u16);
extern "C" s32 sub_DllEshop_00000318(...);
extern "C" s32 sub_DllEshop_00000320(...);
extern "C" s32 sub_DllEshop_00000328(u8 *, int);






























extern "C" s32 sub_DllEshop_00000C60(u8 *arg0) {
    s32 sp4;
    s32 sp10;
    s32 sp14;
    s32 sp28;
    s32 temp_r0_4;
    s32 temp_r5;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_r8_3;
    s32 temp_r8_4;
    s32 temp_r8_5;
    s32 temp_sl;
    s32 temp_sl_2;
    s32 temp_sl_3;
    s32 temp_sl_4;
    s32 var_fp;
    s32 var_fp_2;
    s32 var_r0;
    s32 var_r2;
    s32 var_r3;
    s32 var_r8;
    s32 var_sl;
    u16 *var_r1;
    u16 temp_ip;
    u16 temp_r0_11;
    u16 temp_r0_3;
    u16 temp_r0_8;
    u16 temp_r1_3;
    u32 temp_r0_5;
    u32 temp_r1;
    u32 temp_r1_2;
    u32 temp_r1_4;
    u32 temp_r2_2;
    u32 temp_r2_5;
    u32 var_r5;
    u32 var_r5_2;
    u8 temp_r2;
    u8 var_r2_2;
    u8 **temp_r7_2;
    u8 *temp_ip_2;
    u8 *temp_r0;
    u8 *temp_r0_10;
    u8 *temp_r0_12;
    u8 *temp_r0_2;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_9;
    u8 *temp_r2_3;
    u8 *temp_r2_4;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r7;

    temp_r0 = M2C_FIELD(M2C_FIELD((*M2C_FIELD(sub_DllEshop_000001F0(), s32 **, 0x1C) + 0x1D000), u8 **, 0xE60), u8 *(**)(), 0xC)();
    if (M2C_FIELD(temp_r0, u16 *, 0x200) != 0) {
        sub_DllEshop_00000248(M2C_FIELD(arg0, u8 **, 0x40) + 0x9A, temp_r0 + 0x200, 0x94);
        temp_r5 = M2C_FIELD(temp_r0, s32 *, 0xC44);
        if (temp_r5 != sub_DllEshop_00000250(temp_r0 + 0x200, 0xA44, 0xFFFF)) {
            M2C_FIELD(arg0, s32 *, 0xC4) = 0xF;
            return 0;
        }
        if (sub_DllEshop_00000258(M2C_FIELD(sub_DllEshop_000001F0(), s32 *, 0x1C)) != 0) {
            if (sub_DllEshop_00000260(*M2C_FIELD(sub_DllEshop_000001F0(), s32 **, 0x1C) + 0x13140, 0xAA2) != 0) {
                var_r3 = 0;
                var_r2 = 0;
                var_r0 = 3;
                var_r1 = (u16 *)(temp_r0 + 0x200 + 0xE);
                do {
                    temp_ip = M2C_FIELD(var_r1, u16 *, 0xA8);
                    var_r1 += 0x150;
                    if (temp_ip != 0) {
                        var_r3 += 1;
                    }
                    if (*var_r1 != 0) {
                        var_r2 += 1;
                    }
                    var_r0 -= 1;
                } while (var_r0 != 0);
                if (sub_DllEshop_00000268(*M2C_FIELD(sub_DllEshop_000001F0(), s32 **, 0x1C) + 0x2F400 + 0x398, M2C_FIELD(arg0, s32 *, 0x2C)) < (u32) (var_r3 + var_r2)) {
                    M2C_FIELD(arg0, s32 *, 0xC4) = 0xC;
                    /* Duplicate return node #15. Try simplifying control flow for better match */
                    return 0;
                }
                sp28 = 0;
                var_fp = 0;
                M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x174) * 4)), s32 *, 0x17C) = 0x14;
                var_r5 = 0;
                M2C_FIELD(arg0, s32 *, 0x174) = (s32) (M2C_FIELD(arg0, s32 *, 0x174) + 1);
                do {
                    temp_r0_2 = temp_r0 + (var_r5 * 0xA8);
                    temp_r7 = temp_r0_2 + 0x29C;
                    if (M2C_FIELD(temp_r7, u16 *, 0x1A) != 0) {
                        temp_r0_3 = M2C_FIELD(temp_r0_2, u16 *, 0x298);
                        temp_r1 = temp_r0_3 >> 3;
                        if (temp_r0_3 != 0) {
                            if (temp_r1 < 0x200U) {
                                temp_r2 = *(temp_r0 + temp_r1);
                                temp_r0_4 = 1 << (temp_r0_3 & 7);
                                if (!(temp_r0_4 & temp_r2)) {
                                    *(temp_r0 + temp_r1) = temp_r0_4 | temp_r2;
                                    goto block_25;
                                }
                            }
                        } else {
block_25:
                            var_r2_2 = M2C_FIELD(temp_r7, u8 *, 0x68);
                            if (var_r2_2 == 0) {
                                temp_r0_5 = sub_DllEshop_00000278(*M2C_FIELD(sub_DllEshop_000001F0(), s32 **, 0x1C) + 0x3400 + 0x18);
                                switch (temp_r0_5) {
                                default:
                                    /* fallthrough */
                                case 0:
                                    var_r2_2 = 5;
                                    break;
                                case 1:
                                case 2:
                                    var_r2_2 = 0xA;
                                    break;
                                case 3:
                                case 4:
                                    var_r2_2 = 0x14;
                                    break;
                                case 5:
                                case 6:
                                    var_r2_2 = 0x1E;
                                    break;
                                case 7:
                                case 8:
                                    var_r2_2 = 0x28;
                                    break;
                                }
                            }
                            temp_r7_2 = sub_DllEshop_00000280(temp_r7, M2C_FIELD(arg0, s32 *, 0x2C), var_r2_2);
                            sub_DllEshop_00000288(&sp10);
                            sub_DllEshop_00000290(&sp10);
                            temp_sl = sub_DllEshop_00000298(&sp10);
                            temp_r8 = sub_DllEshop_000002A0(&sp10);
                            sub_DllEshop_000002B0(temp_r7_2, sub_DllEshop_000002A8(&sp10), temp_r8, temp_sl);
                            sub_DllEshop_000002B8(&sp10);
                            if (sub_DllEshop_000002C0(*M2C_FIELD(sub_DllEshop_000001F0(), s32 **, 0x1C) + 0x2F400 + 0x398, temp_r7_2, 0, M2C_FIELD(arg0, s32 *, 0x2C)) != -1) {
                                temp_r8_2 = *M2C_FIELD(sub_DllEshop_000001F0(), s32 **, 0x1C) + 0x13400 + 0x248;
                                sub_DllEshop_000002C8(temp_r8_2, temp_r7_2);
                                sub_DllEshop_000002D8(temp_r8_2, sub_DllEshop_000002D0(temp_r7_2));
                                sp14 = 0 & ~0xFF;
                                sp4 = sub_DllEshop_000002D0(temp_r7_2);
                                temp_r8_3 = sub_DllEshop_000002E0(temp_r7_2, 0);
                                temp_sl_2 = (0 & ~0xFF) | temp_r8_3;
                                temp_sl_3 = temp_sl_2 | ((sub_DllEshop_000002E8(temp_r7_2) << 8) & 0xFF00);
                                temp_sl_4 = temp_sl_3 | ((sub_DllEshop_000002F0(temp_r7_2) << 0x10) & 0xFF0000);
                                if (temp_r7_2 != 0) {
                                    M2C_FIELD(*temp_r7_2, s32 (**)(u8 **), 8)(temp_r7_2);
                                }
                                temp_r0_6 = M2C_FIELD(arg0, u8 **, 0x40);
                                temp_r1_2 = M2C_FIELD(temp_r0_6, u32 *, 0x1E0);
                                if (temp_r1_2 >= 0xEU) {
                                    sub_DllEshop_00000270(0, 0);
                                } else {
                                    temp_r3 = temp_r0_6 + (temp_r1_2 * 0xC);
                                    temp_r3_2 = temp_r3 + 0x138;
                                    M2C_FIELD(temp_r3, s32 *, 0x138) = sp14;
                                    M2C_FIELD(temp_r3_2, s32 *, 4) = sp4;
                                    M2C_FIELD((temp_r3_2 + 4), s32 *, 4) = temp_sl_4;
                                    M2C_FIELD(temp_r0_6, u32 *, 0x1E0) = (u32) (M2C_FIELD(temp_r0_6, u32 *, 0x1E0) + 1);
                                }
                                if ((temp_r8_3 == 0) || (sp28 != 0)) {
                                    if ((var_fp == 0) && (temp_r8_3 == 0)) {
                                        var_fp = 1;
                                        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x174) * 4)), s32 *, 0x17C) = 0xD;
                                        M2C_FIELD(arg0, s32 *, 0x174) = (s32) (M2C_FIELD(arg0, s32 *, 0x174) + 1);
                                    }
                                } else {
                                    sp28 = 1;
                                    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x174) * 4)), s32 *, 0x17C) = 0x17;
                                    M2C_FIELD(arg0, s32 *, 0x174) = (s32) (M2C_FIELD(arg0, s32 *, 0x174) + 1);
                                }
                            } else {
                                sub_DllEshop_00000270(0, 0);
                                if (temp_r7_2 != 0) {
                                    M2C_FIELD(*temp_r7_2, s32 (**)(u8 **), 8)(temp_r7_2);
                                }
                            }
                        }
                    }
                    var_r5 += 1;
                } while (var_r5 < 6U);
                var_fp_2 = 0;
                var_r8 = 0;
                var_sl = 0;
                var_r5_2 = 0;
                do {
                    temp_r0_7 = temp_r0 + (var_r5_2 * 4);
                    temp_r0_8 = M2C_FIELD(temp_r0_7, u16 *, 0x688);
                    if ((temp_r0_8 != 0) && (temp_r1_3 = M2C_FIELD(temp_r0_7, u16 *, 0x68A), (temp_r1_3 != 0))) {
                        if ((u32) temp_r0_8 < 0x308U) {
                            if ((u32) temp_r1_3 >= 0x3E8U) {
                                M2C_FIELD(temp_r0_7, u16 *, 0x68A) = 0x3E7U;
                            }
                            sub_DllEshop_000002F8(*M2C_FIELD(sub_DllEshop_000001F0(), s32 **, 0x1C) + 0x2D4, M2C_FIELD(temp_r0_7, u16 *, 0x688), M2C_FIELD(temp_r0_7, u16 *, 0x68A), M2C_FIELD(arg0, s32 *, 0x2C));
                            temp_r0_9 = M2C_FIELD(arg0, u8 **, 0x40);
                            temp_r2_2 = M2C_FIELD(temp_r0_9, u32 *, 0x1E0);
                            if (temp_r2_2 >= 0xEU) {
                                sub_DllEshop_00000270(0, 0);
                            } else {
                                temp_r2_3 = temp_r0_9 + (temp_r2_2 * 0xC);
                                temp_r2_4 = temp_r2_3 + 0x138;
                                M2C_FIELD(temp_r2_3, s32 *, 0x138) = (s32) ((0 & ~0xFF) | 1);
                                M2C_FIELD(temp_r2_4, s32 *, 4) = (s32) M2C_FIELD(temp_r0_7, u16 *, 0x688);
                                M2C_FIELD((temp_r2_4 + 4), s32 *, 4) = 0;
                                M2C_FIELD(temp_r0_9, u32 *, 0x1E0) = (u32) (M2C_FIELD(temp_r0_9, u32 *, 0x1E0) + 1);
                            }
                            if (sub_DllEshop_00000300(M2C_FIELD(temp_r0_7, u16 *, 0x688)) & ~var_r8) {
                                var_r8 = 1;
                                M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x174) * 4)), s32 *, 0x17C) = 0x18;
                                M2C_FIELD(arg0, s32 *, 0x174) = (s32) (M2C_FIELD(arg0, s32 *, 0x174) + 1);
                            } else if (sub_DllEshop_00000308(M2C_FIELD(temp_r0_7, u16 *, 0x688)) & ~var_sl) {
                                var_sl = 1;
                                M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x174) * 4)), s32 *, 0x17C) = 0x1B;
                                M2C_FIELD(arg0, s32 *, 0x174) = (s32) (M2C_FIELD(arg0, s32 *, 0x174) + 1);
                            } else if (var_fp_2 == 0) {
                                var_fp_2 = 1;
                                M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x174) * 4)), s32 *, 0x17C) = 0xE;
                                M2C_FIELD(arg0, s32 *, 0x174) = (s32) (M2C_FIELD(arg0, s32 *, 0x174) + 1);
                            }
                        }
                    }
                    var_r5_2 += 1;
                } while (var_r5_2 < 6U);
                if (M2C_FIELD(temp_r0, u16 *, 0x6A2) != 0) {
                    temp_r8_4 = *M2C_FIELD(sub_DllEshop_000001F0(), s32 **, 0x1C) + 0x1C800 + 0xD4;
                    sub_DllEshop_00000310(temp_r8_4, 0x3F, M2C_FIELD(temp_r0, u16 *, 0x6A2));
                    sub_DllEshop_00000310(temp_r8_4, 0x40, M2C_FIELD(temp_r0, u16 *, 0x6A2));
                    temp_r0_10 = M2C_FIELD(arg0, u8 **, 0x40);
                    temp_r2_5 = M2C_FIELD(temp_r0_10, u32 *, 0x1E0);
                    if (temp_r2_5 >= 0xEU) {
                        sub_DllEshop_00000270(0, 0);
                    } else {
                        temp_ip_2 = temp_r0_10 + (temp_r2_5 * 0xC);
                        M2C_FIELD(temp_ip_2, s32 *, 0x138) = (s32) ((0 & ~0xFF) | 2);
                        M2C_FIELD((temp_ip_2 + 0x138), s32 *, 4) = 0;
                        M2C_FIELD(temp_ip_2, s32 *, 0x140) = 0;
                        M2C_FIELD(temp_r0_10, u32 *, 0x1E0) = (u32) (M2C_FIELD(temp_r0_10, u32 *, 0x1E0) + 1);
                    }
                    M2C_FIELD(arg0, u16 *, 0x1A4) = (u16) M2C_FIELD(temp_r0, u16 *, 0x6A2);
                    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x174) * 4)), s32 *, 0x17C) = 0x15;
                    M2C_FIELD(arg0, s32 *, 0x174) = (s32) (M2C_FIELD(arg0, s32 *, 0x174) + 1);
                }
                temp_r0_11 = M2C_FIELD(temp_r0, u16 *, 0x6A0);
                if (temp_r0_11 != 0) {
                    if ((u32) temp_r0_11 > 0x270FU) {
                        M2C_FIELD(temp_r0, u16 *, 0x6A0) = 0x270FU;
                    }
                    temp_r8_5 = sub_DllEshop_00000318(*M2C_FIELD(sub_DllEshop_000001F0(), s32 **, 0x1C) + 0x3400 + 0x18);
                    sub_DllEshop_00000320(*M2C_FIELD(sub_DllEshop_000001F0(), s32 **, 0x1C) + 0x3400 + 0x18, M2C_FIELD(temp_r0, u16 *, 0x6A0) + temp_r8_5);
                    temp_r0_12 = M2C_FIELD(arg0, u8 **, 0x40);
                    temp_r1_4 = M2C_FIELD(temp_r0_12, u32 *, 0x1E0);
                    if (temp_r1_4 >= 0xEU) {
                        sub_DllEshop_00000270(0, 0);
                    } else {
                        temp_r3_3 = temp_r0_12 + (temp_r1_4 * 0xC);
                        M2C_FIELD(temp_r3_3, s32 *, 0x138) = (s32) ((0 & ~0xFF) | 2);
                        M2C_FIELD((temp_r3_3 + 0x138), s32 *, 4) = 0;
                        M2C_FIELD(temp_r3_3, s32 *, 0x140) = 0;
                        M2C_FIELD(temp_r0_12, u32 *, 0x1E0) = (u32) (M2C_FIELD(temp_r0_12, u32 *, 0x1E0) + 1);
                    }
                    M2C_FIELD(arg0, u16 *, 0x1A6) = (u16) M2C_FIELD(temp_r0, u16 *, 0x6A0);
                    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x174) * 4)), s32 *, 0x17C) = 0x16;
                    M2C_FIELD(arg0, s32 *, 0x174) = (s32) (M2C_FIELD(arg0, s32 *, 0x174) + 1);
                }
                sub_DllEshop_00000328(temp_r0 + 0x200, 0xA48);
                return 1;
            }
            M2C_FIELD(arg0, s32 *, 0xC4) = 0x12;
            return 0;
        }
        sub_DllEshop_00000270(0, 0);
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC4) = 0xA;
    return 0;
}
