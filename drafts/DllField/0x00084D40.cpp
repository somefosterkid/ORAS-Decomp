//@flags: fpreg
//! DllField:0x00084D40 sub_DllField_00084D40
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000EB8(s32, u8 *);
extern "C" s32 sub_DllField_00001120(void);
extern "C" u64 sub_DllField_00001970(...);
extern "C" s32 sub_DllField_00001DE0(...);
extern "C" s32 sub_DllField_000043F8(u8 *, u8 *, int, u32);
extern "C" s32 sub_DllField_00084930(...);
extern "C" s32 sub_DllField_00084C3C(...);









extern s32 data_DllField_000F3000;

static __forceinline bool Ask1(u32 temp_ip) {
    if (!(temp_ip <= 0U)) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(u8 *arg0) {
    u32 val = 0U;
    if (!((u32) M2C_FIELD(arg0, u16 *, 0x30) <= val)) {
        return true;
    }
    return false;
}

extern "C" void sub_DllField_00084D40(u8 *arg0, u32 *arg1, u32 arg2, u32 arg3, u32 arg4, s32 arg5) {
    s32 uninit_r10;
    s32 uninit_r8;
    s32 uninit_r11;
    s32 uninit_r7;
    u32 sp60;
    /* compiler-managed */
    s32 spC;
    s32 sp10;
    s32 sp14;
    u32 sp8;
    s32 sp20[4];
    s32 sp30;
    u32 sp34;
    s32 sp38;
    s32 sp3C;
    u32 sp48;
    s32 sp4C;
    u32 sp50;
    s32 sp54;
    s32 sp58;
    s32 sp5C;
    s32 sp18;
    s32 sp64;
    u32 sp68[2];
    s32 sp70;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_7;
    s32 temp_r1;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r5;
    u64 temp_ret;
    u64 temp_ret_2;
    u64 temp_ret_3;
    s32 temp_sb;
    s32 temp_sb_2;
    s32 temp_sb_3;
    s32 temp_sb_4;
    s32 temp_sb_5;
    s32 var_fp;
    s32 var_r0;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;
    s32 var_r4_5;
    s32 var_r7;
    s32 var_r8;
    s32 var_sl;
    u32 temp_ip;
    u32 temp_r0_3;
    u32 temp_r0_6;
    u32 temp_r0_8;
    u32 temp_r0_9;
    u32 temp_r1_3;
    u32 temp_r1_4;
    u32 temp_r1_5;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r5_2;
    u32 temp_r7;
    u32 var_r0_2;
    u32 var_r0_3;
    u32 var_r0_5;
    u32 var_r4;
    u32 var_r4_6;
    u32 var_r4_7;
    u32 var_r4_8;
    u32 var_r6;
    u8 *temp_r1_2;
    u8 *temp_r4;
    u8 *temp_r5_3;
    u8 *temp_r7_2;
    var_r7 = uninit_r7;
    var_r8 = uninit_r8;
    var_sl = uninit_r10;
    var_fp = uninit_r11;
    var_r4 = 0;
    sp10 = 0;
    sp18 = 0;
    spC = M2C_FIELD(arg0, s32 *, 0x74);
    sp14 = M2C_FIELD(arg0, s32 *, 0x38);
    if (Ask2(arg0)) {
        do {
            temp_r0 = M2C_FIELD(arg0, s32 *, 0x78);
            if (!(M2C_FIELD((temp_r0 + (var_r4 * 0xC)), s32 *, 0) == -1)) {
                temp_sb = (var_r4 * 0xC) + 4;
                if (M2C_FIELD((temp_r0 + temp_sb), s32 *, 0) == 0) {
                    goto block_13;
                }
                if (sub_DllField_00001120() == 0) {
                    goto block_13;
                }
                if (sub_DllField_00001DE0(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x78) + temp_sb), s32 *, 0)) != 4) {
                    goto block_13;
                }
                temp_ret = sub_DllField_00001970(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x78) + (var_r4 * 0xC)), s32 *, 0), M2C_FIELD(arg0, s32 *, 0x38));
                temp_r0_2 = (u32) temp_ret;
                temp_r1 = (u32) (temp_ret >> 32);
                if (!(spC <= temp_r0_2)) {
                    spC = temp_r0_2;
                }
                if (!(sp10 >= temp_r0_2)) {
                    sp10 = temp_r0_2;
                }
                if (!(sp14 <= temp_r1)) {
                    sp14 = temp_r1;
                }
                if (sp18 >= temp_r1) {
                    goto block_13;
                }
                sp18 = temp_r1;
            }
