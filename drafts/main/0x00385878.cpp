//@flags: O2
//! 0x00385878 sub_main_00385878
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



extern s32 data_005A45FC;

extern "C" s32 sub_main_00385878(s32 unused, u32 arg0, u32 arg1, s32 arg2, s32 arg3, u32 arg4) {
    u8 sp4;
    s32 sp10;
    s32 sp8;
    s32 sp24;
    s32 spC;
    u8 sp14;
    s32 sp18;
    u8 sp1C;
    s32 sp20;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 temp_ip;
    s32 temp_ip_2;
    s32 temp_ip_4;
    s32 temp_ip_5;
    s32 temp_ip_6;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 temp_r2_2;
    s16 temp_r3;
    s32 temp_r3_3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;
    s32 var_r2_4;
    u8 temp_ip_7;
    u32 temp_r0;
    u32 temp_r1;
    u32 temp_r2_4;
    s8 temp_r8;
    s8 temp_sl;
    u8 *temp_ip_8;
    u8 *temp_ip_9;
    u8 *temp_r1_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r3_7;
    u8 *var_r1_4;
    u8 *var_r1_5;
    int kHeld1C0;
    s32 val_6;
    u8 *val;
    u8 *val_2;
    u8 *val_3;
    u8 *val_4;
    u8 *val_8;
    s32 unused_in;
    s8 val_9;
    s8 val_7;
    s32 val_5;
    u8 sp4_in;
    kHeld1C0 = 0xF0000;
    sp4 = arg1;
    sp8 = arg2;
    spC = arg3;
    temp_r1 = (u32) (arg1 & 2) >> 1;
    arg0 = 0;
    sp28 = 4 & (temp_r1 * 4);
    sp30 = 8 & (temp_r1 * 8);
    sp10 = kHeld1C0 & ((arg1 & 7) << 6);
    val_6 = 0x1000;
    sp8 = 0x10 & (((u32) (arg1 & val_6) >> 0xC) << 0x14);
    sp18 = 0xF000 & (((u32) (arg1 & 0xF0000) >> 0x10) << 0xC);
    temp_r0 = arg1 >> 0x10;
    spC = 0xFE00 & (((u32) (arg1 & 0x70) >> 4) << 9);
    sp14 = 0xE00 & (((u32) (arg1 & 0x700) >> 8) << 9);
    temp_r2 = arg1 & 1;
    sp4 = 0x100 & (temp_r2 << 8);
    sp1C = 0xF0000 & (((u32) (arg1 & 0x0F000000) >> 0x18) << 0x10);
    M2C_FIELD(&sp20, s32 *, 0) = 0xF00000 & (((u32) (arg1 & 0xF00000) >> 0x14) << 0x14);
    M2C_FIELD(&sp20, s32 *, 4) = (s32) (0x0F000000 & ((arg1 >> 0x1C) << 0x18));
    temp_r8 = (u32) (arg1 & 0xF0) >> 4;
    temp_sl = (u32) (arg1 & 0xFF00) >> 8;
    sp2C = 0x10 & (temp_r2 * 0x10);
    do {
        if (*(((s32 *)(((u8 *)data_005A45FC) + (arg0 * 4)))) == arg2) {
            if (!(arg0 > 5U)) {
                if ((u16) arg4 != 0) {
                    val = M2C_FIELD(unused, u8 **, 4);
                    {
                        s8 *at = &M2C_FIELD((val + (arg0 * 0x24)), s8 *, 4);
                        *at = (s8) arg1;
                    }
                }
                if ((arg4 >> 0x10) == 0) {
                    goto block_78;
                }
                val_2 = M2C_FIELD(unused, u8 **, 0x34);
                M2C_FIELD((val_2 + (arg0 * 0x24)), s8 *, 5) = (s8) temp_r0;
                goto block_78;
            }
            if (!(arg0 > 0xBU)) {
                temp_r1_2 = arg0 - 6;
                if ((u16) arg4 != 0) {
                    val_3 = M2C_FIELD(unused, u8 **, 4);
                    M2C_FIELD((val_3 + (temp_r1_2 * 0x24)), s8 *, 6) = (s8) arg1;
                }
                if ((arg4 >> 0x10) == 0) {
                    goto block_78;
                }
                val_4 = M2C_FIELD(unused, u8 **, 0x34);
                M2C_FIELD((val_4 + (temp_r1_2 * 0x24)), s8 *, 7) = (s8) temp_r0;
                goto block_78;
            }
            if (!(arg0 > 0x11U)) {
                var_r1 = 0;
                temp_r3 = arg0 - 0xC;
                do {
                    temp_ip = var_r1 * 4;
                    s32 h0 = 4;
                    temp_r4 = 0xF << temp_ip;
                    if (arg4 & temp_r4) {
                        val_8 = M2C_FIELD(unused, u8 **, 4);
                        M2C_FIELD((val_8 + (temp_r3 * 0x24) + (var_r1 * 8)), s8 *, 0xC) = (s8) ((u32) (arg1 & temp_r4) >> temp_ip);
                    }
                    temp_ip_2 = (var_r1 + 3) * h0;
                    temp_r4_2 = 0xF << temp_ip_2;
                    if (arg4 & temp_r4_2) {
                        M2C_FIELD((M2C_FIELD(unused, u8 **, h0) + (temp_r3 * 0x24) + (var_r1 * 8)), s8 *, 0xD) = (s8) ((u32) (arg1 & temp_r4_2) >> temp_ip_2);
                    }
                    var_r1 += 1;
                } while (var_r1 < 3);
                goto block_78;
            }
            if (!(arg0 > 0x17U)) {
                var_r1_2 = 0;
                do {
                    temp_r4_3 = 0xF << ((s32) (var_r1_2 * 4));
                    temp_ip_4 = (var_r1_2 + 4) * 4;
                    if (arg4 & temp_r4_3) {
                        M2C_FIELD((M2C_FIELD(unused, u8 **, 4) + (((s32) (arg0 - 0x12)) * 0x24) + (var_r1_2 * 8)), s8 *, 0xE) = (s8) ((u32) (arg1 & temp_r4_3) >> ((s32) (var_r1_2 * 4)));
                    }
                    temp_r4_4 = 0xF << temp_ip_4;
                    if (arg4 & temp_r4_4) {
                        M2C_FIELD((M2C_FIELD(unused, u8 **, 4) + (((s32) (arg0 - 0x12)) * 0x24) + (var_r1_2 * 8)), s8 *, 0xF) = (s8) ((u32) (arg1 & temp_r4_4) >> temp_ip_4);
                    }
                    var_r1_2 += 1;
                } while (var_r1_2 < 3);
                goto block_78;
            }
            if (!(arg0 > 0x18U)) {
                var_r1_3 = 0;
                do {
                    temp_r3_3 = var_r1_3 + 8;
                    temp_ip_5 = 1 << temp_r3_3;
                    if (arg4 & temp_ip_5) {
                        unused_in = unused;
                        val_9 = (s8) ((u32) (arg1 & temp_ip_5) >> temp_r3_3);
                        M2C_FIELD((M2C_FIELD(unused_in, u8 **, 4) + ((var_r1_3 + 1) * 0x24)), s8 *, 0x20) = val_9;
                    }
                    temp_ip_6 = var_r1_3 + 0xC;
                    temp_ip_7 = (u32) (arg1 & (1 << temp_ip_6)) >> temp_ip_6;
                    temp_r3_4 = M2C_FIELD(unused, u8 **, 4) + ((var_r1_3 + 1) * 0x24);
                    var_r1_3 += 1;
                    M2C_FIELD(temp_r3_4, s8 *, 0x21) = (s8) temp_ip_7;
                } while (var_r1_3 < 4);
                goto block_78;
            }
            if (!(arg0 > 0x19U)) {
                if (arg4 == 0) {
                    goto block_78;
                }
                val_7 = (s8) ((u32) (arg1 & 0xF000000) >> 0x18);
                temp_r3_5 = M2C_FIELD(unused, u8 **, 0x34);
                M2C_FIELD(temp_r3_5, s8 *, 0xDC) = (s8) (arg1 & 1);
                M2C_FIELD(temp_r3_5, s8 *, 0xDD) = (s8) temp_r8;
                M2C_FIELD(temp_r3_5, s8 *, 0xDE) = (s8) temp_sl;
                M2C_FIELD(temp_r3_5, s8 *, 0xDF) = val_7;
                M2C_FIELD(temp_r3_5, s8 *, 0xE0) = (s8) (arg1 >> 0x18);
                goto block_78;
            }
            if (!(arg0 > 0x1AU)) {
                if ((u16) arg4 == 0) {
                    goto block_78;
                }
                temp_r3_6 = M2C_FIELD(unused, u8 **, 4);
                M2C_FIELD(temp_r3_6, s8 *, 0xE1) = (s8) (arg1 & 0xF);
                M2C_FIELD(temp_r3_6, s8 *, 0xE2) = (s8) temp_r8;
                val_5 = 0xF00;
                M2C_FIELD(temp_r3_6, s8 *, 0xE3) = (s8) ((u32) (arg1 & val_5) >> 8);
                goto block_78;
            }
            if (!(arg0 > 0x1BU)) {
                if ((u16) arg4 != 0) {
                    temp_r3_7 = M2C_FIELD(unused, u8 **, 0x34);
                    M2C_FIELD(temp_r3_7, s8 *, 0xE8) = (s8) (arg1 & 1);
                    M2C_FIELD(temp_r3_7, s8 *, 0xE9) = (s8) temp_r8;
                    M2C_FIELD(temp_r3_7, s8 *, 0xEA) = (s8) temp_sl;
                }
            } else if (arg0 <= 0x1CU) {
                sp4_in = sp4;
                if ((u16) arg4 != 0) {
                    temp_ip_8 = M2C_FIELD(unused, u8 **, 4);
                    M2C_FIELD(temp_ip_8, s32 *, 0xEC) = (s32) (spC | ((sp8 | (((M2C_FIELD(temp_ip_8, s32 *, 0xEC) & ~0x100) | sp4_in) & ~0x100000)) & ~0xFE00) | 0xF0000);
                }
            } else if (arg0 <= 0x1DU) {
                if (arg4 & 0xFF00) {
                    var_r1_4 = M2C_FIELD(unused, u8 **, 4);
                    temp_r2_2 = M2C_FIELD(var_r1_4, s32 *, 0xF0) & ~0x38;
                    if (arg1 & 0x100) {
                        M2C_FIELD(var_r1_4, s32 *, 0xF0) = (s32) (temp_r2_2 | 0x10);
                    } else {
                        var_r2 = temp_r2_2 | 0x18;
                        M2C_FIELD(var_r1_4, s32 *, 0xF0) = var_r2;
                    }
                }
            } else if (arg0 <= 0x1EU) {
                if (arg4 != 0) {
                    temp_ip_9 = M2C_FIELD(unused, u8 **, 4);
                    M2C_FIELD(temp_ip_9, s32 *, 0xF0) = (s32) (((((((sp18 | ((sp14 | ((sp10 | (M2C_FIELD(temp_ip_9, s32 *, 0xF0) & ~0x1C0)) & ~0xE00)) & ~0xF000)) & ~0xF0000) | sp1C) & ~0xF00000) | sp20) & ~0x0F000000) | sp24);
                }
            } else if (arg0 <= 0x1FU) {
                if (!(arg4 & 0xF)) {
                    goto block_78;
                }
                var_r1_4 = M2C_FIELD(unused, u8 **, 4);
                var_r2 = (M2C_FIELD(var_r1_4, s32 *, 0xF0) & ~0xF0000000) | (arg1 << 0x1C);
block_58:
                M2C_FIELD(var_r1_4, s32 *, 0xF0) = var_r2;
                goto block_78;
            }
            if (!(arg0 > 0x20U)) {
                if (arg4 == 0) {
                    goto block_78;
                }
                temp_r1_3 = M2C_FIELD(unused, u8 **, 4);
                var_r2_2 = arg1 & 0xF;
                if (var_r2_2 != 0) {
                    var_r2_2 = 1;
                }
                M2C_FIELD(temp_r1_3, s32 *, 0xF4) = (s32) ((var_r2_2 & 1) | (M2C_FIELD(temp_r1_3, s32 *, 0xF4) & ~1));
                goto block_78;
            }
            if (!(arg0 > 0x21U)) {
                if (arg4 == 0) {
                    goto block_78;
                }
                var_r2_3 = arg1 & 0xF;
                if (var_r2_3 != 0) {
                    var_r2_3 = 1;
                }
                M2C_FIELD(M2C_FIELD(unused, u8 **, 4), s32 *, 0xF4) = (s32) ((2 & (var_r2_3 * 2)) | (M2C_FIELD(M2C_FIELD(unused, u8 **, 4), s32 *, 0xF4) & ~2));
                goto block_78;
            }
            if (!(arg0 > 0x22U)) {
                if (arg4 == 0) {
                    goto block_78;
                }
                var_r1_5 = M2C_FIELD(unused, u8 **, 4);
                var_r2_4 = ((sp28 | (M2C_FIELD(var_r1_5, s32 *, 0xF4) & ~4)) & ~0x10) | sp2C;
            } else {
                if (arg0 > 0x23U) {
                    goto block_76;
                }
                if (arg4 == 0) {
                    goto block_78;
                }
                var_r1_5 = M2C_FIELD(unused, u8 **, 4);
                var_r2_4 = ((sp30 | (M2C_FIELD(var_r1_5, s32 *, 0xF4) & ~8)) & ~0x20) | (0x20 & (temp_r2 << 5));
            }
            M2C_FIELD(var_r1_5, s32 *, 0xF4) = var_r2_4;
            goto block_78;
block_76:
            if (!(arg4 & 0xFF)) {
                goto block_78;
            }
            M2C_FIELD(M2C_FIELD(unused, u8 **, 4), s8 *, 0x114) = (s8) (arg1 & 3);
        }
block_78:
        temp_r2_4 = arg0 + 1;
        arg0 = temp_r2_4;
    } while (temp_r2_4 < 0x25U);
    return 0;
}
