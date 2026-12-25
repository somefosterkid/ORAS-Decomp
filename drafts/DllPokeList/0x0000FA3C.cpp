//@flags: fpreg
//! DllPokeList:0x0000FA3C sub_DllPokeList_0000FA3C
#include "types.h"
#include "Unk_Rec8_DllPokeList_000005BC.h"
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


extern "C" s32 sub_DllPokeList_000001AC(u32 size, void* heap);
extern "C" s32 sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPokeList_00000284(const void *, int);
extern "C" const void *sub_DllPokeList_00000594(s32, u8);
extern "C" s32 sub_DllPokeList_000005AC(s32 *, int, void *);
extern "C" s32 sub_DllPokeList_000005BC(s32, s32 *, s32 *);
extern "C" s32 sub_DllPokeList_000005C4(s32 *);
extern "C" s32 sub_DllPokeList_000005F4(const void*, u32);
extern "C" s32 sub_DllPokeList_000008BC(...);
extern "C" s32 sub_DllPokeList_000008C4(...);
extern "C" s32 sub_DllPokeList_000008CC(s32, int, int);
extern "C" s32 sub_DllPokeList_00006568(s32, void *, s32 *, int);
extern s32 data_DllPokeList_00011000;
extern s32 data_DllPokeList_0001100E;
extern s32 data_DllPokeList_00011027;
extern s32 data_DllPokeList_00011164;
extern s32 data_DllPokeList_00011169;
extern s32 data_DllPokeList_00011354;
extern s32 data_DllPokeList_0001142C;
extern s32 data_DllPokeList_00011448;
extern s32 data_DllPokeList_00011464;
extern s32 data_DllPokeList_00011480;
extern s32 data_DllPokeList_0001149C;
extern s32 data_DllPokeList_000114B8;
extern s32 data_DllPokeList_000114D4;
extern s32 data_DllPokeList_000114F0;
extern s32 data_DllPokeList_0001150C;

