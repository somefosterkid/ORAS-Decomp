//! DllBattle:0x000528BC sub_DllBattle_000528BC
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


extern "C" s32 sub_DllBattle_000001A0(s32, s32, s32);
extern "C" s32 sub_DllBattle_000001B0(s32, s32, s32);
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000A30(...);
extern "C" s32 sub_DllBattle_00001528(s32, int, s32, s32, s32);
extern "C" s32 sub_DllBattle_00001568(s32, s8, s32, u8, s32);
extern "C" u16 *sub_DllBattle_00001570(...);
extern "C" s32 sub_DllBattle_00001578(u16 *);
extern "C" u32 sub_DllBattle_00001580(u16 *, int);
extern "C" s32 sub_DllBattle_00001588(u16 *);
extern "C" s32 sub_DllBattle_00001590(...);
extern "C" u16 *sub_DllBattle_00001598(u16 *);
extern "C" s32 sub_DllBattle_000015A0(s32, int, int, s32);
extern "C" s32 sub_DllBattle_000015A8(s32, int, u16);
extern "C" s32 sub_DllBattle_000015B0(...);
extern "C" s32 sub_DllBattle_000015B8(...);
extern "C" s32 sub_DllBattle_000015C0(...);
extern "C" s32 sub_DllBattle_000015C8(...);
extern "C" s32 sub_DllBattle_000015D0(void* p, u32 a, u32 b);
extern "C" s32 sub_DllBattle_000015D8(s32, s32);
extern "C" s32 sub_DllBattle_000015E0(void* p, u32 a, u32 b);
extern "C" s32 sub_DllBattle_00052810(int, int);
extern "C" s32 sub_DllBattle_000A6844(int, int);























extern s32 data_DllBattle_0000F474;

static __forceinline bool Ask1(u16 *temp_r0_2) {
    if (*temp_r0_2 == 0) {
        return true;
    }
    return false;
}

