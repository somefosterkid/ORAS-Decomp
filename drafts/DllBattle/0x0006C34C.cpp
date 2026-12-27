//@flags: fpreg
//! DllBattle:0x0006C34C sub_DllBattle_0006C34C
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


extern "C" s32 sub_DllBattle_000003A8(...);
extern "C" s32 sub_DllBattle_0001BC48(...);
extern "C" s32 sub_DllBattle_0001CA90(...);
extern "C" s8 sub_DllBattle_0001D9F8(...);
extern "C" s32 sub_DllBattle_0001E45C(...);
extern "C" s32 sub_DllBattle_00025800(...);
extern "C" s32 sub_DllBattle_0002ED6C(...);
extern "C" s32 sub_DllBattle_0006DAA8(...);
extern "C" s32 sub_DllBattle_0006DBB8(...);
extern "C" s32 sub_DllBattle_0006DDDC(...);
extern "C" s32 sub_DllBattle_0006E0C4(...);
extern "C" s32 sub_DllBattle_0006FB18(...);
extern "C" s32 sub_DllBattle_00070FD0(...);
extern "C" s32 sub_DllBattle_0007126C(...);
extern "C" s32 sub_DllBattle_0007132C(...);
extern "C" s32 sub_DllBattle_000715CC(...);
extern "C" s32 sub_DllBattle_000716F0(...);
extern "C" s32 sub_DllBattle_0007180C(...);
extern "C" s32 sub_DllBattle_000718D0(...);
extern "C" s32 sub_DllBattle_00071F78(...);
extern "C" s32 sub_DllBattle_00072018(...);
extern "C" s32 sub_DllBattle_00072080(...);
extern "C" s32 sub_DllBattle_0007224C(...);
extern "C" s32 sub_DllBattle_000724F8(...);
extern "C" s32 sub_DllBattle_0007493C(...);
extern "C" u8 sub_DllBattle_00076090(...);
extern "C" u32 sub_DllBattle_0007A770(...);
extern "C" s32 sub_DllBattle_0007A934(...);




























//! DllBattle:0x0006C34C sub_DllBattle_0006C34C
static __forceinline void Piece1(s32 v1_1, u8 v2_1) { sub_DllBattle_0007132C( v1_1 , 0x6A, 0xE7, v2_1 , 0xFFFF0000); }
static __forceinline void Piece2(const s32 &v1_2, u8 v2_2) { sub_DllBattle_0007132C( v1_2 , 0x6A, 0x353, v2_2 , 0xFFFF0000); }
static __forceinline void Piece3(s32 v1_3, u8 v2_3) { sub_DllBattle_00071F78( v1_3 , 0x29, v2_3 , 3, 0); }
static __forceinline bool IsDead(u8 *p) {
    if (sub_DllBattle_0007A934(p, 0xD) == 0) {
        return true;
    }
    return false;
}

