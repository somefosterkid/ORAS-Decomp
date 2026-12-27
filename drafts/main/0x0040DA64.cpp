//@flags: fpreg
//! 0x0040DA64 sub_main_0040DA64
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


extern "C" s32 sub_main_0015EBE0(void* p, u32 n, s32, s32);
extern "C" s32 sub_main_0040EC4C(s32 *, s32);
extern "C" s32 sub_main_0040ED94(s32 *, s32);
extern "C" s32 sub_main_0040EED4(s32 *, s32);
extern "C" s32 sub_main_0040F030(s32 *);
extern "C" s32 sub_main_00410188(u8 *, s32 * *);
extern "C" s32 sub_main_00410E9C(u8 *);
extern "C" s32 sub_main_00410FC4(s32 *);
extern "C" u64 sub_main_00411FE0(...);
extern "C" s32 sub_main_00412B28(s32 *, s32 *, int);
extern "C" s32 sub_main_00412D6C(s32 *, int, s32 *, int);
extern "C" s32 sub_main_00412E54(s32 *, int, s32 *, s32 *);
extern "C" s32 sub_main_00415B3C(s32 *);
extern "C" s32 sub_main_00415F28(s32 *, s32 *, int);
extern "C" s32 sub_main_004174E0(s32 *, s32 * *);
extern "C" s32 sub_main_004177CC(s32 *, int);
extern "C" s32 sub_main_004177F4(s32 *, s32 * *, int);
extern "C" s32 sub_main_00417904(s32 *, int);
extern "C" s32 sub_main_0041797C(s32 * *);
extern "C" s32 sub_main_004179BC(s32 * *, s32);
extern "C" s32 sub_main_004E5FAC(u8 *, s32);
extern "C" u8 *sub_main_004E5FE0(s32);
extern "C" s32 *sub_main_004E600C(...);
extern "C" s32 *sub_main_004E6230(u8 *);
extern "C" s32 sub_main_004E69E4(s32 *);
extern "C" s32 sub_main_004E6AF0(...);


























extern u8 data_0062F264;