static __forceinline u8 * Step1(s32 temp_r0_13) {
    s32 temp_r6_4;
    temp_r6_4 = M2C_FIELD(&data_DllBattle_0000F474, s32 *, 4);
    s32 temp_r6_4_in = temp_r6_4;
    u32 val = (u32) (u8) temp_r0_13;
    if (!(val < 0x18U)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return ((u8 *) (temp_r6_4_in + ((u8) temp_r0_13 * 4)));
}
static __forceinline u8 * Step2(s32 temp_r0_14) {
    s32 temp_r6_5;
    u8 *temp_r5_3;
    temp_r6_5 = M2C_FIELD(&data_DllBattle_0000F474, s32 *, 4);
    if (!((u32) (u8) temp_r0_14 < 0x18U)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    temp_r5_3 = (u8 *) (temp_r6_5 + ((u8) temp_r0_14 * 4));
    return temp_r5_3;
}
static __forceinline void Step3(u32 temp_r6, u8 *temp_r5_4) {
    s32 var_r3;
    s32 sp0;
    sp0 = 0;
    if (M2C_FIELD(temp_r5_4, u8 *, 8) == 1) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    sub_DllBattle_00001528(M2C_FIELD(&data_DllBattle_0000F474, s32 *, 8), (u8) temp_r6, M2C_FIELD(&data_DllBattle_0000F474, s32 *, 0x10), var_r3, 0);
}
extern "C" void sub_DllBattle_000528BC(s32 arg0, s32 *arg1, u32 arg2, u32 arg3) {
    s32 arg0_c = arg0;
    s32 sp0;
    s32 sp8[2];
    s32 var_r3;
    u8 temp_r0_13;
    s32 temp_r0_14;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r1;
    s32 temp_r2_2;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 temp_r6_5;
    s32 var_r1;
    s32 var_r2;
    s32 var_r2_2;
    s8 *var_r0;
    s8 temp_r2;
    s8 temp_r2_c;
    s8 temp_r3;
    u16 *temp_r0;
    u16 *temp_r0_2;
    u16 *var_r4;
    u16 *var_r4_2;
    u32 temp_r5;
    u32 temp_r6;
    u32 var_r0_2;
    u32 var_r5;
    u8 temp_r0_7;
    u8 temp_r1_2;
    u8 *temp_r0_12;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *var_r5_2;
    sp8[0] = 0;
    sp8[1] = 0;
    { u16 * rc = sub_DllBattle_00001570(arg0, arg1, arg2, arg3); temp_r0 = rc; }
    var_r4 = temp_r0;
    if (*temp_r0 != 0) {
loop_1:
        if (*var_r4 != 0x10) {
            var_r4 = (u16 *)((u8 *)(var_r4) + 2);
        } else {
            goto block_13;
        }
block_4:
        if (*var_r4 != 0) {
            goto loop_1;
        }
    }
    temp_r0_2 = sub_DllBattle_00001570(arg0_c);
    var_r4_2 = temp_r0_2;
    if (Ask1(temp_r0_2)) {
        return;
    }
loop_8:
    if (*var_r4_2 != 0x10) {
        var_r4_2 = (u16 *)((u8 *)(var_r4_2) + 2);
    } else {
        goto block_24;
    }
block_11:
    if (*var_r4_2 != 0) {
        goto loop_8;
    }
block_12:
    return;
block_13:
    if (sub_DllBattle_00001578(var_r4) != 0) {
        { u32 rc = sub_DllBattle_00001580(var_r4, 0); temp_r5 = rc; }
        if (sub_DllBattle_00001588(var_r4) != 1) {
            goto block_23;
        }
        temp_r0_3 = sub_DllBattle_00001590(var_r4);
        if (temp_r0_3 != 0xE) {
            if (temp_r0_3 == 0x9E) {
                goto block_18;
            }
            goto block_23;
        }
block_18:
        temp_r0_4 = temp_r5 + 1;
        temp_r1 = 8 - temp_r0_4;
        if (temp_r1 <= 0) {
            goto block_23;
        }
        var_r0 = (s8 *)((temp_r0_4 + &sp8[0]) - 1);
        if (temp_r1 & 1) {
            temp_r2 = M2C_FIELD(var_r0, u8 *, 1) + 1;
            temp_r2_c = temp_r2;
            var_r0 += 1;
            *var_r0 = temp_r2_c;
        }
        var_r1 = temp_r1 >> 1;
        if (var_r1 == 0) {
            goto block_23;
        }
loop_22:
        var_r1 -= 1;
        temp_r3 = M2C_FIELD(var_r0, u8 *, 2) + 1;
        M2C_FIELD(var_r0, u8 *, 1) = (u8) (M2C_FIELD(var_r0, u8 *, 1) + 1);
        var_r0 += 2;
        *var_r0 = temp_r3;
        if (var_r1 != 0) {
            goto loop_22;
        }
    }
block_23:
    var_r4 = sub_DllBattle_00001598(var_r4);
    goto block_4;
block_24:
    if (sub_DllBattle_00001578(var_r4_2) == 0) {
        goto block_51;
    }
    { u32 rc = sub_DllBattle_00001580(var_r4_2, 0); temp_r6 = rc; }
    temp_r0_5 = sub_DllBattle_00001588(var_r4_2);
    var_r5 = temp_r6;
    temp_r1_2 = *(&sp8[0] + var_r5);
    if (!((u32) temp_r1_2 > var_r5)) {
        var_r5 = temp_r6 - temp_r1_2;
    }
    if (temp_r0_5 == 2) {
        goto block_41;
    }
    if ((temp_r0_6 = sub_DllBattle_00001590(var_r5)) != 9) {
        s32 temp_r0_11;
        u8 *temp_r0_15;
        u8 *temp_r0_10;
        if (!(temp_r0_6 > 9)) {
            switch (temp_r0_6) {
            case 4:
                goto sw0_4;
            case 5:
                goto sw0_5;
            case 0:
                goto sw0_0;
            case 2:
                goto sw0_2;
            case 1:
                goto sw0_1;
            case 6:
                goto sw0_6;
            case 7:
                goto sw0_7;
            case 3:
                goto sw0_3;
            default:
                goto block_32;
            }
block_32:
            goto block_50;
block_41:
            temp_r0_7 = sub_DllBattle_00001590(var_r5) + 1;
            sub_DllBattle_00000A30(M2C_FIELD(&data_DllBattle_0000F474, s32 *, 8), temp_r6, arg1[var_r5], temp_r0_7, 0, 1);
            goto block_51;
        }
        if (temp_r0_6 == 0x10) {
            goto block_89;
        }
        if (temp_r0_6 > 0x10) {
            goto block_48;
        }
        if (temp_r0_6 != 0xC) {
            if (temp_r0_6 != 0xE) {
                if (temp_r0_6 != 0xF) {
                    goto block_50;
                }
                goto block_88;
block_48:
                if (temp_r0_6 == 0x8D) {
                    goto block_90;
                }
                if (temp_r0_6 != 0x9E) {
sw0_4:
sw0_5:
block_50:
                    sub_DllBattle_000003A8(0, 0, 0);
block_51:
                    var_r4_2 = sub_DllBattle_00001598(var_r4_2);
                    goto block_11;
                }
                temp_r0_8 = arg1[var_r5];
                sp0 = (s32) (u8) (temp_r6 + 1);
                if ((u8) temp_r0_8 == 4) {
                    goto block_51;
                }
                sub_DllBattle_000A6844((u8) temp_r6, (u8) temp_r0_8);
                sub_DllBattle_00052810((u8) sp0, (u8) temp_r0_8);
                sub_DllBattle_000015A0(M2C_FIELD(&data_DllBattle_0000F474, s32 *, 8), temp_r6, (u8) temp_r6, sp0);
                goto block_51;
            }
            if ((u8) (temp_r0_9 = arg1[var_r5]) == 4) {
                goto block_51;
            }
            temp_r0_10 = M2C_FIELD(&data_DllBattle_0000F474, u8 **, 0) + ((u8) temp_r0_9 * 0x38);
            u8 *temp_r0_10_800 = temp_r0_10 + 0x800;
            if (M2C_FIELD(temp_r0_10_800, s32 *, 0x38) != 0) {
                sub_DllBattle_000015A8(M2C_FIELD(&data_DllBattle_0000F474, s32 *, 8), temp_r6, M2C_FIELD((temp_r0_10 + 0x800 + 0x38), u16 *, 0x16));
                goto block_51;
            }
            sub_DllBattle_00001568(M2C_FIELD(&data_DllBattle_0000F474, s32 *, 8), (u8) temp_r6, M2C_FIELD(temp_r0_10_800, s32 *, 0x40), M2C_FIELD(temp_r0_10_800, u8 *, 0x868), 0);
            goto block_51;
sw0_0:
            sub_DllBattle_00052810((u8) temp_r6, (u8) arg1[var_r5]);
            goto block_51;
sw0_2:
            temp_r0_11 = arg1[var_r5];
            sp0 = (s32) (u8) temp_r6;
            if (M2C_FIELD(&data_DllBattle_0000F474, u16 *, 0x7E) != 0) {
                temp_r6_2 = M2C_FIELD(&data_DllBattle_0000F474, s32 *, 4);
                if (!((u32) (u8) temp_r0_11 < 0x18U)) {
                    sub_DllBattle_000003A8(0, 0, 0);
                }
                var_r5_2 = (u8 *) (temp_r6_2 + ((u8) temp_r0_11 * 4));
                if (M2C_FIELD(var_r5_2, s32 *, 0x84) != 0) {
                    goto block_76;
                }
            } else {
                temp_r6_3 = M2C_FIELD(&data_DllBattle_0000F474, s32 *, 4);
                if (!((u32) (u8) temp_r0_11 < 0x18U)) {
                    sub_DllBattle_000003A8(0, 0, 0);
                }
                temp_r5_2 = (u8 *) (temp_r6_3 + ((u8) temp_r0_11 * 4));
                if (M2C_FIELD(temp_r5_2, u8 **, 0x84) == 0) {
                    sub_DllBattle_000003A8(0, 0, 0);
                }
                temp_r0_12 = M2C_FIELD(temp_r5_2, u8 **, 0x84);
                var_r2 = M2C_FIELD(temp_r0_12, s32 *, 4);
                if (var_r2 != 0) {
                    if (M2C_FIELD(temp_r0_12, u8 *, 0x1B) & 0x40) {
                        goto block_71;
                    }
                }
                var_r2 = M2C_FIELD(temp_r0_12, s32 *, 0);
block_71:
                s32 var_r2_in = var_r2;
                sub_DllBattle_000001A0(M2C_FIELD(&data_DllBattle_0000F474, s32 *, 8), sp0, var_r2_in);
                goto block_51;
            }
block_72:
            sub_DllBattle_000003A8(0, 0, 0);
        } else {
            temp_r0_13 = arg1[var_r5];
            sp0 = (s32) (u8) temp_r6;
            var_r5_2 = Step1(temp_r0_13);
            if (M2C_FIELD(var_r5_2, s32 *, 0x84) == 0) {
                goto block_72;
            }
        }
block_76:
        var_r2 = *M2C_FIELD(var_r5_2, s32 **, 0x84);
        goto block_71;
sw0_1:
        temp_r0_14 = arg1[var_r5];
        sp0 = (s32) (u8) temp_r6;
        temp_r5_3 = Step2(temp_r0_14);
        if (M2C_FIELD(temp_r5_3, u8 **, 0x84) == 0) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        temp_r0_15 = M2C_FIELD(temp_r5_3, u8 **, 0x84);
        var_r2_2 = M2C_FIELD(temp_r0_15, s32 *, 4);
        if (var_r2_2 != 0) {
            if (M2C_FIELD(temp_r0_15, u8 *, 0x1B) & 0x40) {
                goto block_84;
            }
        }
        var_r2_2 = M2C_FIELD(temp_r0_15, s32 *, 0);
block_84:
        sub_DllBattle_000001B0(M2C_FIELD(&data_DllBattle_0000F474, s32 *, 8), sp0, var_r2_2);
        goto block_51;
sw0_6:
        sub_DllBattle_000015B0(M2C_FIELD(&data_DllBattle_0000F474, s32 *, 8), temp_r6, arg1[var_r5]);
        goto block_51;
sw0_7:
        sub_DllBattle_000015B8(M2C_FIELD(&data_DllBattle_0000F474, s32 *, 8), temp_r6, arg1[var_r5]);
        goto block_51;
    }
    sub_DllBattle_000015C0(M2C_FIELD(&data_DllBattle_0000F474, s32 *, 8), temp_r6, arg1[var_r5]);
    goto block_51;
sw0_3:
block_88:
    sub_DllBattle_000015C8(M2C_FIELD(&data_DllBattle_0000F474, s32 *, 8), temp_r6, arg1[var_r5]);
    goto block_51;
block_89:
    sub_DllBattle_000015D0(M2C_FIELD(&data_DllBattle_0000F474, void **, 8), temp_r6, (u8) arg1[var_r5]);
    goto block_51;
block_90:
    temp_r2_2 = M2C_FIELD(M2C_FIELD(&data_DllBattle_0000F474, u8 **, 0), s32 *, 0x7E8);
    var_r0_2 = 0;
loop_91:
    if (M2C_FIELD((temp_r2_2 + (var_r0_2 * 0x10)), s32 *, 0xC) == arg1[var_r5]) {
        temp_r5_4 = (u8 *) (temp_r2_2 + (var_r0_2 * 0x10));
        sub_DllBattle_000015D8(M2C_FIELD(&data_DllBattle_0000F474, s32 *, 0x10), M2C_FIELD(temp_r5_4, s32 *, 4));
        Step3(temp_r6, temp_r5_4);
        goto block_51;
    }
    var_r0_2 += 1;
    if (var_r0_2 < 8U) {
        goto loop_91;
    }
    sub_DllBattle_000015E0(M2C_FIELD(&data_DllBattle_0000F474, void **, 0x10), 0, 0);
    goto block_51;
}
