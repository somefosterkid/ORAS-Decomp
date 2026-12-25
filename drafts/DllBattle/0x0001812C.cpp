//@flags: fpreg
//! DllBattle:0x0001812C sub_DllBattle_0001812C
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


extern "C" s32 sub_DllBattle_00000228(void* allocation);
extern "C" u8 *sub_DllBattle_00000258(...);
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000478(u8 *, int);
extern "C" u32 *sub_DllBattle_00000670(s32, u32);
extern "C" u32 sub_DllBattle_00000690(...);
extern "C" s32 sub_DllBattle_000006D0(void);
extern "C" s32 sub_DllBattle_000006D8(void);
extern "C" s32 sub_DllBattle_000006E0(void);
extern "C" s32 sub_DllBattle_00000740(void);
extern "C" s32 sub_DllBattle_00000770(...);
extern "C" s32 sub_DllBattle_00000780(s32, int);
extern "C" u32 sub_DllBattle_00000788(void);
extern "C" s32 sub_DllBattle_00000790(...);
extern "C" s32 sub_DllBattle_00000798(...);
extern "C" s32 sub_DllBattle_000007A0(...);
extern "C" u8 *sub_DllBattle_00072B00(u8);
extern "C" s32 sub_DllBattle_00072C28(int);
extern "C" s32 sub_DllBattle_00073A64(u8 *, u8, s32);
extern "C" s32 sub_DllBattle_00073F8C(u8 *, u8 *, int);
extern "C" s32 sub_DllBattle_000753CC(void);
extern "C" s32 sub_DllBattle_000A558C(u8);






















extern s32 data_DllBattle_00007B6C;

