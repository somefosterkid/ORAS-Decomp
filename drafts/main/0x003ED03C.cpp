//! 0x003ED03C sub_main_003ED03C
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

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 **_ZN24Unk_main_vtable_005D47C0C1EPv(...);
extern "C" s32 _ZdaPv(...);
extern "C" s32 sub_main_00108D40(s32, s32 **);
extern "C" s32 sub_main_0011F074(int, int);
extern "C" s32 **sub_main_001235A8(...);
extern "C" s32 sub_main_0012BAEC(void);
extern "C" s32 sub_main_0012BAFC(s32, int);
extern "C" s32 sub_main_0012BB54(s32);
extern "C" s32 sub_main_0012BCA4(int);
extern "C" s32 sub_main_0012C924(void);
extern "C" s32 sub_main_00139C3C(void);
extern "C" s32 sub_main_00139DA4(u8 *);
extern "C" s32 sub_main_0016A720(s32, int);
extern "C" s32 sub_main_00194F04(u8 *, s32);
extern "C" u8 *sub_main_0019C038(void);
extern "C" s32 sub_main_001E87AC(void);
extern "C" s32 sub_main_0036855C(u8 *, u8 *);
extern "C" s32 sub_main_0036A8F8(u8 *, u8 *);
extern "C" s32 sub_main_0036F624(...);
extern "C" s32 sub_main_0036F75C(...);
extern "C" u8 *sub_main_003AA200(int, int);
extern "C" s32 sub_main_003AB610(u8 *, u8 *);
extern "C" s32 sub_main_003EC580(u8 *);
extern "C" s32 sub_main_003EC68C(u8 *);
extern "C" s32 sub_main_003EC7D0(u8 *);
extern "C" s32 sub_main_003EC96C(u8 *, s32 *);
extern "C" s32 sub_main_003ECBA8(u8 *, s32, u8 *);
extern "C" s32 sub_main_003ECDD0(u8 *, u8 *);
extern "C" s32 sub_main_00421664(void);
extern "C" s32 sub_main_00421684(void);
extern "C" s32 sub_main_0042C580(void);
extern "C" s32 sub_main_0042C910(s32 **);
extern "C" s32 sub_main_0042CD00(s32 **, s32 *, int, int);
extern "C" s32 sub_main_0042D2B4(void);
extern "C" s32 **sub_main_0042D58C(s32 **, s32 *, int);
extern "C" s32 sub_main_0044E360(int);
extern "C" s32 sub_main_0044EC2C(s32, int);
extern "C" s32 sub_main_004A6E48(u8 *);
extern "C" s32 sub_main_004EA4FC(...);
extern "C" s32 sub_main_004F2D98(int, s32, int);








































extern s32 data_00587250;
extern s32 data_005DF124;