extern "C" void sub_DllPokeList_0000FA3C(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
u16 sp28[5];
    s32 sp3C;
    s32 sp40;
    s32 sp4;
    void *sp4_p;
    s32 sp8;
    s32 spC;
    Unk_Rec8_DllPokeList_000005BC rec_18;
    s32 sp20;
    u8 sp24;
    u8 sp25;
    s32 var_r6;
    s32 *var_r5;
    const void *temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_11_c;
    s32 temp_r0_12;
    s32 temp_r0_13;
    s32 temp_r0_14;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r1;
    s32 var_r0_2;
    s32 var_r1;
    s32 var_r4;
    s32 var_r4_10;
    s32 var_r4_11;
    s32 var_r4_5;
    s32 var_r4_6;
    s32 var_r4_7;
    s32 var_r4_8;
    s32 var_r4_9;
    u16 *temp_r1_2;
    u32 var_r4_4;
    u8 var_r0;
    u8 var_r4_2;
    u8 var_r4_3;
    u8 var_r5_2;
    u8 var_r5_3;
    u8 var_sb;
    s32 *temp_r0_7;
    u8 *temp_r6;
    sp4_p = arg1;
    sp8 = arg2;
    spC = arg3;
    var_sb = 0;
    do {
        temp_r0 = sub_DllPokeList_00000594(sp3C, var_sb);
        if (!(sub_DllPokeList_00000284(temp_r0, 2) == 0)) {
            var_r5 = &data_DllPokeList_0001100E;
            var_r6 = 3;
        } else {
            goto block_10;
        }
block_4:
        temp_r0_2 = sub_DllPokeList_000001AC(0x3C, arg1);
        if (!(temp_r0_2 != 0)) {
            var_r4 = 0;
        } else {
            var_r4 = sub_DllPokeList_000008BC(temp_r0_2, arg1, &data_DllPokeList_0001142C);
        }
        arg0 = var_r4;
        sub_DllPokeList_00006568(arg0, arg1, var_r5, var_r6);
        temp_r6 = (u8 *) (arg0 + (var_sb * 0x24));
        M2C_FIELD(temp_r6, s32 *, 0xC) = var_r4;
        if (sp40 != 6) {
            if (sub_DllPokeList_00000284(temp_r0, 2) != 0) {
                var_r0_2 = 0;
                goto block_82;
block_10:
                if (!(sp40 != 6)) {
                    var_r5 = &data_DllPokeList_00011027;
                    var_r6 = 4;
                    goto block_4;
                }
                var_r5_2 = 0;
                var_r4_2 = 0;
                do {
                    temp_r0_3 = sub_DllPokeList_000005F4(temp_r0, var_r4_2);
                    if (temp_r0_3 != 0x87) {
                        if (!(temp_r0_3 > 0x87)) {
                            if (temp_r0_3 == 0x46) {
                                goto block_38;
                            }
                            if (!(temp_r0_3 > 0x46)) {
                                if (!(temp_r0_3 == 0xF)) {
                                    if (temp_r0_3 == 0x13) {
                                        goto block_22;
                                    }
                                    if (temp_r0_3 == 0x39) {
                                        goto block_22;
                                    }
                                    goto block_39;
                                }
block_22:
                                goto block_38;
                            }
                            if (!(temp_r0_3 == 0x5B)) {
                                if (temp_r0_3 == 0x64) {
                                    goto block_27;
                                }
                                if (temp_r0_3 == 0x7F) {
                                    goto block_27;
                                }
                                goto block_39;
                            }
block_27:
                            goto block_38;
                        }
                        if (temp_r0_3 == 0xF9) {
                            goto block_38;
                        }
                        if (!(temp_r0_3 > 0xF9)) {
                            if (!(temp_r0_3 == 0x94)) {
                                if (temp_r0_3 == 0xD0) {
                                    goto block_34;
                                }
                                if (temp_r0_3 == 0xE6) {
                                    goto block_34;
                                }
                                goto block_39;
                            }
block_34:
                            goto block_38;
                        }
                        temp_r0_4 = (temp_r0_3 - 0x100) - 0x22;
                        if (!(temp_r0_4 == 0)) {
                            if (temp_r0_4 == 1) {
                                goto block_38;
                            }
                            goto block_39;
                        }
                    }
block_38:
                    var_r5_2 += 1;
block_39:
                    var_r4_2 += 1;
                } while ((u32) var_r4_2 < 4U);
                if (!(var_r5_2 == 0)) {
                    var_r5 = &data_DllPokeList_00011169;
                    var_r6 = 6;
                } else {
                    var_r5 = &data_DllPokeList_00011164;
                    var_r6 = 5;
                }
                goto block_4;
            }
            var_r5_3 = 0;
            var_r4_3 = 0;
            do {
                temp_r0_5 = sub_DllPokeList_000005F4(temp_r0, var_r4_3);
                if (temp_r0_5 == 0x87) {
                    goto block_69;
                }
                if (temp_r0_5 > 0x87) {
                    goto block_59;
                }
                if (temp_r0_5 == 0x46) {
                    goto block_69;
                }
                if (temp_r0_5 > 0x46) {
                    goto block_54;
                }
                if (!(temp_r0_5 == 0xF)) {
                    if (temp_r0_5 == 0x13) {
                        goto block_53;
                    }
                    if (temp_r0_5 == 0x39) {
                        goto block_53;
                    }
                } else {
block_53:
                    goto block_69;
block_54:
                    if (!(temp_r0_5 == 0x5B)) {
                        if (temp_r0_5 == 0x64) {
                            goto block_58;
                        }
                        if (temp_r0_5 == 0x7F) {
                            goto block_58;
                        }
                        goto block_70;
                    }
block_58:
                    goto block_69;
block_59:
                    if (temp_r0_5 != 0xF9) {
                        if (!(temp_r0_5 > 0xF9)) {
                            if (!(temp_r0_5 == 0x94)) {
                                if (temp_r0_5 == 0xD0) {
                                    goto block_65;
                                }
                                if (temp_r0_5 == 0xE6) {
                                    goto block_65;
                                }
                                goto block_70;
                            }
block_65:
                            goto block_69;
                        }
                        temp_r1 = (temp_r0_5 - 0x100) - 0x22;
                        if (!(temp_r1 == 0)) {
                            if (temp_r1 == 1) {
                                goto block_69;
                            }
                            goto block_70;
                        }
                    }
block_69:
                    temp_r1_2 = (u16 *)(&(&sp28[0])[var_r5_3]);
                    var_r5_3 += 1;
                    *temp_r1_2 = (u16) temp_r0_5;
                }
block_70:
                var_r4_3 += 1;
            } while ((u32) var_r4_3 < 4U);
            if (var_r5_3 == 0) {
                goto block_102;
            }
            temp_r0_6 = sub_DllPokeList_000001AC(0x3C, arg1);
            if (!(temp_r0_6 != 0)) {
                var_r1 = 0;
            } else {
                var_r1 = sub_DllPokeList_000008BC(temp_r0_6, arg1, &data_DllPokeList_00011448);
            }
            var_r4_4 = 0;
            arg0 = var_r1;
            sp4 = M2C_FIELD(&data_DllPokeList_00011000, s32 *, 0x2C);
            if (!((u32) var_r5_3 <= 0U)) {
loop_78:
                sub_DllPokeList_000005AC(&sp8, 0x100, arg1);
                sub_DllPokeList_000008C4((&sp28[0])[var_r4_4], &sp8);
var_r0 = *((u8 *)&sp4 + var_r4_4);
                if (!((u32) var_r0 < 0x1BU)) {
                    sub_DllPokeList_00000264(0, 0, 0);
                    var_r0 = 0;
                }
                sp20 = (s32) var_r0;
                temp_r0_7 = &data_DllPokeList_00011354 + (var_r0 * 8);
                rec_18.m_0 = var_r4_4;
                rec_18.m_4 = 0;
                sp24 = M2C_FIELD(temp_r0_7, u8 *, 4);
                sp25 = M2C_FIELD(temp_r0_7, u8 *, 5);
                sub_DllPokeList_000005BC(arg0, (s32 *)&rec_18, &sp8);
                sub_DllPokeList_000005C4(&sp8);
                var_r4_4 = (u32) (u8) (var_r4_4 + 1);
                if (var_r4_4 < (u32) var_r5_3) {
                    goto loop_78;
                }
            }
            var_r0_2 = arg0;
block_82:
            M2C_FIELD(temp_r6, s32 *, 0x10) = var_r0_2;
            sp4 = M2C_FIELD(&data_DllPokeList_00011000, s32 *, 0x30);
            temp_r0_8 = sub_DllPokeList_000001AC(0x3C, arg1);
            if (!(temp_r0_8 != 0)) {
                var_r4_5 = 0;
            } else {
                var_r4_5 = sub_DllPokeList_000008BC(temp_r0_8, arg1, &data_DllPokeList_00011464);
            }
            arg0 = var_r4_5;
            sub_DllPokeList_00006568(arg0, arg1, &sp4, 4);
            M2C_FIELD(temp_r6, s32 *, 0x14) = var_r4_5;
            sp4 = M2C_FIELD(&data_DllPokeList_00011000, s32 *, 0x14);
            temp_r0_9 = sub_DllPokeList_000001AC(0x3C, arg1);
            if (!(temp_r0_9 != 0)) {
                var_r4_6 = 0;
            } else {
                var_r4_6 = sub_DllPokeList_000008BC(temp_r0_9, arg1, &data_DllPokeList_00011480);
            }
            arg0 = var_r4_6;
            sub_DllPokeList_00006568(arg0, arg1, &sp4, 3);
            M2C_FIELD(temp_r6, s32 *, 0x18) = var_r4_6;
            sp4 = M2C_FIELD(&data_DllPokeList_00011000, s32 *, 0x18);
            temp_r0_10 = sub_DllPokeList_000001AC(0x3C, arg1);
            if (!(temp_r0_10 != 0)) {
                var_r4_7 = 0;
            } else {
                var_r4_7 = sub_DllPokeList_000008BC(temp_r0_10, arg1, &data_DllPokeList_0001149C);
            }
            arg0 = var_r4_7;
            sub_DllPokeList_00006568(arg0, arg1, &sp4, 3);
            M2C_FIELD(temp_r6, s32 *, 0x1C) = var_r4_7;
            sp4 = M2C_FIELD(&data_DllPokeList_00011000, s32 *, 0);
            temp_r0_11 = sub_DllPokeList_000001AC(0x3C, arg1);
            temp_r0_11_c = temp_r0_11;
            if (!(temp_r0_11_c != 0)) {
                var_r4_8 = 0;
            } else {
                var_r4_8 = sub_DllPokeList_000008BC(temp_r0_11_c, arg1, &data_DllPokeList_000114B8);
            }
            arg0 = var_r4_8;
            sub_DllPokeList_00006568(arg0, arg1, &sp4, 2);
            M2C_FIELD(temp_r6, s32 *, 0x20) = var_r4_8;
            sp4 = M2C_FIELD(&data_DllPokeList_00011000, s32 *, 8);
            temp_r0_12 = sub_DllPokeList_000001AC(0x3C, arg1);
            if (!(temp_r0_12 != 0)) {
                var_r4_9 = 0;
            } else {
                var_r4_9 = sub_DllPokeList_000008BC(temp_r0_12, arg1, &data_DllPokeList_000114F0);
            }
            arg0 = var_r4_9;
            sub_DllPokeList_00006568(arg0, arg1, &sp4, 2);
            M2C_FIELD(temp_r6, s32 *, 0x28) = var_r4_9;
            sp4 = M2C_FIELD(&data_DllPokeList_00011000, s32 *, 0x1C);
            sp8 = M2C_FIELD(&data_DllPokeList_00011000, s32 *, 4);
            temp_r0_13 = sub_DllPokeList_000001AC(0x3C, arg1);
            if (!(temp_r0_13 != 0)) {
                var_r4_10 = 0;
            } else {
                var_r4_10 = sub_DllPokeList_000008BC(temp_r0_13, arg1, &data_DllPokeList_000114D4);
            }
            arg0 = var_r4_10;
            if (((s32) (sub_DllPokeList_00000284(temp_r0, 2) == 1))) {
                goto block_103;
            }
            sub_DllPokeList_00006568(arg0, arg1, &sp4, 3);
        } else {
block_102:
            var_r0_2 = 0;
            goto block_82;
block_103:
            sub_DllPokeList_00006568(arg0, arg1, &sp8, 2);
        }
        M2C_FIELD(temp_r6, s32 *, 0x24) = var_r4_10;
        sp4 = M2C_FIELD(&data_DllPokeList_00011000, s32 *, 0x20);
        sp8 = M2C_FIELD(&data_DllPokeList_00011000, s32 *, 0xC);
        temp_r0_14 = sub_DllPokeList_000001AC(0x3C, arg1);
        if (!(temp_r0_14 != 0)) {
            var_r4_11 = 0;
        } else {
            var_r4_11 = sub_DllPokeList_000008BC(temp_r0_14, arg1, &data_DllPokeList_0001150C);
        }
        arg0 = var_r4_11;
        if (!(((s32) (sub_DllPokeList_00000284(temp_r0, 2) == 1)))) {
            sub_DllPokeList_00006568(arg0, arg1, &sp4, 3);
        } else {
            sub_DllPokeList_00006568(arg0, arg1, &sp8, 2);
        }
        M2C_FIELD(temp_r6, s32 *, 0x2C) = var_r4_11;
        if (!(M2C_FIELD(temp_r6, s32 *, 0x10) == 0)) {
            sub_DllPokeList_000008CC(M2C_FIELD(temp_r6, s32 *, 0xC), 1, 0);
        }
        var_sb += 1;
    } while ((u32) var_sb < 6U);
    return;
}