block_13:
            var_r4 += 1;
        } while ((u32) M2C_FIELD(arg0, u16 *, 0x30) > var_r4);
    }
    sp8 = 0;
    if (!((u32) M2C_FIELD(arg0, u32 *, 0xB8) <= 0U)) {
loop_17:
        temp_r1_2 = M2C_FIELD(arg0, u8 * *, 0xB4) + (sp8 * 0x17C);
        M2C_FIELD(temp_r1_2, s8 *, 0x178) = 1;
        temp_r4 = M2C_FIELD(arg0, u8 * *, 0xB4) + (sp8 * 0x17C);
        temp_r1_3 = sp8 + 1;
        if (!(M2C_FIELD(temp_r4, s32 *, 0x174) != 2)) {
            sub_DllField_000043F8(temp_r4 + 0x10, temp_r1_2, sp8 * 0x5F, sp8);
            M2C_FIELD(temp_r4, s32 *, 8) = -1;
            M2C_FIELD(temp_r4, s32 *, 0x174) = 0;
            M2C_FIELD(temp_r4, s32 *, 0xC) = -1;
            M2C_FIELD(temp_r4, s32 *, 0) = 0xFFFF;
            M2C_FIELD(temp_r4, s32 *, 4) = 8;
        }
        sp8 = temp_r1_3;
        if ((u32) M2C_FIELD(arg0, u32 *, 0xB8) > temp_r1_3) {
            goto loop_17;
        }
    }
    s32 first1 = M2C_FIELD(&data_DllField_000F3000, s32 *, 0x240);
    s32 first2 = M2C_FIELD(&data_DllField_000F3000, s32 *, 0x24C);
    s32 first3 = (s32) M2C_FIELD(&data_DllField_000F3000, s32 *, 0x244);
    sp20[0] = first1;
    sp20[3] = first2;
    sp20[1] = first3;
    s32 held1 = M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000F3000) + 0x244)), s32 *, 4);
    sp20[2] = (s32) held1;
    if (!(M2C_FIELD(arg0, u16 *, 0x30) == 4)) {
        sub_DllField_00000330(0, 0, 0);
    }
    var_r6 = 0;
    if (arg2 <= 0U) {
        goto block_51;
    }
    u32 arg4_in = arg4;
    sp68[0] = (sp18 - sp14) + arg4_in + (arg4_in >> 1);
    sp5C = spC - (arg4 >> 1);
    sp60 = (sp10 - spC) + arg4 + (arg4 >> 1);
    M2C_FIELD(sp68, s32 *, 0x4) = spC - arg4;
    sp64 = sp14 - (arg4 >> 1);
    sp70 = sp14 - arg4;