extern "C" s32 sub_main_003ED03C(u8 *arg0, u8 *arg1) {
    s32 sp0;
    s32 sp4;
    s32 **temp_r0_5;
    s32 **temp_r0_8;
    s32 **var_r0_10;
    s32 **var_r0_12;
    s32 **var_r0_2;
    s32 **var_r0_5;
    s32 **var_r0_8;
    s32 *temp_r8;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_6;
    s32 temp_r1;
    s32 temp_r5;
    s32 temp_r5_c;
    s32 temp_r5_3;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 temp_sb;
    s32 temp_sl_2;
    s32 temp_sl_3;
    s32 var_r0;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r0_9;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_4;
    s32 var_r7;
    s8 temp_r0_10;
    u32 temp_sb_2;
    u32 var_r5_3;
    u8 temp_r0_11;
    u8 temp_r0_2;
    u8 temp_r1_2;
    u8 var_r0_11;
    u8 *temp_r0_4;
    u8 *temp_r0_7;
    u8 *temp_r0_9;
    u8 *temp_r1_3;
    u8 *temp_r5_2;
    u8 *temp_r8_2;
    u8 *temp_sl;
    u8 *var_r8;

    temp_r8 = M2C_FIELD(arg1, s32 **, 0x1C);
    temp_sl = M2C_FIELD(arg1, u8 **, 0x14);
    temp_r5 = sub_main_0012BCA4(8);
    temp_r5_c = temp_r5;
    sub_main_00139C3C();
    if ((sub_main_00421684() != 0) || (sub_main_00139C3C(), (sub_main_0012C924() != 0))) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x18);
        switch (temp_r0) {                          /* switch 1; irregular */
        case 0:                                     /* switch 1 */
        case 1:                                     /* switch 1 */
        case 5:                                     /* switch 1 */
            /* fallthrough */
        case 10:                                    /* switch 1 */
        case 11:                                    /* switch 1 */
        case 14:                                    /* switch 1 */
            temp_r0_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x23C), u8 **, 0), u8 *, 1);
            switch (temp_r0_2) {                    /* switch 2; irregular */
            case 4:                                 /* switch 2 */
            case 5:                                 /* switch 2 */
                /* fallthrough */
            case 7:                                 /* switch 2 */
            case 3:                                 /* switch 2 */
                sub_main_00139C3C();
                if (sub_main_00421684() != 0) {
                    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x23C), s8 *, 0x36) = 0;
                    M2C_FIELD(arg0, s32 *, 0x18) = 0x12;
                } else {
                default:                            /* switch 2 */
                    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x23C), s8 *, 0x36) = 1;
                    M2C_FIELD(arg0, s32 *, 0x18) = 0x12;
                    sub_main_00139C3C();
                    sub_main_00421664();
                }
                break;
            }
            break;
        }
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x18);
    switch (temp_r0_3) {                            /* switch 3 */
    default:                                        /* switch 3 */
        return 0;
    case 0:                                         /* switch 3 */
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x23C), u8 *, 0x2C) == 1) {
            var_r0 = 4;
        } else {
            var_r0 = 2;
        }
        sp0 = var_r0;
        sp4 = temp_r5_c;
        var_r0_2 = sub_main_001235A8(0x468, temp_r5_c);
        if (var_r0_2 != 0) {
            var_r0_2 = sub_main_0042D58C(var_r0_2, &sp0, 0);
        }
        M2C_FIELD(arg0, s32 ***, 0x248) = var_r0_2;
        sub_main_0042C580();
        M2C_FIELD(arg0, s32 *, 0x24C) = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = 1;
        M2C_FIELD((arg0 + 0x18), s32 *, 0x238) = 0;
        /* Duplicate return node #168. Try simplifying control flow for better match */
        return 0;
    case 1:                                         /* switch 3 */
        if (sub_main_0042C910(M2C_FIELD(arg0, s32 ***, 0x248)) != 0) {
            if (sub_main_003EC96C(arg0, temp_r8) != 0) {
                var_r0_3 = 2;
block_167:
                M2C_FIELD(arg0, s32 *, 0x18) = var_r0_3;
            }
        }
        /* Duplicate return node #168. Try simplifying control flow for better match */
        return 0;
    case 2:                                         /* switch 3 */
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x23C), u8 *, 0x2C) == 1) {
            var_r0_4 = 4;
        } else {
            var_r0_4 = 2;
        }
        sp0 = var_r0_4;
        sp4 = temp_r5_c;
        var_r0_5 = sub_main_001235A8(0x468);
        if (var_r0_5 != 0) {
            var_r0_5 = sub_main_0042D58C(var_r0_5, &sp0, 0);
        }
        M2C_FIELD(arg0, s32 ***, 0x240) = var_r0_5;
        sub_main_003ECBA8(arg0, temp_r5_c, arg1);
        var_r0_6 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x23C), s32 *, 0x28);
        if (var_r0_6 != 0) {
            M2C_FIELD(arg0, s32 *, 0x60) = var_r0_6;
        } else {
            var_r0_6 = M2C_FIELD(arg0, s32 *, 0x60);
        }
        sub_main_0044EC2C(var_r0_6, 0xA);
        M2C_FIELD(arg0, u8 *, 0x258) = 1U;
        M2C_FIELD(arg0, s32 *, 0x18) = 3;
        /* fallthrough */
    case 3:                                         /* switch 3 */
        temp_r0_4 = sub_main_003AA200(8, 0x48);
        M2C_FIELD(arg0, u8 **, 0x1C) = temp_r0_4;
        M2C_FIELD(arg0, u8 *, 0x20) = 1U;
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x23C), u8 *, 0x2C) != 0) {
            if (sub_main_001E87AC() != 0) {
                M2C_FIELD(temp_r0_4, s8 *, 1) = 3;
            } else {
                M2C_FIELD(temp_r0_4, s8 *, 1) = 1;
            }
            var_r0_7 = 4;
        } else {
            if (sub_main_001E87AC() != 0) {
                M2C_FIELD(temp_r0_4, s8 *, 1) = 2;
            } else {
                M2C_FIELD(temp_r0_4, s8 *, 1) = 0;
            }
            var_r0_7 = 2;
        }
        M2C_FIELD(temp_r0_4, s32 *, 4) = var_r0_7;
        sub_main_003ECDD0(arg0, temp_r0_4);
        sub_main_0036855C(temp_sl, M2C_FIELD(arg0, u8 **, 0x1C));
        var_r0_3 = 4;
        goto block_167;
    case 4:                                         /* switch 3 */
        if (sub_main_004A6E48(arg1) == 0) {
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 *, 0) == 1) {
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x23C), s8 *, 0x36) = 1;
                M2C_FIELD(arg0, s32 *, 0x18) = 0x12;
            } else {
                M2C_FIELD(arg0, s32 *, 0x18) = 7;
            }
            if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