extern "C" s32 sub_DllBattle_0001812C(u8 *arg0, u32 *arg1) {
    u8 *sp0;
    u8 *sp4;
    s32 temp_r5;
    s32 var_r1_2;
    s32 var_sb;
    u16 temp_r1;
    u16 temp_r1_2;
    u32 *temp_r0_4;
    u32 *temp_r4_2;
    u32 temp_r0;
    u32 temp_r0_11;
    u32 temp_r0_12;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 var_r0;
    u32 var_r0_3;
    u32 var_r0_6;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r4_3;
    u8 temp_r0_5;
    u8 temp_r0_6;
    u8 temp_r0_7;
    u8 temp_r0_8;
    u8 temp_r0_9;
    u8 temp_r1_3;
    u8 var_r0_2;
    u8 var_r1;
    u8 var_r4_4;
    u8 var_r7;
    u8 *temp_r0_10;
    u8 *temp_r0_13;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r2_3;
    u8 *temp_r4;
    u8 *temp_r4_3;
    u8 *temp_r5_2;
    u8 *temp_r7;
    u8 *temp_sb;
    u8 *temp_sb_2;
    u8 *var_r0_4;
    u8 *var_r0_5;
    u8 *var_r5;

    temp_r4 = M2C_FIELD(arg0, u8 **, 0x10);
    sub_DllBattle_000006D0();
    if ((sub_DllBattle_000006D8() != 0) || (sub_DllBattle_000006D0(), (sub_DllBattle_000006E0() != 0))) {
        M2C_FIELD(arg0, u8 *, 0x81C) = (u8) (M2C_FIELD(arg0, u8 *, 0x81C) | 1);
        return 1;
    }
    temp_r0 = *arg1;
    switch (temp_r0) {
    case 0:
        if (M2C_FIELD(&data_DllBattle_00007B6C, s32 *, 0) != 0) {
            M2C_FIELD(&data_DllBattle_00007B6C, s32 *, 0x1C) = 2;
            M2C_FIELD(&data_DllBattle_00007B6C, s8 *, 0x13) = 1;
            sub_DllBattle_00000780(M2C_FIELD(&data_DllBattle_00007B6C, s32 *, 0), 2U);
        }
block_35:
        *arg1 += 1;
        return 0;
    case 1:
        if (sub_DllBattle_00072C28(2U) != 0) {
            goto block_35;
        }
        /* Duplicate return node #94. Try simplifying control flow for better match */
        return 0;
    case 2:
        temp_r5 = M2C_FIELD(temp_r4, s32 *, 0x4C);
        if ((M2C_FIELD(&data_DllBattle_00007B6C, u8 *, 0x17) != 0) && (M2C_FIELD(&data_DllBattle_00007B6C, u8 *, 0x17) != 1)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if (M2C_FIELD(&data_DllBattle_00007B6C, s32 *, 0) != 0) {
            temp_r0_2 = sub_DllBattle_00000788();
            if (temp_r0_2 <= 0x1770U) {
                if (M2C_FIELD(&data_DllBattle_00007B6C, u8 *, 0x15) == 0) {
                    sub_DllBattle_00000790(temp_r5, &data_DllBattle_00007B6C + 0x33C);
                    M2C_FIELD(&data_DllBattle_00007B6C, u8 *, 0x15) = 1U;
                }
                if (sub_DllBattle_00000770(M2C_FIELD(&data_DllBattle_00007B6C, s32 *, 0), &data_DllBattle_00007B6C + 0x33C, temp_r0_2, 3) != 0) {
                    M2C_FIELD(&data_DllBattle_00007B6C, u8 *, 0x17) = 1U;
                    goto block_35;
                }
            } else {
block_79:
                sub_DllBattle_000003A8(0, 0, 0);
            }
        } else {
            goto block_35;
        }
        /* Duplicate return node #94. Try simplifying control flow for better match */
        return 0;
    case 3:
        if (M2C_FIELD(&data_DllBattle_00007B6C, u8 *, 0x17) == 1) {
            if (M2C_FIELD(&data_DllBattle_00007B6C, s32 *, 0) != 0) {
                var_sb = 1;
                var_r4 = 0;
                do {
                    if ((var_r4 < 4U) && (M2C_FIELD(((var_r4 * 3) + (&data_DllBattle_00007B6C + 0x7800 + 0xF8)), u8 *, 2) != 0)) {
                        temp_r2 = (u8 *)(&data_DllBattle_00007B6C + (var_r4 * 0x1780) + 0x1800);
                        temp_r7 = temp_r2 + 0x19BC;
                        if (M2C_FIELD(temp_r7, u16 *, 0x74) == 0) {
                            sp4 = temp_r2 + 0x12BC + 0x770;
                            sp0 = (u8 *)3;
                            if (sub_DllBattle_00000798(M2C_FIELD(&data_DllBattle_00007B6C, s32 *, 0), temp_r2 + 0x16BC + 0x378, temp_r2 + 0x2BC, 0x1770) != 0) {
                                M2C_FIELD(temp_r7, s16 *, 0x72) = 3;
                                M2C_FIELD(temp_r7, u16 *, 0x74) = 1U;
                            } else if (M2C_FIELD(temp_r7, u16 *, 0x74) == 0) {
                                var_sb = 0;
                            }
                        }
                    }
                    var_r4 += 1;
                } while (var_r4 < 4U);
                if (var_sb != 0) {
                    goto block_48;
                }
            } else {
block_48:
                if (M2C_FIELD(arg0, u8 *, 0x81A) == 0) {
                    var_r0 = 0xA;
                } else {
                    if (M2C_FIELD(arg0, u8 *, 0x817) != 0) {
                        temp_r0_3 = sub_DllBattle_00000788();
                        temp_r0_4 = sub_DllBattle_00000670(M2C_FIELD(arg0, s32 *, 0), temp_r0_3 + 4);
                        *temp_r0_4 = (u8) *temp_r0_4 | (temp_r0_3 << 8);
                        *temp_r0_4 = 4;
                        M2C_FIELD(arg0, u32 **, 0x7CC) = temp_r0_4;
                    }
                    M2C_FIELD(arg0, u8 *, 0x819) = 0U;
                    var_r0 = *arg1 + 1;
                }
block_53:
                *arg1 = var_r0;
            }
        } else {
            goto block_79;
        }
        /* Duplicate return node #94. Try simplifying control flow for better match */
        return 0;
    case 4:
        temp_r5_2 = arg0 + 0x800;
        if (M2C_FIELD(arg0, u8 *, 0x819) == 0) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 3;
        }
        M2C_FIELD(arg0, u8 *, 0x81B) = var_r0_2;
        if (M2C_FIELD(arg0, u8 *, 0x817) != 0) {
            *M2C_FIELD(arg0, u32 **, 0x7CC) = var_r0_2;
            sub_DllBattle_00000790(M2C_FIELD((temp_r4 + (M2C_FIELD(temp_r5_2, u8 *, 0x1B) * 4)), s32 *, 0x4C), M2C_FIELD(arg0, u32 **, 0x7CC) + 4);
            sub_DllBattle_00000258(M2C_FIELD((temp_r4 + (M2C_FIELD(temp_r5_2, u8 *, 0x1B) * 4)), u8 **, 0x4C), 0U);
            sub_DllBattle_000007A0(M2C_FIELD((temp_r4 + (M2C_FIELD(temp_r5_2, u8 *, 0x1B) * 4)), u8 **, 0x4C), M2C_FIELD((arg0 + 0x400), s32 *, 0x3CC) + 4);
            sub_DllBattle_00000258(M2C_FIELD((temp_r4 + (M2C_FIELD(temp_r5_2, u8 *, 0x1B) * 4)), u8 **, 0x4C), 0U);
        }
        temp_r0_5 = M2C_FIELD(arg0, u8 *, 0x819) + 6;
        if ((u32) temp_r0_5 >= 0xBU) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        var_r1 = temp_r0_5;
        if (M2C_FIELD(&data_DllBattle_00007B6C, s32 *, 0) != 0) {
            M2C_FIELD(&data_DllBattle_00007B6C, s32 *, 0x1C) = (s32) var_r1;
            M2C_FIELD(&data_DllBattle_00007B6C, s8 *, 0x13) = 1;
block_90:
            sub_DllBattle_00000780(M2C_FIELD(&data_DllBattle_00007B6C, s32 *, 0), var_r1);
        }
        goto block_35;
    case 5:
        temp_r0_6 = M2C_FIELD(arg0, u8 *, 0x819) + 6;
        if ((u32) temp_r0_6 >= 0xBU) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if (sub_DllBattle_00072C28(temp_r0_6) != 0) {
block_66:
            var_r0 = *arg1 + 1;
            goto block_53;
        }
        /* Duplicate return node #94. Try simplifying control flow for better match */
        return 0;
    case 6:
        if (M2C_FIELD(arg0, u8 *, 0x817) != 0) {
            temp_r4_2 = M2C_FIELD(arg0, u32 **, 0x7CC);
            if ((M2C_FIELD(&data_DllBattle_00007B6C, u8 *, 0x17) != 0) && (M2C_FIELD(&data_DllBattle_00007B6C, u8 *, 0x17) != 1)) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            if (M2C_FIELD(&data_DllBattle_00007B6C, s32 *, 0) != 0) {
                if ((u32) (((u32) *temp_r4_2 >> 8) + 4) <= 0x1770U) {
                    if (sub_DllBattle_00000770(M2C_FIELD(&data_DllBattle_00007B6C, s32 *, 0), temp_r4_2) != 0) {
                        M2C_FIELD(&data_DllBattle_00007B6C, u8 *, 0x17) = 1U;
                        goto block_35;
                    }
                } else {
                    goto block_79;
                }
            } else {
                goto block_35;
            }
        } else {
            goto block_35;
        }
        /* Duplicate return node #94. Try simplifying control flow for better match */
        return 0;
    case 7:
        if (sub_DllBattle_000A558C(M2C_FIELD(arg0, u8 *, 0x81B)) != 0) {
            temp_r0_7 = M2C_FIELD(arg0, u8 *, 0x819) + 1;
            M2C_FIELD(arg0, u8 *, 0x819) = temp_r0_7;
            if ((u32) temp_r0_7 < (u32) M2C_FIELD(arg0, u8 *, 0x81A)) {
                var_r0 = 4;
            } else {
                if (M2C_FIELD(arg0, u8 *, 0x817) != 0) {
                    sub_DllBattle_00000228(M2C_FIELD(arg0, u32 **, 0x7CC));
                    M2C_FIELD((arg0 + 0x400), s32 *, 0x3CC) = 0;
                }
                var_r0 = 8;
            }
            goto block_53;
        }
        /* Duplicate return node #94. Try simplifying control flow for better match */
        return 0;
    case 8:
        temp_r0_8 = M2C_FIELD(arg0, u8 *, 0x819) + 8;
        if ((u32) temp_r0_8 >= 0xBU) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if (M2C_FIELD(&data_DllBattle_00007B6C, s32 *, 0) != 0) {
            M2C_FIELD(&data_DllBattle_00007B6C, s32 *, 0x1C) = (s32) temp_r0_8;
            M2C_FIELD(&data_DllBattle_00007B6C, s8 *, 0x13) = 1;
            var_r1 = temp_r0_8;
            goto block_90;
        }
        goto block_35;
    case 9:
        temp_r0_9 = M2C_FIELD(arg0, u8 *, 0x819) + 8;
        if ((u32) temp_r0_9 >= 0xBU) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if (sub_DllBattle_00072C28(temp_r0_9) != 0) {
            goto block_66;
        }
        /* Duplicate return node #94. Try simplifying control flow for better match */
        return 0;
    case 10:
        sub_DllBattle_00073F8C(arg0 + 0x88, arg0, 0);
        var_r7 = 0;
        do {
            if ((u32) var_r7 < 4U) {
                var_r0_3 = 0;
loop_99:
                temp_r2_2 = arg0 + var_r0_3;
                if ((M2C_FIELD(temp_r2_2, u8 *, 0x7EC) != var_r7) && (M2C_FIELD(temp_r2_2, u8 *, 0x7ED) != var_r7)) {
                    var_r0_3 += 2;
                    if (var_r0_3 >= 0xAU) {

                    } else {
                        goto loop_99;
                    }
                } else {
                    if ((var_r7 != 1) && (var_r7 != 3)) {

                    } else if ((M2C_FIELD(&data_DllBattle_00007B6C, u8 *, 0x17) != 1) || (sub_DllBattle_00072B00(var_r7) == 0)) {
                        sub_DllBattle_000003A8(0, 0, 0);
                    }
                    if ((M2C_FIELD(&data_DllBattle_00007B6C, u8 *, 0x17) == 1) && (var_r0_4 = sub_DllBattle_00072B00(var_r7), (var_r0_4 != 0))) {
                        temp_r1 = M2C_FIELD(var_r0_4, u16 *, 0x1774);
                        if (M2C_FIELD(var_r0_4, u8 *, 0x177C) != 4) {
                            if (temp_r1 == 0) {
                                var_r0_4 = 0;
                            }
                            var_r5 = var_r0_4 + 4;
                        } else {
                            if (temp_r1 == 0) {
                                var_r0_4 = 0;
                            }
                            var_r5 = var_r0_4;
                        }
                    } else {
                        sub_DllBattle_000003A8(0, 0, 0);
                        var_r5 = 0;
                    }
                    temp_sb = arg0 + (var_r7 * 4);
                    temp_r0_10 = M2C_FIELD(temp_sb, u8 **, 0x58);
                    if (temp_r0_10 != 0) {
                        sub_DllBattle_000007A0(temp_r0_10, var_r5);
                        sub_DllBattle_000007A0(M2C_FIELD(temp_sb, u8 **, 0x68), var_r5);
                        sp0 = M2C_FIELD(temp_sb, u8 **, 0x58);
                        temp_r0_11 = sub_DllBattle_00000690();
                        var_r4_2 = 0;
                        if ((s64) temp_r0_11 > 0) {
                            do {
                                sp4 = sub_DllBattle_00000258(sp0, var_r4_2);
                                if (sub_DllBattle_00000740() == 0x2CC) {
                                    sub_DllBattle_00000478(sp4, 1);
                                }
                                var_r4_2 += 1;
                            } while (var_r4_2 < temp_r0_11);
                        }
                        temp_sb_2 = M2C_FIELD(temp_sb, u8 **, 0x68);
                        temp_r0_12 = sub_DllBattle_00000690(temp_sb_2);
                        var_r4_3 = 0;
                        if ((s64) temp_r0_12 > 0) {
                            do {
                                sp0 = sub_DllBattle_00000258(temp_sb_2, var_r4_3);
                                if (sub_DllBattle_00000740() == 0x2CC) {
                                    sub_DllBattle_00000478(sp0, 1);
                                }
                                var_r4_3 += 1;
                            } while (var_r4_3 < temp_r0_12);
                        }
                    }
                    if ((M2C_FIELD(&data_DllBattle_00007B6C, u8 *, 0x17) == 1) && (var_r0_5 = sub_DllBattle_00072B00(var_r7), (var_r0_5 != 0))) {
                        temp_r1_2 = M2C_FIELD(var_r0_5, u16 *, 0x1774);
                        if (M2C_FIELD(var_r0_5, u8 *, 0x177C) != 4) {
                            if (temp_r1_2 == 0) {
                                var_r0_5 = 0;
                            }
                            var_r0_5 += 4;
                        } else if (temp_r1_2 == 0) {
                            var_r0_5 = 0;
                        }
                    } else {
                        sub_DllBattle_000003A8(0, 0, 0);
                        var_r0_5 = 0;
                    }
                    temp_r1_3 = M2C_FIELD(arg0, u8 *, 0x815);
                    if (temp_r1_3 == var_r7) {
                        var_r1_2 = 0;
                    } else if ((temp_r1_3 << 0x1F) == (var_r7 << 0x1F)) {
                        var_r1_2 = 2;
                    } else if ((u32) var_r7 <= 1U) {
                        var_r1_2 = 1;
                    } else {
                        var_r1_2 = 3;
                    }
                    temp_r4_3 = (u8 *) (*(M2C_FIELD(arg0, u8 **, 0x10) + ((var_r1_2 * 4) + 0x4C)));
                    if (temp_r4_3 != 0) {
                        sub_DllBattle_000007A0(temp_r4_3, var_r0_5);
                        sub_DllBattle_00000258(temp_r4_3, 0U);
                    }
                    sub_DllBattle_00073A64(arg0 + 0x88, var_r7, M2C_FIELD(arg0, s32 *, 0));
                }
            }
            var_r7 += 1;
        } while ((u32) var_r7 < 4U);
        goto block_35;
    case 11:
        temp_r0_13 = arg0 + 0x400 + 0x28;
        sub_DllBattle_00073F8C(temp_r0_13, arg0, 1);
        var_r4_4 = 0;
        do {
            if ((u32) var_r4_4 < 4U) {
                var_r0_6 = 0;
loop_156:
                temp_r2_3 = arg0 + var_r0_6;
                if ((M2C_FIELD(temp_r2_3, u8 *, 0x7EC) != var_r4_4) && (M2C_FIELD(temp_r2_3, u8 *, 0x7ED) != var_r4_4)) {
                    var_r0_6 += 2;
                    if (var_r0_6 >= 0xAU) {

                    } else {
                        goto loop_156;
                    }
                } else {
                    sub_DllBattle_00073A64(temp_r0_13, var_r4_4, M2C_FIELD(arg0, s32 *, 0));
                }
            }
            var_r4_4 += 1;
        } while ((u32) var_r4_4 < 4U);
        goto block_35;
    case 12:
        M2C_FIELD(&data_DllBattle_00007B6C, u8 *, 0x17) = 0U;
        sub_DllBattle_000753CC();
        goto block_35;
    default:
        return 1;
    }
}
