//! DllBattle:0x00067090 sub_DllBattle_00067090
#include "types.h"

// whether entry i of n exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i < n) {
        return true;
    }
        return false;
    return true;
}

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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_0007132C(...);
extern "C" s32 sub_DllBattle_00071F78(...);
extern "C" u32 sub_DllBattle_00077DCC(u8 *, s32);
extern "C" s32 sub_DllBattle_000D3B34(...);





static __forceinline void Piece1(s32 * var_r0_5, const s32 &v1_1, u8 v2_1) { sub_DllBattle_0007132C( v1_1 , 0x6A, 0xC, v2_1 , (s32) *var_r0_5); }
extern "C" void sub_DllBattle_00067090(s32 arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 *count;
    s32 twinVec[2];
    s32 sp40;
    u32 sp8;
    s32 spC;
    u8 sp19;
    s8 sp1A;
    s32 *sp1C;
    s32 *sp28;
    s32 *sp2C;
    s32 *var_r1_2;
    s32 *var_r1_3;
    s32 *var_r1_4;
    s32 *var_r1_5;
    s32 *var_r2_2;
    s32 *var_r3;
    s32 var_r0_8;
    u32 temp_r2_4;
    u32 temp_r3;
    u32 var_r0_2;
    u32 var_r0_7;
    u32 var_r1;
    u32 var_r4_2;
    u32 var_r4_3;
    u8 *var_r0;
    s32 *var_r0_10;
    s32 *var_r0_11;
    s32 *var_r0_4;
    s32 *var_r0_5;
    s32 *var_r0_6;
    s32 *var_r2;
    u8 temp_ip;
    u8 temp_r1;
    u8 temp_r2;
    u8 temp_r2_3;
    u8 temp_r2_3_c;
    u8 temp_r4;
    u8 temp_r4_3;
    u8 temp_r5;
    u8 temp_r5_3;
    u8 var_r0_3;
    s32 var_r0_9;
    u8 var_r4;
    s32 var_sl;
    s32 var_sl_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_2_c;
    u8 *temp_r1_2;
    u8 *temp_r2_2;
    u8 *temp_r4_2;
    u8 *temp_r4_4;
    u8 *temp_r5_2;
    u8 *temp_r5_4;
    u8 *temp_sb;
    u8 *temp_sb_2;
    s32 kept = 1;
    {
        u8 sp11;
        u8 sp12;
        s32 sp48[1];
        u8 sp10;
        s32 sp14;
        sp8 = arg2;
        spC = arg3;
        var_r4 = 0;
        twinVec[0] = 0;
        if (arg2 != 0) {
            var_r0 = (u8 *)(sp48);
            var_r1 = arg2;
        } else {
            goto block_8;
        }
loop_3:
        temp_r2 = *var_r0;
        if (!((u32) temp_r2 <= 7U)) {
            var_r4 += 1;
        }
        var_r0 += 1;
        if (!((u32) temp_r2 >= 7U)) {
            twinVec[0] = (s32) (u8) (twinVec[0] + 1);
        }
        var_r1 -= 1;
        if (var_r1 != 0) {
            goto loop_3;
        }
block_8:
        if (arg5 == 0) {
            goto block_119;
        }
        sp1C = &sp14;
        sp19 = 0;
        sp10 = M2C_FIELD(twinVec[1], s32 *, 8);
        sp1A = 0x1F;
        sub_DllBattle_000D3B34();
        sp28 = (s32 *)(&sp11);
        sp2C = (s32 *)(&sp12);
        if (var_r4 == 0) {
            goto block_63;
        }
        var_r0_2 = 0;
        if (!(arg2 <= 0U)) {
loop_11:
            if (!((u32) sp48[var_r0_2] <= 7U)) {
                s32 * sp1C_in = sp1C;
                if ((u32) sp19 >= 5U) {
                    goto block_14;
                }
                {
                    u8 * c115_0 = M2C_FIELD((arg4 + (var_r0_2 * 4)), u8 **, 0);
                    {
                        u8 *at = &M2C_FIELD((sp19 + sp1C_in), u8 *, 0);
                        *at = M2C_FIELD(c115_0, u8 *, 0x19);
                    }
                }
                sp19 += 1;
            }
block_14:
            var_r0_2 += 1;
            if (var_r0_2 < arg2) {
                goto loop_11;
            }
        }
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(twinVec[1], u8 **, 4), u8 **, 0x10), u8 *, 1) != 4) {
            goto block_36;
        }
        var_sl = 1;
        u8 sp19_in = sp19;
        if ((u32) sp19_in <= 1U) {
            goto block_35;
        }