static __forceinline void Call1(s32 * a0, const s32 &a1, s32 * a2, s32 * a3) { sub_main_00412E54(a0, a1, a2, a3); }
extern "C" void sub_main_0040DA64(s32 *arg0, u8 *arg1, s32 af_p2, s32 af_p3) {
    u8 *arg1_c = arg1;
    s32 *spEC;
    s32 *arg0_c = arg0;
    s32 *arg0_c_s = arg0_c;
    s32 *sp0;
    s32 sp4;
    u8 sp8;
    s32 spF0;
    u32 sp148;
    s32 *sp14C;
    s32 *temp_r7_2;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1;
    s32 temp_r1_5;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r7;
    s32 temp_r7_c2;
    s32 temp_r7_c;
    u64 temp_ret;
    u64 temp_ret_2;
    s32 temp_sl;
    s32 var_r0;
    s32 var_r1;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r7;
    s32 var_sb;
    u8 *temp_r0;
    u8 *temp_r0_4;
    u8 *sp8_at = &sp8;
    u8 * sp8_at_in = sp8_at;
    sub_main_0015EBE0(sp8_at_in, 0xE2, af_p2, af_p3);
    var_r4 = 0;
    goto loop_24;
block_1:
    if (data_0062F264 == 0) {
        temp_r7 = sub_main_004E5FAC(arg1_c, var_r4);
        temp_r7_c2 = temp_r7;
        temp_r7_c = temp_r7_c2;
        spEC = sub_main_004E600C(temp_r7);
        temp_r0 = sub_main_004E5FE0(temp_r7_c);
        if (M2C_FIELD(temp_r0, s32 *, 0xC) & 1) {
            sp14C = sub_main_004E6230(temp_r0);
            sp0 = (s32 *) (&sp14C);
            sp4 = 1;
            const s32 &k = 0x2C;
            sub_main_00412D6C(&spF0, k, arg0_c_s, 1);
            temp_ret = sub_main_00411FE0(arg0_c, &spF0, &sp148);
            temp_r0_2 = (u32) temp_ret;
            temp_r1 = (u32) (temp_ret >> 32);
            if (sp148 == 0) {
                goto block_6;
            }
            if ((temp_r0_2 | temp_r1) != 0) {
                goto block_6;
            }
            sub_main_0040F030(&spF0);
            sub_main_00417904(&spF0, 1);
            sp0 = sub_main_004E6230(temp_r0);
            sub_main_004174E0(&spF0, &sp0);
            sp0 = sub_main_004E6230(temp_r0);
            sub_main_004177F4(&spF0, &sp0, 1);
            sub_main_004177CC(&spF0, 1);
            sub_main_00412B28(arg0_c, &spF0, 1);
            sub_main_00410E9C(temp_r0);
        }
block_6:
        if (sub_main_004E6AF0(spEC) != 0) {
            sp0 = 0;
            Call1(&spF0, 0x2C, arg0_c, spEC);
            temp_ret_2 = sub_main_00411FE0(arg0_c, &spF0, (u8 *) &sp4);
            temp_r1_2 = (u32) (temp_ret_2 >> 32);
            temp_r0_3 = (u32) temp_ret_2;
            if (sp4 != 0) {
                if ((temp_r0_3 | temp_r1_2) != 0) {
                    goto block_10;
                }
                sub_main_00415F28(arg0_c, spEC, 1);
                sub_main_00410FC4(spEC);
            }
        }
block_10:
        sp0 = sub_main_004E600C(temp_r7_c);
        temp_r0_4 = sub_main_004E5FE0(temp_r7_c);
        if (!(M2C_FIELD(temp_r0_4, s32 *, 0xC) & 1)) {
            goto block_15;
        }
        if (sub_main_004E6AF0(sp0) != 0) {
            if (!(M2C_FIELD(temp_r0_4, s32 *, 0xC) & 1)) {
                goto block_15;
            }
        } else {
            s32 h5 = temp_r7_c;
            sub_main_0040EC4C(arg0_c, h5);
            goto block_21;
block_15:
            if (sub_main_004E6AF0(sp0) == 0) {
                goto block_21;
            }
            sp0 = arg0_c;
            temp_r0_5 = sub_main_004E69E4(sub_main_004E600C(temp_r7_c));
            if (temp_r0_5 != 1) {
                if (temp_r0_5 == 2) {
                    goto block_20;
                }
                goto block_21;
            }
            sub_main_0040EED4(sp0, temp_r7_c);
            goto block_21;
block_20:
            sub_main_0040ED94(sp0, temp_r7_c);
        }
block_21:
        temp_r7_2 = sub_main_004E600C(temp_r7_c);
        if (sub_main_004E6AF0(temp_r7_2) != 0) {
            u32 h4 = sub_main_00415B3C(temp_r7_2) - 0x64;
            temp_r0_6 = h4;
            temp_r1_3 = temp_r0_6 + ((u32) (temp_r0_6 >> 0x1F) >> 0x1D);
            u8 *bit_p = &sp8 + (temp_r1_3 >> 3);
            *bit_p = (u8) (*bit_p | (1 << (temp_r0_6 - (temp_r1_3 & ~7))));
        }
        var_r4 += 1;
loop_24:
        if ((s32) M2C_FIELD(arg1_c, s32 *, 8) > var_r4) {
            goto block_1;
        }
        var_r4_2 = 0;
        var_sb = 0;
        var_r7 = 0;
loop_26:
        temp_r1_4 = var_r4_2 + ((u32) (var_r4_2 >> 0x1F) >> 0x1D);
        s32 temp_r1_4_in = temp_r1_4;
        s32 h2 = *(&sp8 + (temp_r1_4_in >> 3)) & (1 << (var_r4_2 - (temp_r1_4_in & ~7)));
        if (h2) {
            var_r4_2 += 1;
        } else {
            goto block_32;
        }
block_29:
        if (var_r4_2 < 0x383) {
            goto loop_26;
        }
        sub_main_0041797C(&sp0);
        sub_main_004179BC(&sp0, var_sb);
        sub_main_00410188(arg1_c, &sp0);
    }
    return;
block_32:
    var_r0 = 1;
    s32 h1 = (s32) (var_r4_2 + 1);
    if (!(h1 >= 0x383)) {
loop_33:
        temp_r1_5 = var_r4_2 + var_r0;
        u32 h0 = (u32) (temp_r1_5 >> 0x1F);
        u32 h3 = temp_r1_5 + (h0 >> 0x1D);
        temp_r2 = h3;
        if (*(&sp8 + (temp_r2 >> 3)) & (1 << (temp_r1_5 - (temp_r2 & ~7)))) {
            goto block_35;
        }
        var_r0 += 1;
        if ((s32) (var_r4_2 + var_r0) < 0x383) {
            goto loop_33;
        }
    }
block_35:
    temp_sl = var_r4_2 + var_r0;
    var_r1 = 0;
    if (temp_sl == 0x383) {
loop_36:
        temp_r3 = var_r1 + ((u32) (var_r1 >> 0x1F) >> 0x1D);
        s32 temp_r3_in = temp_r3;
        if (*(&sp8 + (temp_r3_in >> 3)) & (1 << (var_r1 - (temp_r3_in & ~7)))) {
            goto block_38;
        }
        var_r1 += 1;
        if (var_r1 < 0x383) {
            goto loop_36;
        }
    }
block_38:
    temp_r0_7 = var_r0 + var_r1;
    if (!(temp_r0_7 <= var_r7)) {
        var_sb = var_r4_2;
        var_r7 = temp_r0_7;
    }
    var_r4_2 = temp_sl;
    goto block_29;
}