loop_24:
    temp_r0_3 = arg1[var_r6];
    if (temp_r0_3 == 4) {
        goto block_33;
    }
    if (temp_r0_3 != 5) {
        switch (temp_r0_3) {
        case 6:
            {
                goto block_35;
            }
            break;
        case 7:
            {
                goto block_64;
            }
            break;
        }
        sub_DllField_00000330(0, 0, 0);
        temp_r1_4 = arg1[var_r6];
        if (!(temp_r1_4 == 4)) {
            if (temp_r1_4 == 7) {
                goto block_31;
            }
        } else {
block_31:
            goto block_65;
        }
        goto block_36;
block_33:
        var_sl = sp64;
        var_fp = M2C_FIELD(sp68, s32 *, 4);
        var_r8 = -1;
        sp34 = sp68[0];
        sp48 = arg4;
        var_r7 = spC;
    } else {
        u32 temp_r0_5;
        var_sl = sp70;
        var_fp = sp5C;
        sp34 = arg4;
        var_r8 = sp14;
        var_r7 = -1;
        sp48 = sp60;
        goto block_36;
block_35:
        var_fp = sp5C;
        var_r8 = sp18;
        sp34 = arg4;
        var_r7 = -1;
        var_sl = var_r8 + 1;
        sp48 = sp60;
block_36:
        sp3C = var_sl;
        temp_r0_4 = var_sl + sp34;
        sp4C = temp_r0_4;
        if (!(temp_r0_4 <= var_sl)) {
            do {
                var_r4_2 = var_fp;
                temp_sb_2 = var_fp + sp48;
                if (!(temp_sb_2 <= var_r4_2)) {
                    do {
                        sp8 = (u32) (&sp20[0]);
                        sub_DllField_00084C3C(arg0, sp3C, var_r4_2, arg1[var_r6], var_r8, var_r7);
                        var_r4_2 += 1;
                    } while (temp_sb_2 > var_r4_2);
                }
                sp3C += 1;
                var_fp += 1;
                sp48 -= 1;
            } while (sp4C > sp3C);
        }
block_40:
        if (arg5 != 0) {
            temp_r0_5 = arg1[var_r6];
            if (!(temp_r0_5 != 4)) {
                var_r7 = sp10 + 1;
                goto block_70;
            }
            if (!(temp_r0_5 != 7)) {
                var_r7 = spC - 1;
                goto block_70;
            }
            var_fp -= 1;
            var_r4_3 = var_fp;
            if (!(temp_r0_5 != 5)) {
                var_r8 = sp18 + 1;
            } else {
                var_r8 = sp14 - 1;
            }
            temp_sb_3 = var_fp + sp48;
            if (!(temp_sb_3 <= var_r4_3)) {
                do {
                    sp8 = (u32) (&sp20[0]);
                    sub_DllField_00084C3C(arg0, var_r8, var_r4_3, arg1[var_r6], -1, -1);
                    var_r4_3 += 1;
                } while (temp_sb_3 > var_r4_3);
            }
        }
block_50:
        var_r6 += 1;
        if (var_r6 < arg2) {
            goto loop_24;
        }
block_51:
        sp50 = arg2;
        if (!(arg2 >= arg3)) {
        } else {
            goto block_113;
        }
        sp54 = spC - arg4;
        sp58 = sp14 - arg4;
        sp5C = arg4 + sp18;
        sp60 = arg4 + sp10;
loop_53:
        temp_r0_6 = arg1[sp50];
        sp34 = 1;
        sp38 = 0;
        sp30 = 0;
        switch (temp_r0_6) {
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
        case 6:
            goto sw0_6;
        case 7:
            goto sw0_7;
        default:
            goto block_55;
        }
block_55:
        goto block_89;
block_64:
        var_r7 = sp10;
        var_sl = sp64;
        sp34 = sp68[0];
        var_r8 = -1;
        var_fp = var_r7 + 1;
        sp48 = arg4;
    }
block_65:
    sp3C = var_fp;
    temp_r0_7 = sp48 + var_fp;
    sp54 = temp_r0_7;
    if (temp_r0_7 <= var_fp) {
        goto block_40;
    }
    do {
        var_r4_4 = var_sl;
        temp_sb_4 = var_sl + sp34;
        sp34 -= 1;
        if (!(temp_sb_4 <= var_r4_4)) {
            do {
                sp8 = (u32) (&sp20[0]);
                sub_DllField_00084C3C(arg0, var_r4_4, sp3C, arg1[var_r6], var_r8, var_r7);
                var_r4_4 += 1;
            } while (temp_sb_4 > var_r4_4);
        }
        var_sl += 1;
        sp3C += 1;
    } while (sp54 > sp3C);
    goto block_40;
block_70:
    var_sl -= 1;
    temp_sb_5 = var_sl + sp34;
    var_r4_5 = var_sl;
    if (temp_sb_5 <= var_r4_5) {
        goto block_50;
    }
    do {
        sp8 = (u32) (&sp20[0]);
        sub_DllField_00084C3C(arg0, var_r4_5, var_r7, arg1[var_r6], -1, -1);
        var_r4_5 += 1;
    } while (temp_sb_5 > var_r4_5);
    goto block_50;
sw0_0:
    var_r6 = (u32) sp58;
    var_r7 = sp54;
    sp34 = arg4;
    var_r0 = sp38 = 1;
    goto block_77;
sw0_1:
    var_r6 = (u32) sp5C;
    var_r7 = sp54;
    sp34 = arg4;
    sp38 = -1;
    var_r0 = 1;
    goto block_77;
sw0_2:
    var_r7 = (s32) sp60;
    var_r6 = (u32) sp58;
    sp34 = (u16)arg4;
    sp38 = 1;
    var_r0 = -1;
    goto block_77;
sw0_3:
    var_r6 = (u32) sp5C;
    var_r7 = (s32) sp60;
    sp34 = arg4;
    var_r0 = -1;
    sp38 = -1;
block_77:
    sp30 = var_r0;
    goto block_90;
sw0_4:
    var_r7 = spC - 1;
    if (*arg1 == 5) {
block_79:
        var_r6 = (u32) sp14;
    } else {
block_80:
        var_r6 = (u32) sp18;
        goto block_84;
sw0_5:
        var_r6 = sp14 - 1;
        if (*arg1 == 4) {
block_82:
            var_r7 = spC;
            goto block_84;
        }
block_83:
        var_r7 = sp10;
    }