loop_17:
        temp_r4 = M2C_FIELD((&sp10 + var_sl), u8 *, 4);
        if ((u32) temp_r4 < 0x18U) {
            goto block_19;
        }
        sub_DllBattle_000003A8(0, 0, 0);
block_19:
        temp_r4_2 = (u8 *) (sp10 + (temp_r4 * 4));
        if (M2C_FIELD(temp_r4_2, u8 **, 0x84) != 0) {
            goto block_21;
        }
        sub_DllBattle_000003A8(0, 0, 0);
block_21:
        temp_sb = M2C_FIELD(temp_r4_2, u8 **, 0x84);
        if (temp_sb == 0) {
            goto block_34;
        }
        var_r4_2 = 0;
        if ((u32) var_sl <= 0U) {
            goto block_34;
        }
loop_23:
        temp_r5 = M2C_FIELD((&sp10 + var_r4_2), u8 *, 4);
        if ((u32) temp_r5 < 0x18U) {
            goto block_25;
        }
        sub_DllBattle_000003A8(0, 0, 0);
block_25:
        temp_r5_2 = (u8 *) (sp10 + (temp_r5 * 4));
        if (M2C_FIELD(temp_r5_2, u8 **, 0x84) != 0) {
            goto block_27;
        }
        sub_DllBattle_000003A8(0, 0, 0);
block_27:
        temp_r0 = M2C_FIELD(temp_r5_2, u8 **, 0x84);
        if (temp_r0 == 0) {
            goto block_48;
        }
        if (M2C_FIELD(temp_r0, u16 *, 0xC) != M2C_FIELD(temp_sb, u16 *, 0xC)) {
            goto block_48;
        }
        count = &M2C_FIELD(&sp10, u8 *, 9);
        temp_r1 = (*count);
        var_r0_3 = var_sl;
        temp_r3 = temp_r1 - 1;
        if ((u32) var_r0_3 >= temp_r3) {
            goto block_31;
        }
loop_30:
        temp_r2_2 = &sp10 + var_r0_3;
        var_r0_3 += 1;
        M2C_FIELD(temp_r2_2, u8 *, 4) = (u8) M2C_FIELD(temp_r2_2, u8 *, 5);
        if ((u32) var_r0_3 < temp_r3) {
            goto loop_30;
        }
block_31:
        if (temp_r1 == 0) {
            goto block_33;
        }
        M2C_FIELD((temp_r1 + &sp10), s8 *, 3) = 0x1F;
block_33:
        var_sl -= 1;
        (*count) = (u8) ((*count) - 1);
block_34:
        var_sl += 1;
        if ((u32) var_sl < (u32) (*count)) {
            goto loop_17;
        }
block_35:
        var_r4 = (*count);
block_36:
        if (var_r4 == 1) {
            goto block_50;
        }
        if (var_r4 != 2) {
            if ((u32) sp19 <= 2U) {
                goto block_40;
            }
            var_r0_4 = (s32 *)((u8 *)(sp2C) + 4);
            goto block_41;
block_40:
            var_r0_4 = (s32 *)(&sp10 + 0xA);
block_41:
            var_r0_5 = (!((u32) sp19 <= 1U)) ? (s32 *)((u8 *)(sp28) + 0x10) : (s32 *)(&sp10 + 0xA);
            if (!((u32) sp19 <= 0U)) {
                var_r1_2 = (s32 *)(&sp10 + 4);
            } else {
                var_r1_2 = (s32 *)(&sp10 + 0xA);
            }
            sp8 = 0xFFFF0000;
            arg1 = (s32) *var_r0_4;
            s32 * arg7_2 = var_r1_2;
            Piece1(var_r0_5, M2C_FIELD(twinVec[1], s32 *, 0xC), M2C_FIELD(arg7_2, u8 *, 0));
            goto block_61;
block_48:
            var_r4_2 += 1;
            if (var_r4_2 < (u32) var_sl) {
                goto loop_23;
            }
            goto block_34;
block_50:
            if (!((u32) sp19 <= 0U)) {
                var_r1_3 = (s32 *)(&sp10 + 4);
            } else {
                var_r1_3 = (s32 *)(&sp10 + 0xA);
            }
            u8 val = M2C_FIELD(var_r1_3, u8 *, 0);
            sub_DllBattle_0007132C(M2C_FIELD(twinVec[1], s32 *, 0xC), 0x6A, 6, val, 0xFFFF0000);
        } else {
            if (!((u32) sp19 <= 1U)) {
                var_r0_6 = (s32 *)((u8 *)(sp28) + 4);
            } else {
                var_r0_6 = (s32 *)(&sp10 + 0xA);
            }
            if (!((u32) sp19 <= 0U)) {
                var_r1_4 = (s32 *)(&sp10 + 4);
            } else {
                var_r1_4 = (s32 *)(&sp10 + 0xA);
            }
            arg1 = 0xFFFF0000;
            u8 val_3 = M2C_FIELD(var_r1_4, u8 *, 0);
            sub_DllBattle_0007132C(M2C_FIELD(twinVec[1], s32 *, 0xC), 0x6A, 9, val_3, (s32) *var_r0_6);
        }