extern "C" s32 sub_DllBattle_0006C34C(u8 *arg0, u8 *arg1) {
    u8*arg1_c2;
    u8 *arg1_c;
    u8 *sp4;
    s32 sp10;
    s32 *sp14;
    s32 sp24;
    s8 *sp28;
    s32 *sp2C;
    s32 temp_r0_6;
    s32 temp_r0_9;
    s32 temp_r1_4;
    s32 temp_r1_4_c;
    s32 temp_r4_3;
    s32 temp_r7_3;
    s32 temp_r7_3_c;
    s32 temp_r8;
    s32 temp_r8_c;
    u32 temp_r0_3;
    u32 temp_r0_7;
    u32 temp_r1;
    u32 temp_r1_6;
    u32 temp_r1_2;
    u32 temp_r1_5;
    u32 temp_r7_2;
    u32 var_r4;
    u8 temp_r0;
    u8 temp_r0_8;
    u8 temp_r7;
    u8 temp_r7_c;
    u8 *temp_fp;
    u8 *temp_r0_5;
    u8 var_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r6;
    u8 *temp_r6_c;
    u8 *arg0_in_2;
    u8*a_59;
    s32 temp_r1_3;
    u8*a_25;
    u8 *at_4;
    s32*a_53;
    u8 *arg0_in;
    u8*a_89;
    u8*a_20;
    arg1_c2 = arg1;
    arg1_c = arg1_c2;
    u8 *arg1_c_s = arg1_c;
    if (M2C_FIELD(arg1_c_s, u8 *, 0xD) != 0) {
        return 0;
    }
    { u8 * rc = M2C_FIELD(arg1_c_s, u8 **, 0); temp_r6 = rc; }
    { s32 rc = M2C_FIELD(arg1_c, s32 *, 4); sp10 = rc; }
    temp_r6_c = temp_r6;
    arg0_in_2 = arg0;
    if ((temp_r1 = M2C_FIELD(arg0_in_2, u32 *, 0x4084)) < 0xAU) {
        temp_r1_2 = temp_r1 + 1;
        M2C_FIELD(arg0_in_2, u32 *, 0x4084) = temp_r1_2;
        a_59 = arg0_in_2;
        sub_DllBattle_00072080(a_59, temp_r1_2, 1);
    } else {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    M2C_FIELD(arg1_c, u8 *, 0xD) = 1U;
    if (((M2C_FIELD(arg0, u8 *, 0x18) != 5) || ((sp10 & 0xF) == 4)) && (!IsDead(temp_r6_c)) && (((sp10 & 0xF) == 6) || (sub_DllBattle_00072018(arg0 + 0x1000 + 0x20C, M2C_FIELD(temp_r6_c, u8 *, 0x19)) != 0xA))) {
        if (M2C_FIELD(temp_r6_c, s32 *, 0xA0) & 7) {
            if ((sp10 & 0xF) == 4) {
                temp_r0 = *(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0x10));
                if ((0 != temp_r0) && (temp_r0 != 1)) {
                    if ((temp_r0 != 2) && (3 != temp_r0)) {
                        goto block_18;
                    }
                    goto block_20;
                }
            }
block_18:
            if (M2C_FIELD(temp_r6_c, u8 *, 0x170) != 0) {
                u8 val = M2C_FIELD(temp_r6_c, u8 *, 0x19);
                Piece3(M2C_FIELD(arg0, s32 *, 0xC), val);
                a_25 = temp_r6_c;
                M2C_FIELD(a_25, u8 *, 0x170) = 0U;
            }
        } else {
block_20:
            temp_r7 = M2C_FIELD(arg1_c, s32 *, 4) & 0xF;
            temp_r0_2 = arg0 + 0x4000;
            sp14 = (s32 *) (temp_r0_2 + 0x37C);
            temp_r8 = sub_DllBattle_00070FD0(arg0);
            temp_r8_c = temp_r8;
            sub_DllBattle_000718D0(temp_r8_c);
            sub_DllBattle_0007180C(2, M2C_FIELD(temp_r6_c, u8 *, 0x19));
            temp_r7_c = temp_r7;
            sub_DllBattle_0007180C(0xC, temp_r7_c);
            sub_DllBattle_000716F0(arg0, 1);
            sub_DllBattle_000715CC();
            M2C_FIELD(temp_r0_2, s32 *, 0x37C) = temp_r8_c;
            {
                { u8 * rc = &M2C_FIELD(temp_r6_c, u8 *, 0x166); at_4 = rc; }
                *at_4 = (u8) (M2C_FIELD(temp_r6_c, u8 *, 0x166) | 1);
            }
            temp_r0_3 = sp10 & 0xF;
            switch (temp_r0_3) {
            default:
                break;
            case 6:
                if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0x10), u8 *, 1) != 3) {
block_34:
                    sub_DllBattle_000003A8(0, 0, 0);
                } else {
                    sub_DllBattle_0001CA90(arg0, M2C_FIELD(arg1_c, u8 *, 0xC), (u32) (sp10 << 0x19) >> 0x1D);
                }
                break;
            case 8:
                sub_DllBattle_000724F8(arg0, temp_r6_c);
                break;
            case 1:
                sp28 = (s8 *) (((u8 *) (arg0 + 0x4600)) + 0x76);
                if (M2C_FIELD(((u8 *) (arg0 + 0x4600)), u8 *, 0x76) == 0) {
                    sp24 = sub_DllBattle_00070FD0(arg0, arg1);
                    sp2C = sp14;
                    var_r4 = 0;
                    while ((u32) M2C_FIELD(arg0, u8 *, 0x108C) > var_r4) {
                        temp_r0_5 = arg0 + (var_r4 * 0x10);
                        if (((M2C_FIELD(temp_r0_5, s32 *, 0x10C0)) & 0xF) == 1) {
                            temp_r7_2 = (u32) ((M2C_FIELD(temp_r0_5, s32 *, 0x10C0)) << 8) >> 0x10;
                            if (temp_r7_2 != 0) {
                                temp_fp = M2C_FIELD(temp_r0_5, u8 **, 0x10BC);
                                if (sub_DllBattle_0006FB18(temp_fp, temp_r7_2, sub_DllBattle_0007A934(temp_fp, 0xC)) != 0) {
                                    sp4 = arg0;
                                    sub_DllBattle_000718D0();
                                    sub_DllBattle_0007126C(2, M2C_FIELD(temp_fp, u8 *, 0x19));
                                    sub_DllBattle_0007126C(0x12, temp_r7_2);
                                    sub_DllBattle_000716F0(sp4, 0x15);
                                    sub_DllBattle_000715CC();
                                    sub_DllBattle_0006E0C4(temp_fp, temp_r7_2);
                                }
                            }
                        }
                        var_r4 += 1;
                    }
                    *sp2C = sp24;
                    *sp28 = 1;
                }
                M2C_FIELD(arg0, s8 *, 0x4378) = sub_DllBattle_0001D9F8(arg0, temp_r6_c);
                temp_r1_4 = M2C_FIELD(arg1_c, s32 *, 8);
                temp_r1_4_c = temp_r1_4;
                a_53 = &sp10;
                sub_DllBattle_0001BC48(arg0, temp_r6_c, a_53, (u32) (temp_r1_4_c << 0xA) >> 0xA, ((u32) (temp_r1_4_c << 8) >> 0x18) - 7);
                break;
            case 2:
                temp_r4 = arg0 + 0x4400;
                temp_r4_2 = temp_r4 + 0x264;
                u8 * word0 = (u8 *) ((u8 *) ((u32) (sp10 << 0x19) >> 0x1D));
                u8 * word1 = (u8 *) (temp_r4_2);
                M2C_FIELD(&sp4, u8 **, 0) = word0;
                M2C_FIELD(&sp4, u8 **, 4) = word1;
                if ((temp_r0_6 = sub_DllBattle_0002ED6C(arg0 + 0x4000 + 0x328, arg0, temp_r6_c, (u32) (sp10 << 9) >> 0x10, (u32) (sp10 * 2) >> 0x18)) != 1) {
                    if (temp_r0_6 == 2) {
                        sub_DllBattle_00025800(arg0, sub_DllBattle_0007A770(M2C_FIELD(temp_r6_c, u8 *, 0x19)));
                        if (M2C_FIELD(temp_r4_2, u8 *, 1) != 0) {
                            sub_DllBattle_00071F78(M2C_FIELD(arg0, s32 *, 0xC), 0x50, M2C_FIELD(temp_r4, u8 *, 0x264), M2C_FIELD(temp_r4_2, s8 *, 2), temp_r0_6);
                        }
                    }
                } else if (sub_DllBattle_0006DDDC(arg0, temp_r6_c, 1, 1) != 0) {
block_51:
                    var_r0 = 5;
block_52:
                    M2C_FIELD(arg0, u8 *, 0x18) = var_r0;
                }
                break;
            case 3:
                sub_DllBattle_0001E45C(arg0, temp_r6_c, (u32) (sp10 << 0x16) >> 0x1D);
                sub_DllBattle_0007224C(arg0);
                break;
            case 4:
                if (!(sub_DllBattle_0007493C(arg0, temp_r6_c) == 0)) {
                    goto block_51;
                } else {
                }
                break;
            case 9:
                var_r0 = 4;
                goto block_52;
            case 5:
                temp_r0_7 = sub_DllBattle_0007A770(M2C_FIELD(temp_r6_c, u8 *, 0x19));
                temp_r7_3 = M2C_FIELD(arg0, s32 *, 8);
                temp_r7_3_c = temp_r7_3;
                if (temp_r0_7 >= 4U) {
                    sub_DllBattle_000003A8(0, 0, 0);
                }
                temp_r0_8 = sub_DllBattle_00076090(temp_r7_3_c + (temp_r0_7 * 0x1C) + 4, temp_r6_c);
                if ((temp_r0_8 != 0) && (temp_r0_8 != 2)) {
                    goto block_34;
                }
                s32 r_ = sub_DllBattle_0006DBB8(arg0, temp_r0_7, temp_r0_8, 1, 0);
                Piece1(r_, M2C_FIELD(temp_r6_c, u8 *, 0x19));
                sub_DllBattle_0006DAA8(arg0, temp_r0_7, temp_r0_8, 1);
                break;
            case 7:
                Piece2(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(temp_r6_c, u8 *, 0x19));
                break;
            }
            temp_r0_9 = sp10 & 0xF;
            if ((temp_r0_9 != 1) && (temp_r0_9 != 2)) {
            } else {
                M2C_FIELD(temp_r6_c, u8 *, 0x166) = (u8) (M2C_FIELD(temp_r6_c, u8 *, 0x166) | 2);
                M2C_FIELD(temp_r6_c, u8 *, 0x169) = (u8) (M2C_FIELD(temp_r6_c, u8 *, 0x169) | 1);
                s32 val_2 = M2C_FIELD(arg0, s32 *, 0xC);
                sub_DllBattle_00071F78(val_2, 0x1B, M2C_FIELD(temp_r6_c, u8 *, 0x19), 0, temp_r0_8);
            }
            if (M2C_FIELD(arg0, u8 *, 0x18) != 5) {
                temp_r4_3 = sub_DllBattle_00070FD0(sp14);
                sub_DllBattle_000718D0(arg0);
                s32 r_ = sub_DllBattle_0007180C(2, M2C_FIELD(temp_r6_c, u8 *, 0x19));
                sub_DllBattle_0007180C(0xC, r_);
                sub_DllBattle_000716F0(arg0, 2);
                sub_DllBattle_000715CC();
                *sp14 = temp_r4_3;
            }
        }
    }
    temp_r1_5 = M2C_FIELD(arg0, u32 *, 0x4084);
    arg0_in = arg0;
    if (temp_r1_5 != 0) {
        temp_r1_6 = temp_r1_5 - 1;
        a_89 = arg0_in;
        M2C_FIELD(a_89, u32 *, 0x4084) = temp_r1_6;
        a_20 = arg0_in;
        sub_DllBattle_00072080(a_20, temp_r1_6, 0);
    } else {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return sp10 & 0xF;
}