block_151:
                sub_main_00139DA4(M2C_FIELD(arg0, u8 **, 0x1C));
                M2C_FIELD(arg0, u8 **, 0x1C) = 0;
                M2C_FIELD(arg0, u8 *, 0x20) = 0U;
            }
        }
        /* Duplicate return node #168. Try simplifying control flow for better match */
        return 0;
    case 7:                                         /* switch 3 */
        var_r0_3 = 5;
        goto block_167;
    case 5:                                         /* switch 3 */
        if (sub_main_003EC7D0(arg0) != 0) {
            var_r0_3 = 6;
            goto block_167;
        }
        /* Duplicate return node #168. Try simplifying control flow for better match */
        return 0;
    case 6:                                         /* switch 3 */
        if (M2C_FIELD(arg0, s32 ***, 0x248) != 0) {
            sub_main_0042D2B4();
            temp_r0_5 = M2C_FIELD(arg0, s32 ***, 0x248);
            if (temp_r0_5 != 0) {
                M2C_FIELD(*temp_r0_5, s32 (**)(...), 4)(temp_r0_5);
                M2C_FIELD(arg0, s32 ***, 0x248) = 0;
            }
        }
        var_r0_3 = 8;
        goto block_167;
    case 8:                                         /* switch 3 */
        sp0 = M2C_FIELD(&data_00587250, s32 *, 8);
        sp4 = M2C_FIELD(&data_00587250, s32 *, 0xC);
        temp_r7 = sub_main_004F2D98(8, M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x14), s32 *, 4), 1);
        temp_sb = sub_main_0012BAEC();
        var_r5 = 0;
        do {
            *(s32 *)(temp_r7 + (var_r5 * 4)) = sub_main_0036F624(temp_sb, (&sp0)[var_r5], 1);
            var_r5 += 1;
        } while (var_r5 < 2);
        var_r5_2 = 0;
        do {
            sub_main_0036F75C(temp_sb, *(s32 *)(temp_r7 + (var_r5_2 * 4)), 0);
            var_r5_2 += 1;
        } while (var_r5_2 < 2);
        temp_r5_2 = M2C_FIELD(arg1, u8 **, 0x14);
        if (sub_main_001235A8(0x48, M2C_FIELD(temp_r5_2, s32 *, 4)) == 0) {
            var_r8 = 0;
        } else {
            var_r8 = sub_main_0019C038();
        }
        M2C_FIELD(var_r8, u8 **, 0x1C) = temp_r5_2;
        sub_main_003AB610(temp_r5_2, var_r8);
        if (M2C_FIELD(var_r8, s32 *, 0x14) == 0) {
            M2C_FIELD(var_r8, s32 *, 0x14) = sub_main_0012BAFC(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x14), s32 *, 4), 8);
            M2C_FIELD((var_r8 + 0x14), s32 *, 4) = 2;
        }
        var_r5_3 = 0;
        do {
            temp_sb_2 = var_r5_3;
            temp_sl_2 = *(s32 *)(temp_r7 + (temp_sb_2 * 4));
            if ((u32) M2C_FIELD(var_r8, u32 *, 0x18) <= var_r5_3) {
                sub_main_0011F074(0, 0);
            }
            var_r5_3 += 1;
            *(s32 *)(M2C_FIELD(var_r8, s32 *, 0x14) + (temp_sb_2 * 4)) = temp_sl_2;
        } while ((s32) var_r5_3 < 2);
        _ZdaPv(temp_r7);
        temp_r6 = M2C_FIELD(arg1, s32 *, 0x18);
        var_r0_8 = sub_main_001235A8(0x18, sub_main_0012BB54(temp_r6));
        if (var_r0_8 != 0) {
            var_r0_8 = _ZN24Unk_main_vtable_005D47C0C1EPv(var_r0_8, sub_main_0012BB54(temp_r6));
            *var_r0_8 = &data_005DF124;
        }
        sub_main_00108D40(temp_r6, var_r0_8);
        temp_r5_3 = sub_main_0012BCA4(0x16);
        temp_r1 = sub_main_0012BCA4(0x17);
        temp_r8_2 = var_r8 + 0x20;
        M2C_FIELD(var_r8, s32 *, 0x20) = temp_r5_3;
        M2C_FIELD(temp_r8_2, s32 *, 4) = temp_r1;
        M2C_FIELD(temp_r8_2, u8 **, 0x18) = (u8 *) (arg0 + 0x24);
        M2C_FIELD(arg0, s32 *, 0x18) = 9;
        /* Duplicate return node #168. Try simplifying control flow for better match */
        return 0;
    case 9:                                         /* switch 3 */
        temp_r0_6 = sub_main_003EC580(arg0);
        if (temp_r0_6 != 0) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x23C), s8 *, 0x30) = 1;
            temp_r0_7 = M2C_FIELD(arg0, u8 **, 0x23C);
            if (M2C_FIELD(temp_r0_7, u8 *, 0x33) != 0) {
                var_r5_4 = 1;
            } else {
                var_r5_4 = 0;
            }
            temp_r1_2 = M2C_FIELD(arg0, u8 *, 0x6C);
            if (M2C_FIELD(temp_r0_7, u8 *, 0x34) != 0) {
                var_r7 = 1;
            } else {
                var_r7 = 0;
            }
            temp_sl_3 = *M2C_FIELD(arg1, s32 **, 0x1C) + 0x1C800 + 0xD4;
            switch (temp_r1_2) {                    /* switch 4; irregular */
            case 3:                                 /* switch 4 */
                sub_main_0016A720(temp_sl_3, 0x15);
                if (var_r7 == 0) {
                    if (var_r5_4 != 0) {
                        sub_main_0016A720(temp_sl_3, 0x16);
                    } else {
                        sub_main_0016A720(temp_sl_3, 0x17);
                    }
                }
                break;
            case 2:                                 /* switch 4 */
                sub_main_0016A720(temp_sl_3, 0x11);
                if (var_r7 == 0) {
                    if (var_r5_4 != 0) {
                        sub_main_0016A720(temp_sl_3, 0x12);
                    } else {
                        sub_main_0016A720(temp_sl_3, 0x13);
                    }
                }
                break;
            case 1:                                 /* switch 4 */
                sub_main_0016A720(temp_sl_3, 0xD);
                if (var_r7 == 0) {
                    if (var_r5_4 != 0) {
                        sub_main_0016A720(temp_sl_3, 0xE);
                    } else {
                        sub_main_0016A720(temp_sl_3, 0xF);
                    }
                }
                break;
            }
        }
        temp_r0_8 = M2C_FIELD(arg0, s32 ***, 0x240);
        if (temp_r0_8 != 0) {
            M2C_FIELD(*temp_r0_8, s32 (**)(...), 4)(temp_r0_8);
            M2C_FIELD(arg0, s32 ***, 0x240) = 0;
        }
        if (temp_r0_6 != 0) {
            var_r0_3 = 0xA;
            goto block_167;
        }
        M2C_FIELD(arg0, s32 *, 0x18) = 0x12;
        /* Duplicate return node #168. Try simplifying control flow for better match */
        return 0;
    case 10:                                        /* switch 3 */
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x23C), u8 *, 0x2C) == 1) {
            var_r0_9 = 4;
        } else {
            var_r0_9 = 2;
        }
        sp0 = var_r0_9;
        sp4 = temp_r5_c;
        var_r0_10 = sub_main_001235A8(0x468, temp_r5_c);
        if (var_r0_10 != 0) {
            var_r0_10 = sub_main_0042D58C(var_r0_10, &sp0, 0);
        }
        M2C_FIELD(arg0, s32 ***, 0x248) = var_r0_10;
        sub_main_0042C580();
        var_r0_3 = 0xB;
        M2C_FIELD(arg0, s32 *, 0x254) = 0;
        goto block_167;
    case 11:                                        /* switch 3 */
        if (sub_main_0042C910(M2C_FIELD(arg0, s32 ***, 0x248)) != 0) {
            sp0 = M2C_FIELD(arg0, u8 *, 0x178) & 1;
            if (sub_main_0042CD00(M2C_FIELD(arg0, s32 ***, 0x248), &sp0, 4, 0xC) != 0) {
                var_r0_3 = 0xC;
                goto block_167;
            }
        }
        /* Duplicate return node #168. Try simplifying control flow for better match */
        return 0;
    case 12:                                        /* switch 3 */
        sub_main_00194F04(arg0, temp_r5_c);
        sub_main_0036855C(temp_sl, M2C_FIELD(arg0, u8 **, 0x1C));
        var_r0_3 = 0xD;
        goto block_167;
    case 13:                                        /* switch 3 */
        if (sub_main_004A6E48(arg1) == 0) {
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 *, 0) == 1) {
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x23C), s8 *, 0x36) = 1;
                M2C_FIELD(arg0, s32 *, 0x18) = 0x12;
            } else {
                M2C_FIELD(arg0, s32 *, 0x18) = 0xE;
            }
            if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
                goto block_151;
            }
        }
        /* Duplicate return node #168. Try simplifying control flow for better match */
        return 0;
    case 14:                                        /* switch 3 */
        if (sub_main_003EC68C(arg0) != 0) {
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x23C), u8 *, 0x2D) == 1) {
                var_r0_3 = 0xF;
                goto block_167;
            }
            { M2C_FIELD(arg0, s32 *, 0x18) = 0x12; /* Duplicate return node #168. Try simplifying control flow for better match */ return 0; }
        }
        /* Duplicate return node #168. Try simplifying control flow for better match */
        return 0;
    case 15:                                        /* switch 3 */
        temp_r0_9 = sub_main_003AA200(8, 0x10);
        M2C_FIELD(arg0, u8 **, 0x1C) = temp_r0_9;
        M2C_FIELD(arg0, u8 *, 0x20) = 1U;
        temp_r0_10 = sub_main_004EA4FC(*temp_r8 + 0x2D4, 0x1D1, 1, temp_r5_c);
        temp_r1_3 = M2C_FIELD(arg0, u8 **, 0x23C);
        if (M2C_FIELD(temp_r1_3, u8 *, 0x31) == 1) {
            M2C_FIELD(temp_r0_9, s8 *, 0) = 1;
        } else if (M2C_FIELD(temp_r1_3, u8 *, 0x32) == 1) {
            M2C_FIELD(temp_r0_9, s8 *, 0) = 2;
        } else {
            M2C_FIELD(temp_r0_9, s8 *, 0) = 0;
        }
        M2C_FIELD(temp_r0_9, s8 *, 1) = 0;
        M2C_FIELD(temp_r0_9, s8 *, 3) = 1;
        M2C_FIELD(temp_r0_9, s8 *, 2) = temp_r0_10;
        M2C_FIELD(temp_r0_9, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x244);
        var_r0_11 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x23C), u8 *, 0x2C);
        if (var_r0_11 != 0) {
            var_r0_11 = 1;
        }
        M2C_FIELD(temp_r0_9, u8 *, 4) = var_r0_11;
        sub_main_0036A8F8(temp_sl, M2C_FIELD(arg0, u8 **, 0x1C));
        var_r0_3 = 0x10;
        goto block_167;
    case 16:                                        /* switch 3 */
        temp_r6_2 = M2C_FIELD(arg1, s32 *, 0x18);
        var_r0_12 = sub_main_001235A8(0x18, sub_main_0012BB54(temp_r6_2));
        if (var_r0_12 != 0) {
            var_r0_12 = _ZN24Unk_main_vtable_005D47C0C1EPv(var_r0_12, sub_main_0012BB54(temp_r6_2));
            *var_r0_12 = &data_005DF124;
        }
        sub_main_00108D40(temp_r6_2, var_r0_12);
        var_r0_3 = 0x11;
        goto block_167;
    case 17:                                        /* switch 3 */
        temp_r0_11 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 *, 0xC);
        switch (temp_r0_11) {                       /* switch 5; irregular */
        case 1:                                     /* switch 5 */
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x23C), s8 *, 0x36) = 1;
            break;
        case 2:                                     /* switch 5 */
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x23C), s8 *, 0x36) = 2;
            break;
        }
        if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
            sub_main_00139DA4(M2C_FIELD(arg0, u8 **, 0x1C));
            M2C_FIELD(arg0, u8 **, 0x1C) = 0;
            M2C_FIELD(arg0, u8 *, 0x20) = 0U;
        }
        { M2C_FIELD(arg0, s32 *, 0x18) = 0x12; /* Duplicate return node #168. Try simplifying control flow for better match */ return 0; }
    case 18:                                        /* switch 3 */
        if (M2C_FIELD(arg0, u8 *, 0x258) != 0) {
            sub_main_0044E360(-1);
        }
        return 1;
    }
}