block_61:
        s32 sp40_in = sp40;
        if (!(sub_DllBattle_00077DCC(M2C_FIELD(twinVec[1], u8 **, 4), sp40_in) < 0x96U)) {
            temp_r2_3 = M2C_FIELD(sp40_in, u8 *, 0x19);
            temp_r2_3_c = temp_r2_3;
            arg1 = 0xF6;
            spC = 0;
            sp8 = (u32) temp_r2_3_c;
            sub_DllBattle_00071F78(M2C_FIELD(twinVec[1], s32 *, 0xC), 0x64, temp_r2_3_c, 0, 1);
        }
block_63:
        if (twinVec[0] != 0) {
            sp19 = 0;
            sp1A = 0x1F;
            const s32 &k = 0x1F;
            sub_DllBattle_000D3B34(sp1C, k);
            var_r0_7 = 0;
            if (!(arg2 <= 0U)) {
loop_65:
                if (!((u32) sp48[var_r0_7] >= 7U)) {
                    if ((u32) sp19 > 4U) {
                        goto block_68;
                    }
                    {
                        u8 * c297_0 = M2C_FIELD((arg4 + (var_r0_7 * 4)), u8 **, 0);
                        M2C_FIELD((sp19 + sp1C), u8 *, 0) = M2C_FIELD(c297_0, u8 *, 0x19);
                    }
                    sp19 += 1;
                }
block_68:
                var_r0_7 += 1;
                if (var_r0_7 < arg2) {
                    goto loop_65;
                }
            }
            if (M2C_FIELD(M2C_FIELD(M2C_FIELD(twinVec[1], u8 **, 4), u8 **, 0x10), u8 *, 1) != 4) {
                var_r0_8 = twinVec[0];
            } else {
                var_sl_2 = 1;
                if ((u32) sp19 <= 1U) {
                    goto block_92;
                }
loop_74:
                temp_r4_3 = M2C_FIELD((&sp10 + var_sl_2), u8 *, 4);
                if ((u32) temp_r4_3 < 0x18U) {
                    goto block_76;
                }
                sub_DllBattle_000003A8(0, 0, 0);
block_76:
                temp_r4_4 = (u8 *) (sp10 + (temp_r4_3 * 4));
                if (M2C_FIELD(temp_r4_4, u8 **, 0x84) != 0) {
                    goto block_78;
                }
                sub_DllBattle_000003A8(0, 0, 0);
block_78:
                temp_sb_2 = M2C_FIELD(temp_r4_4, u8 **, 0x84);
                if (temp_sb_2 != 0) {
                    var_r4_3 = 0;
                    if ((u32) var_sl_2 <= 0U) {
                        goto block_91;
                    }
loop_80:
                    temp_r5_3 = M2C_FIELD((&sp10 + var_r4_3), u8 *, 4);
                    if ((u32) temp_r5_3 < 0x18U) {
                        goto block_82;
                    }
                    sub_DllBattle_000003A8(0, 0, 0);
block_82:
                    temp_r5_4 = (u8 *) (sp10 + (temp_r5_3 * 4));
                    if (M2C_FIELD(temp_r5_4, u8 **, 0x84) != 0) {
                        goto block_84;
                    }
                    sub_DllBattle_000003A8(0, 0, 0);
block_84:
                    temp_r0_2 = M2C_FIELD(temp_r5_4, u8 **, 0x84);
                    temp_r0_2_c = temp_r0_2;
                    if (temp_r0_2_c == 0) {
                        goto block_106;
                    }
                    if (M2C_FIELD(temp_r0_2_c, u16 *, 0xC) != M2C_FIELD(temp_sb_2, u16 *, 0xC)) {
                        goto block_106;
                    }
                    temp_ip = (*count);
                    var_r0_9 = (u8)var_sl_2;
                    temp_r2_4 = temp_ip - 1;
                    if ((u32) var_r0_9 >= temp_r2_4) {
                        goto block_88;
                    }
loop_87:
                    temp_r1_2 = &sp10 + var_r0_9;
                    var_r0_9 += 1;
                    M2C_FIELD(temp_r1_2, u8 *, 4) = (u8) M2C_FIELD(temp_r1_2, u8 *, 5);
                    if ((u32) var_r0_9 < temp_r2_4) {
                        goto loop_87;
                    }
block_88:
                    var_sl_2 -= 1;
                    if (temp_ip == 0) {
                        goto block_90;
                    }
                    M2C_FIELD((&sp10 + temp_ip), s8 *, 3) = 0x1F;
block_90:
                    (*count) = (u8) ((*count) - 1);
                }
block_91:
                var_sl_2 += 1;
                if ((u32) var_sl_2 < (u32) (*count)) {
                    goto loop_74;
                }
block_92:
                var_r0_8 = (s32) (*(&M2C_FIELD(&sp10, u8 *, 9)));
                twinVec[0] = var_r0_8;
            }
            if (var_r0_8 == 1) {
                goto block_108;
            }
            if (var_r0_8 == 2) {
                goto block_112;
            }
            if (!((u32) sp19 <= 2U)) {
                var_r0_10 = (s32 *)((u8 *)(sp2C) + 4);
            } else {
                var_r0_10 = (s32 *)(&sp10 + 0xA);
            }
            var_r2 = (s32 *)(&sp10 + 0xA);
            if (!((u32) sp19 <= 1U)) {
                var_r2 = (s32 *)((u8 *)(sp28) + 4);
            }
            if (!((u32) sp19 <= 0U)) {
                var_r3 = (s32 *)(&sp10 + 4);
            } else {
                var_r3 = (s32 *)(&sp10 + 0xA);
            }
            arg1 = (s32) *var_r0_10;
            sp8 = 0xFFFF0000;
            u8 val_2 = M2C_FIELD(var_r3, u8 *, 0);
            sub_DllBattle_0007132C(M2C_FIELD(twinVec[1], s32 *, 0xC), 0x6A, 0x15, val_2, (s32) *var_r2);
        }
