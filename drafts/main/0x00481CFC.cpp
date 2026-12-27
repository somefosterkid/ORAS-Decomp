//@flags: fpreg
//! 0x00481CFC sub_main_00481CFC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "main/Unk_sub_004C9344_Arg0.h"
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


extern "C" s32 sub_main_001027F0(...);
extern "C" u32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_002FF220(s32 *);
extern "C" s8 *sub_main_004C92BC(Unk_sub_004C9344_Arg0 *, Unk_sub_004C9344_Arg0 *);
extern "C" u32 sub_main_004C9344(Unk_sub_004C9344_Arg0 *);



extern s32 data_0048219C;
extern s32 data_004821A0;
extern s32 data_004821B0;
extern s32 data_005F5038;
extern s32 data_005F62C4;
extern s32 data_005F62DC;

static inline void TwinHeld(s32 var_r0_7, int kHeld)
{
    var_r0_7 += kHeld;
}

#include "Unk_sub_main_00481CFC_Arg0.h"
extern "C" void sub_main_00481CFC(Unk_sub_004C9344_Arg0 * arg1, s32 arg2, Unk_sub_main_00481CFC_Arg0 * unused) {
    s32 sp120;
    s32 h1 = (s32) M2C_FIELD(unused, s32 *, 0x174);
    int kHeld3 = 3;
    Unk_sub_004C9344_Arg0 *sp4;
    /* compiler-managed */
    u32 sp108;
    s32 sp10C;
    s32 sp110;
    s32 sp114;
    Unk_sub_004C9344_Arg0 *temp_r0_4;
    Unk_sub_004C9344_Arg0 *temp_r1_2;
    s32 *temp_r0_2;
    s32 *var_r4;
    s32 temp_ip_3;
    s32 temp_r0_5;
    s32 temp_r0_7;
    s32 temp_r1_3;
    s32 temp_r3_2;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r1_4;
    s32 var_r1_5;
    s32 var_r2;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r7;
    s8 *temp_r0;
    s8 *temp_sb;
    s8 temp_ip_2;
    s8 temp_ip_5;
    s8 temp_ip_6;
    s8 temp_r0_3;
    s8 temp_r1;
    s8 temp_r4;
    s8 temp_r8;
    s8 temp_sb_2;
    s8 temp_sl;
    Unk_sub_004C9344_Arg0 *temp_r0_8;
    u8 *temp_ip;
    u8 *temp_ip_4;
    u8 *temp_r0_6;
    u8 *temp_r3;
    u8 *temp_r7;
    sp4 = arg1;
    sp110 = M2C_FIELD(sp120, s32 *, 0);
    M2C_FIELD(sp120, Unk_sub_004C9344_Arg0 **, 4) = arg1;
    sp108 = sub_main_004C9344(arg1);
    var_r2 = 0;
    if (!(h1 <= 0)) {
loop_3:
        temp_ip = M2C_FIELD(sp120, u8 * *, 0) + (var_r2 * 0xA8);
        var_r1 = 0;
        M2C_FIELD(temp_ip, s32 *, 0x60) = -1;
        M2C_FIELD(temp_ip, s32 *, 0xA4) = 0;
loop_4:
        temp_r3 = temp_ip + (var_r1 * 0x10);
        var_r1 += 1;
        M2C_FIELD(temp_r3, s32 *, 0) = -1;
        M2C_FIELD(temp_r3, s32 *, 4) = -1;
        M2C_FIELD(temp_r3, s32 *, 8) = -1;
        M2C_FIELD(temp_r3, s32 *, 0xC) = -1;
        if (var_r1 < 6) {
            goto loop_4;
        }
        var_r2 += 1;
        if ((s32) M2C_FIELD(unused, s32 *, 0x174) > var_r2) {
            goto loop_3;
        }
    }
    if (M2C_FIELD(sp120, Unk_sub_004C9344_Arg0 **, 4) != 0) {
        if (sp110 == 0) {
            return;
        }
    } else {
block_9:
        return;
    }
    sp4 = 0;
    if (!((s32) sp108 <= 0)) {
loop_11:
        temp_r0 = sub_main_004C92BC(M2C_FIELD(sp120, Unk_sub_004C9344_Arg0 **, 4), sp4);
        if (temp_r0 != 0) {
            s32 h7 = (s32) M2C_FIELD(unused, s32 *, 0x164);
            sp10C = 0;
            sp114 = 0;
            if (h7 <= 0) {
                goto block_76;
            }
            goto loop_15;
block_14:
            if (sp114 != 0) {
                goto block_76;
            }
loop_15:
            s32 h2 = M2C_FIELD(unused, s32 *, 0x168);
            var_r4 = *(s32 * *)(h2 + (sp10C * 4));
            if (var_r4 != 0) {
                temp_r0_2 = M2C_FIELD(unused, s32 **, 0x16C);
                if (temp_r0_2 != 0) {
                    var_r4 = temp_r0_2;
                }
                temp_r6 = sub_main_002FF220(var_r4);
                temp_r1 = *var_r4;
                if (temp_r1 != *temp_r0) {
                    goto block_75;
                }
                if (temp_r1 != 0) {
                    var_r0 = 1;
                    var_r1_2 = 1;
                    if (temp_r6 <= 1) {
                        goto block_24;
                    }
loop_21:
                    temp_ip_2 = *((u8 *)var_r4 + var_r0);
                    s8 h4 = temp_ip_2;
                    if (h4 != temp_r0[var_r0]) {
                        goto block_75;
                    }
                    if (temp_ip_2 == 0) {
                        goto block_24;
                    }
                    var_r1_2 += 1;
                    var_r0 += 1;
                    if (temp_r6 > var_r1_2) {
                        goto loop_21;
                    }
                }
block_24:
                temp_ip_3 = (u16)(temp_r6 + 1);
                if ((temp_sl = M2C_FIELD(&temp_r0[temp_r6], s8 *, 1)) == 0x43) {
                    var_r0_2 = 1;
                    var_r3 = 1;
                } else {
                    goto block_43;
                }
loop_27:
                temp_r4 = *("Con" + var_r0_2);
                if (temp_r4 == temp_r0[var_r0_2 + temp_ip_3]) {
                    s32 h8 = 9;
                    if (temp_r4 != 0) {
                        var_r3 += 1;
                        var_r0_2 += 1;
                        if (var_r3 < kHeld3) {
                            goto loop_27;
                        }
                    }
                    var_r4_2 = 0;
loop_31:
                    temp_ip_4 = (u8 *) (sp110 + (sp10C * 0xA8) + (var_r4_2 * 0x10));
                    s8 * h9 = (s8 *) (*((s32 *)((u8 *)(&data_005F62C4) + (var_r4_2 * 4))));
                    temp_sb = h9;
                    s8 h3 = M2C_FIELD(&temp_r0[temp_r6], s8 *, h8);
                    temp_r0_3 = *temp_sb;
                    if (temp_r0_3 == h3) {
                        if (temp_r0_3 != 0) {
                            var_r0_3 = 1;
                            var_r7 = 1;
                        } else {
                            goto block_38;
                        }
loop_35:
                        temp_r8 = *(temp_sb + var_r0_3);
                        if (temp_r8 != temp_r0[var_r0_3 + (temp_r6 + h8)]) {
                            goto block_41;
                        }
                        if (temp_r8 != 0) {
                            var_r7 += 1;
                            var_r0_3 += 1;
                            if (var_r7 < kHeld3) {
                                goto loop_35;
                            }
                        }
block_38:
                        {
                            s32 h5 = 0;
                            Unk_sub_004C9344_Arg0 **at_7 = &M2C_FIELD(temp_ip_4, Unk_sub_004C9344_Arg0 **, h5);
                            *at_7 = sp4;
                        }
                        temp_r0_4 = sp4;
                        temp_r1_2 = sp4;
                        u8 * temp_ip_4_in = temp_ip_4;
                        u32 sp108_in = sp108;
                        sp4 = (Unk_sub_004C9344_Arg0 *)(&sp4->pad_0[3]);
                        M2C_FIELD(temp_ip_4_in, u8 **, 4) = ((u8 *) (&temp_r0_4->pad_0[1]));
                        M2C_FIELD(temp_ip_4_in, u8 **, 8) = &temp_r0_4->pad_0[2];
                        M2C_FIELD(temp_ip_4_in, u8 **, 0xC) = &temp_r1_2->pad_0[3];
                        if (!((s32) sp108_in > (s32) sp4)) {
                            sub_main_0011F074(0U, 0U, 0U);
                        }
                        sp114 = 1;
                        goto block_75;
                    }
block_41:
                    var_r4_2 += 1;
                    if (var_r4_2 <= 5) {
                        goto loop_31;
                    }
                    goto block_75;
                }
block_43:
                if (temp_sl != 0x41) {
                    var_r0_4 = 1;
                    var_r1_3 = 1;
                } else {
                    goto block_50;
                }
loop_46:
                int h0 = kHeld3;
                s32 h10 = temp_r0[var_r0_4 + temp_ip_3];
                if ((temp_ip_5 = *((u8 *)&data_0048219C + var_r0_4)) == h10) {
                    if (temp_ip_5 != 0) {
                        var_r1_3 += 1;
                        var_r0_4 += 1;
                        if (var_r1_3 < h0) {
                            goto loop_46;
                        }
                    }
                    s32 sp110_in = sp110;
                    sp114 = 1;
                    M2C_FIELD((sp110_in + (sp10C * 0xA8)), u8 **, 0x60) = (u8 *) (sp4);
                    goto block_75;
                }
block_50:
                if (temp_sl == 0x43) {
                    var_r0_5 = 3;
                    var_r1_4 = 1;
                } else {
                    goto block_75;
                }
loop_53:
                temp_ip_6 = *((u8 *)&data_004821A0 + var_r0_5);
                if (temp_ip_6 != temp_r0[var_r0_5 + temp_ip_3]) {
                    goto block_75;
                }
                if (temp_ip_6 != 0) {
                    var_r1_4 += 1;
                    var_r0_5 += 1;
                    if (var_r1_4 < kHeld3) {
                        goto loop_53;
                    }
                }
                var_r4_3 = 1;
                temp_r7 = (u8 *) (sp110 + (sp10C * 0xA8));
loop_57:
                if (!((s32) M2C_FIELD(temp_r7, s32 *, 0xA4) >= 8)) {
                    temp_r0_5 = (var_r4_3 - 1) / 6;
                    if (var_r4_3 < 0x37) {
                        var_r1_5 = 0;
                    } else {
                        var_r1_5 = 1;
                    }
                    var_r0_6 = temp_r0_5 - (temp_r0_5 >> 0x1F);
                    temp_r3_2 = var_r0_6 * -3;
                    if (var_r1_5 != 0) {
                        var_r0_6 -= 9;
                    }
                    var_r7 = var_r1_5;
                    s32 var_r0_6_in = var_r0_6;
                    sub_main_001027F0(&arg2, &data_004821B0, (var_r4_3 - 1) + (temp_r3_2 * 2), *((s32 *)((u8 *)(&data_005F5038) + (var_r7 * 4))), *((s32 *)((u8 *)(&data_005F62DC) + (var_r0_6_in * 4))));
                    temp_r1_3 = sub_main_002FF220(&arg2);
                    if ((s8) arg2 != M2C_FIELD(&temp_r0[temp_r6], s8 *, 8)) {
                        goto block_74;
                    }
                    if (arg2 != 0) {
                        var_r3_2 = 1;
                        var_r0_7 = 1;
                        if (temp_r1_3 <= 1) {
                            goto block_69;
                        }
loop_66:
                        temp_sb_2 = *((u8 *)&arg2 + var_r0_7);
                        s32 h6 = temp_r6 + 9;
                        if (temp_sb_2 != temp_r0[var_r0_7 + (h6)]) {
                            goto block_74;
                        }
                        if (temp_sb_2 == 0) {
                            goto block_69;
                        }
                        var_r3_2 += 1;
                        TwinHeld(var_r0_7, 1);
                        if (temp_r1_3 > var_r3_2) {
                            goto loop_66;
                        }
                    }
block_69:
                    sp114 = 1;
                    temp_r0_6 = temp_r7 + (M2C_FIELD(temp_r7, s32 *, 0xA4) * 4);
                    M2C_FIELD(temp_r0_6, u8 **, 0x64) = (u8 *) (sp4);
                    M2C_FIELD((temp_r0_6 + 0x64), s32 *, 0x20) = var_r4_3;
                    M2C_FIELD(temp_r7, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r7, s32 *, 0xA4) + 1);
                    goto block_75;
                }
block_74:
                var_r4_3 += 1;
                if (var_r4_3 <= 0x6C) {
                    goto loop_57;
                }
            }
block_75:
            temp_r0_7 = sp10C + 1;
            sp10C = temp_r0_7;
            if ((s32) M2C_FIELD(unused, s32 *, 0x164) > temp_r0_7) {
                goto block_14;
            }
        }
block_76:
        temp_r0_8 = (Unk_sub_004C9344_Arg0 *)((u8 *)(sp4) + 1);
        sp4 = (Unk_sub_004C9344_Arg0 *)(temp_r0_8);
        if ((s32) temp_r0_8 < (s32) sp108) {
            goto loop_11;
        }
    }
    return;
}