block_84:
    var_r4_6 = 0;
    goto loop_91;
sw0_6:
    var_r6 = sp18 + 1;
    if (*arg1 != 4) {
        goto block_83;
    }
    goto block_82;
sw0_7:
    var_r7 = sp10 + 1;
    if (*arg1 != 5) {
        goto block_80;
    }
    goto block_79;
block_89:
    sub_DllField_00000420(0, 0, 0);
block_90:
    var_r4_6 = 0;
    if (!(sp34 <= 0U)) {
loop_91:
        temp_ip = M2C_FIELD(arg0, u32 *, 0xB8);
        var_r0_2 = 0;
        if (Ask1(temp_ip)) {
            temp_r1_5 = M2C_FIELD(arg0, u32 *, 0xB4);
            do {
                if (!(M2C_FIELD((temp_r1_5 + ((var_r0_2 * 0x17C) + 8)), s32 *, 0) != var_r6)) {
                    if (M2C_FIELD((temp_r1_5 + ((var_r0_2 * 0x17C) + 0xC)), s32 *, 0) != var_r7) {
                        goto block_99;
                    }
                    if (!(M2C_FIELD((temp_r1_5 + ((var_r0_2 * 0x17C) + 0x172)), u16 *, 0) != 0)) {
                        if (M2C_FIELD((temp_r1_5 + ((var_r0_2 * 0x17C) + 0x154)), u16 *, 0) != arg1[sp50]) {
                            goto block_99;
                        }
                    }
                    temp_r0_8 = temp_r1_5 + (var_r0_2 * 0x17C);
                    if (temp_r0_8 == 0) {
                        goto block_100;
                    }
                    M2C_FIELD(temp_r0_8, s8 *, 0x178) = 0;
                    var_r6 += sp38;
                    var_r7 += sp30;
                    goto block_101;
                }
block_99:
                var_r0_2 += 1;
            } while (temp_ip > var_r0_2);
        }
block_100:
        sub_DllField_00084930(arg0, (s32) var_r6, var_r7);
        var_r7 += sp30;
        var_r6 += sp38;
block_101:
        var_r4_6 += 1;
        if (var_r4_6 < sp34) {
            goto loop_91;
        }
    }
    if (arg5 != 0) {
        temp_r3 = arg1[sp50];
        switch (temp_r3) {
        case 0:
            {
                sub_DllField_00084930(arg0, sp18 + 1, sp10 + 1);
                goto block_112;
block_109:
                sub_DllField_00084930(arg0, sp14 - 1, sp10 + 1);
                goto block_112;
block_110:
                sub_DllField_00084930(arg0, sp18 + 1, spC - 1);
                goto block_112;
            }
            break;
        case 1:
            {
                goto block_109;
            }
            break;
        case 2:
            {
                goto block_110;
            }
            break;
        case 3:
            {
            }
            break;
        default:
            {
                goto block_112;
            }
            break;
        }
        sub_DllField_00084930(arg0, sp14 - 1, spC - 1);
    }
block_112:
    temp_r0_9 = sp50 + 1;
    sp50 = temp_r0_9;
    if (temp_r0_9 < arg3) {
        goto loop_53;
    }