block_105:
        return;
block_106:
        var_r4_3 += 1;
        if (var_r4_3 < (u32) var_sl_2) {
            goto loop_80;
        }
        goto block_91;
block_108:
        if (!((u32) sp19 <= 0U)) {
            var_r1_5 = (s32 *)(&sp10 + 4);
            sub_DllBattle_0007132C(M2C_FIELD(twinVec[1], s32 *, 0xC), 0x6A, 0xF, M2C_FIELD(var_r1_5, u8 *, 0), 0xFFFF0000);
        } else {
            var_r1_5 = (s32 *)(&sp10 + 0xA);
            sub_DllBattle_0007132C(M2C_FIELD(twinVec[1], s32 *, 0xC), 0x6A, 0xF, M2C_FIELD(var_r1_5, u8 *, 0), 0xFFFF0000);
        }
        return;
block_112:
        if (!((u32) sp19 <= 1U)) {
            var_r0_11 = (s32 *)((u8 *)(sp28) + 4);
        } else {
            var_r0_11 = (s32 *)(&sp10 + 0xA);
        }
        if (!(!IsIndexValid(0, (u32) sp19))) {
            var_r2_2 = (s32 *)(&sp10 + 4);
        } else {
            var_r2_2 = (s32 *)(&sp10 + 0xA);
        }
        arg1 = 0xFFFF0000;
        s32 arg6_0 = M2C_FIELD(twinVec[1], s32 *, 0xC);
        u8 v_0 = M2C_FIELD(var_r2_2, u8 *, 0);
        sub_DllBattle_0007132C(arg6_0, 0x6A, 0x12, v_0, (s32) *var_r0_11);
        return;
block_119:
        if (var_r4 != 0) {
            const u32 &k_2 = 0xFFFF0000U;
            sub_DllBattle_0007132C(M2C_FIELD(twinVec[1], s32 *, 0xC), 0x69, 0x51, k_2);
            if (sub_DllBattle_00077DCC(M2C_FIELD(twinVec[1], u8 **, 4), sp40) < 0x96U) {
                goto block_105;
            }
            M2C_FIELD(&arg1, s32 *, 0) = 0xF6;
            M2C_FIELD(&arg1, s32 *, 4) = (s32) M2C_FIELD(sp40, u8 *, 0x19);
            s32 ahead = M2C_FIELD(twinVec[1], s32 *, 0xC);
            M2C_FIELD(&arg1, s32 *, 8) = 0;
            sub_DllBattle_00071F78(ahead, 0x64, 1U, kept);
            return;
        }
        if (twinVec[0] == 0) {
            goto block_105;
        }
    }
    sub_DllBattle_0007132C(M2C_FIELD(twinVec[1], s32 *, 0xC), 0x69, 0x52, 0xFFFF0000U);
    return;
}