block_113:
    var_r4_7 = 0;
    do {
        u32 var_r0_4;
        temp_r5 = (&sp20[0])[var_r4_7];
        temp_r1_6 = M2C_FIELD(arg0, s32 *, 0x78);
        if (temp_r5 != 8) {
            temp_ret_2 = sub_DllField_00001970(M2C_FIELD((temp_r1_6 + (var_r4_7 * 0xC)), s32 *, 0), M2C_FIELD(arg0, s32 *, 0x38));
            temp_r1_7 = (u32) (temp_ret_2 >> 32);
            temp_r2 = (u32) temp_ret_2;
            temp_r7 = M2C_FIELD(arg0, u32 *, 0xB8);
            var_r0_3 = 0;
            if (!(temp_r7 <= 0U)) {
                temp_r3_2 = M2C_FIELD(arg0, u32 *, 0xB4);
loop_117:
                if (M2C_FIELD((temp_r3_2 + ((var_r0_3 * 0x17C) + 8)), s32 *, 0) == temp_r1_7) {
                    if (M2C_FIELD((temp_r3_2 + ((var_r0_3 * 0x17C) + 0xC)), s32 *, 0) != temp_r2) {
                        goto block_123;
                    }
                    if (!(M2C_FIELD((temp_r3_2 + ((var_r0_3 * 0x17C) + 0x172)), u16 *, 0) != 0)) {
                        if (M2C_FIELD((temp_r3_2 + ((var_r0_3 * 0x17C) + 0x170)), u16 *, 0) != temp_r5) {
                            goto block_123;
                        }
                    }
                    var_r0_4 = temp_r3_2 + (var_r0_3 * 0x17C);
                    if (var_r0_4 == 0) {
                        goto block_124;
                    }
block_122:
                    M2C_FIELD(var_r0_4, s8 *, 0x178) = 0;
                    goto block_139;
                }
block_123:
                var_r0_3 += 1;
                if (temp_r7 > var_r0_3) {
                    goto loop_117;
                }
            }
block_124:
            sub_DllField_00084930(arg0, temp_r1_7, temp_r2, temp_r5);
        } else {
            if (M2C_FIELD((temp_r1_6 + (var_r4_7 * 0xC)), s32 *, 0) == -1) {
                goto block_139;
            }
            if (M2C_FIELD((temp_r1_6 + ((var_r4_7 * 0xC) + 4)), s32 *, 0) == 0) {
                goto block_139;
            }
            if (sub_DllField_00001120() == 0) {
                goto block_139;
            }
            if (sub_DllField_00001DE0(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x44) + (var_r4_7 * 4)), s32 *, 0)) == 4) {
                goto block_139;
            }
            { s32 ld0 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x78) + (var_r4_7 * 0xC)), s32 *, 0); temp_ret_3 = sub_DllField_00001970(ld0, M2C_FIELD(arg0, s32 *, 0x38));
             }temp_r1_8 = (u32) (temp_ret_3 >> 32);
            temp_r2_2 = (u32) temp_ret_3;
            temp_r5_2 = M2C_FIELD(arg0, u32 *, 0xB8);
            var_r0_5 = 0;
            if (!(temp_r5_2 <= 0U)) {
                temp_r3_3 = M2C_FIELD(arg0, u32 *, 0xB4);
                do {
                    if (!(M2C_FIELD((temp_r3_3 + ((var_r0_5 * 0x17C) + 8)), s32 *, 0) != temp_r1_8)) {
                        if (M2C_FIELD((temp_r3_3 + ((var_r0_5 * 0x17C) + 0xC)), s32 *, 0) != temp_r2_2) {
                            goto block_137;
                        }
                        if (!(M2C_FIELD((temp_r3_3 + ((var_r0_5 * 0x17C) + 0x172)), u16 *, 0) != 0)) {
                            if (M2C_FIELD((temp_r3_3 + ((var_r0_5 * 0x17C) + 0x170)), u16 *, 0) != 8) {
                                goto block_137;
                            }
                        }
                        u32 temp_r3_3_in = temp_r3_3;
                        if ((var_r0_4 = temp_r3_3_in + (var_r0_5 * 0x17C)) != 0) {
                            goto block_122;
                        }
                        goto block_138;
                    }
block_137:
                    var_r0_5 += 1;
                } while (temp_r5_2 > var_r0_5);
            }
block_138:
            sub_DllField_00084930(arg0, temp_r1_8, temp_r2_2, 8);
        }
block_139:
        var_r4_7 += 1;
    } while (var_r4_7 < 4U);
    for (var_r4_8 = 0; (u32) M2C_FIELD(arg0, u32 *, 0xB8) > var_r4_8; var_r4_8 += 1) {
        temp_r5_3 = M2C_FIELD(arg0, u8 * *, 0xB4) + (var_r4_8 * 0x17C);
        {
            if (!(M2C_FIELD(temp_r5_3, u8 *, 0x178) == 0)) {
                temp_r7_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0x100);
                {
                    s32 val = M2C_FIELD(temp_r5_3, s32 *, 0x174);
                    if (!(val != 1)) {
                        sub_DllField_00000EB8(M2C_FIELD(temp_r7_2, s32 *, 0x34), temp_r5_3 + 0x10);
                        M2C_FIELD(temp_r7_2, s8 *, 0xA90) = 1;
                        M2C_FIELD(temp_r5_3, s32 *, 8) = -1;
                        M2C_FIELD(temp_r5_3, s32 *, 0xC) = -1;
                        M2C_FIELD((temp_r5_3 + 0xC), s32 *, 0x168) = 2;
                    }
                }
                M2C_FIELD((M2C_FIELD(arg0, u32 *, 0xB4) + (var_r4_8 * 0x17C)), s8 *, 0x0) = 0;
            }
        }
    }
    return;
}
