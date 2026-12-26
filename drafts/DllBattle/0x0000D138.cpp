//@flags: fpreg
//! DllBattle:0x0000D138 sub_DllBattle_0000D138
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000003E0(u8 *, u32);
extern "C" s32 sub_DllBattle_00000408(s32, s32 *);
extern "C" s32 sub_DllBattle_00000410(s32, s32 *);
extern "C" s32 sub_DllBattle_00000490(int);
extern "C" s32 sub_DllBattle_00000498(s32);
extern "C" s32 sub_DllBattle_00005E64(u8 *, u8 *, u8, u8 *);
extern "C" s32 sub_DllBattle_00006F18(u8 *, u8 *, u8 *);
extern "C" s32 sub_DllBattle_0000E0B4(u8 *, u8 *, u8 * *);
extern "C" s32 sub_DllBattle_00076090(u8 *, u8 *);
extern "C" s32 sub_DllBattle_0007611C(u8 *, int);
extern "C" s32 sub_DllBattle_000768C8(u8 *, u8, u8);
extern "C" u16 sub_DllBattle_00077808(void);
extern "C" u8 sub_DllBattle_00078024(u8 *, s32, u8 *, int);
extern "C" s8 sub_DllBattle_0007969C(u8 *, s32, u8);
extern "C" s32 sub_DllBattle_00079B48(u8 *, u16, u8, int);
extern "C" s32 sub_DllBattle_0007A01C(u8 *, u8 *, u8 *);
extern "C" s32 sub_DllBattle_0007A5C4(u8 *, u8 *, s32);
extern "C" s32 sub_DllBattle_0007A6C0(u8 *);
extern "C" u32 sub_DllBattle_0007A770(u8);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);
extern "C" s32 sub_DllBattle_000A9430(u8 *);
extern "C" s32 sub_DllBattle_000A94F0(u8 *);
























extern u8 data_DllBattle_000DB25B[];
extern s32 data_DllBattle_001092B0;
extern s32 data_DllBattle_00109300;

extern "C" s32 sub_DllBattle_0000D138(u8 *arg0, s32 *arg1) {
    u8 *spC;
    u8 *sp4;
    u8 sp8[2];
    u8 sp0;
    u8 *sp14;
    u8 *sp14_c;
    s32 sp18;
    u8 *sp28;
    s32 temp_r0;
    s32 temp_r0_16;
    s32 temp_r0_16_c2;
    s32 temp_r0_16_c;
    s32 temp_r0_2;
    s32 temp_r0_6;
    s32 temp_r4_2;
    s32 temp_r4_4;
    s32 temp_r8;
    s32 temp_sl;
    s32 var_r0_6;
    s32 var_r2_2;
    s32 var_r2_2_c;
    s8 temp_r0_12;
    u16 temp_r6;
    u16 temp_r7;
    u16 var_r1_2;
    u32 temp_r0_5;
    u32 temp_r0_5_c;
    u32 var_r0;
    u32 var_r1;
    u32 var_r2_3;
    u32 var_r6;
    u8 *temp_r0_11;
    u8 *temp_r0_18;
    u8 *var_r1_3;
    u8 temp_ip;
    u8 temp_r0_15;
    u8 temp_r0_19;
    u8 temp_r0_3;
    u8 temp_r0_9;
    u8 temp_r2;
    u8 temp_r4_3;
    u8 temp_r4_5;
    u8 temp_r5;
    u8 temp_r6_2;
    u8 temp_r6_3;
    u8 temp_r6_5;
    u8 temp_sb;
    u8 temp_sb_2;
    u8 var_r0_7;
    u8 var_r2;
    u8 var_r3;
    u8 var_r7;
    u8 *temp_fp;
    u8 *temp_fp_2;
    u8 *temp_r0_10;
    u8 *temp_r0_13;
    u8 *temp_r0_14;
    u8 *temp_r0_17;
    u8 *temp_r0_4;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_4;
    u8 *temp_r4;
    u8 *temp_r6_4;
    u8 *temp_r6_6;
    u8 *temp_r7_2;
    u8 *temp_r8_2;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_5;
    if (!(M2C_FIELD(arg0, u8 **, 0x1C8) != 0)) {
        sub_DllBattle_000003B8(0, 0, 0);
    }
    temp_r0 = *arg1;
    var_r7 = 0;
    switch (temp_r0) {
    case 0:
        {
            goto block_7;
        }
        break;
    case 1:
        {
            goto block_10;
        }
        break;
    case 2:
        {
            goto block_60;
        }
        break;
    }
    if (temp_r0 != 3) {
        return 0;
    }
    goto block_92;
block_7:
    sub_DllBattle_0007611C(arg0 + 0x1D4, -1);
    M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x10) = sub_DllBattle_00000490(0x100);
    var_r0 = 0;
    M2C_FIELD(arg0, u8 *, 0xBD) = 0U;
loop_8:
    temp_r1 = arg0 + (var_r0 * 4);
    var_r0 += 1;
    M2C_FIELD(temp_r1, s32 *, 0xF4) = 0;
    if (var_r0 < 0xAU) {
        goto loop_8;
    }
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s8 *, 0x9C) = 0;
    M2C_FIELD(arg0, u8 *, 0x9F) = (u8) (M2C_FIELD(arg0, u8 *, 0x9F) & ~0x40);
    *arg1 = 1;
block_10:
    if ((u32) M2C_FIELD(arg0, u8 *, 0xBD) >= (u32) M2C_FIELD(arg0, u8 *, 0xBC)) {
        goto block_75;
    }
    sub_DllBattle_0007A6C0(arg0);
    if (!(sub_DllBattle_0007A934(M2C_FIELD(arg0, u8 **, 0xC), 0xD) != 0)) {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), s32 *, 0) = 0;
        goto block_74;
    }
    if (sub_DllBattle_0007A5C4(arg0, M2C_FIELD(arg0, u8 **, 0xC), M2C_FIELD((arg0 + 0xC), s32 *, 4)) != 0) {
        goto block_74;
    }
    temp_r0_2 = sub_DllBattle_00006F18(arg0, M2C_FIELD(arg0, u8 **, 0xC), M2C_FIELD(arg0, u8 **, 0xB8));
    if (temp_r0_2 != 0) {
        temp_r1_2 = M2C_FIELD(arg0, u8 **, 0xB8);
        temp_r0_3 = M2C_FIELD(arg0, u8 *, 0xBD);
        if (!((u32) M2C_FIELD(temp_r1_2, u8 *, 0x18) <= (u32) temp_r0_3)) {
            temp_r0_4 = ((u8 **) temp_r1_2)[temp_r0_3];
            if (temp_r0_4 == 0) {
                goto block_22;
            }
            { u8 rc = M2C_FIELD(temp_r0_4, u8 *, 0x19); temp_sb = rc; }
            temp_r0_5 = sub_DllBattle_0007A770(temp_sb);
            temp_r0_5_c = temp_r0_5;
            if (!(temp_r0_5_c < 4U)) {
                sub_DllBattle_000003B8(0, 0, 0);
            }
            temp_r0_6 = temp_sb - *(data_DllBattle_000DB25B + temp_r0_5_c);
            if (temp_r0_6 < 0) {
                goto block_22;
            }
            if ((u32) temp_r0_6 >= 6U) {
                goto block_22;
            }
            var_r7 = (u8) temp_r0_6;
        } else {
block_22:
            sub_DllBattle_000003A8(0, 0, 0);
        }
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), s32 *, 0) = (s32) (((2 | (temp_r0_2 << 7)) & ~0x70) | (0x70 & (var_r7 * 0x10)));
        goto block_74;
    }
    if (*M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0x10) == 0) {
    } else if (sub_DllBattle_00005E64(arg0, M2C_FIELD(arg0, u8 **, 0xC), M2C_FIELD(arg0, u8 *, 0xBD), &sp0) == 0) {
    } else {
        sub_DllBattle_000768C8(M2C_FIELD(arg0, u8 **, 0x10), M2C_FIELD(arg0, u8 *, 0xBD), sp0);
        goto block_74;
    }
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0x10), u8 *, 1) == 3) {
        sp8[0] = 0;
        temp_r0_7 = M2C_FIELD(arg0, u8 **, 0xB8);
        var_r6 = 1;
        if (!((u32) M2C_FIELD(temp_r0_7, u8 *, 0x18) <= 1U)) {
            var_r0_2 = M2C_FIELD(temp_r0_7, u8 **, 4);
        } else {
            var_r0_2 = 0;
        }
        if (!(sub_DllBattle_0007A934(var_r0_2, 0xD) == 0)) {
            {
                s8 *at_7 = &M2C_FIELD(sp8, s8 *, 0x1);
                *at_7 = 1;
            }
            var_r6 = 2;
        }
        { u8 * rc = M2C_FIELD(arg0, u8 **, 0xB8); temp_r0_8 = rc; }
        u32 val = (u32) M2C_FIELD(temp_r0_8, u8 *, 0x18);
        if (!(val <= 2U)) {
            var_r0_3 = M2C_FIELD(temp_r0_8, u8 **, 8);
        } else {
            var_r0_3 = 0;
        }
        if (!(sub_DllBattle_0007A934(var_r0_3, 0xD) == 0)) {
            (&sp8[0])[var_r6] = 2;
            var_r6 += 1;
        }
        if (var_r6 <= 1U) {
            goto block_49;
        }
        temp_r0_9 = (&sp8[0])[sub_DllBattle_000003E0(arg0 + 0x68, var_r6)];
        if (temp_r0_9 == 0) {
            goto block_49;
        }
        if (!(temp_r0_9 != 1)) {
            var_r1 = 1;
        } else if (!(temp_r0_9 == 2)) {
            var_r1 = 0;
        } else {
            var_r1 = 2;
        }
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), s32 *, 0) = (s32) ((0x70 & (temp_r0_9 * 0x10)) | 6);
        temp_r0_10 = M2C_FIELD(arg0, u8 **, 0xB8);
        if (!((u32) M2C_FIELD(temp_r0_10, u8 *, 0x18) <= var_r1)) {
            var_r0_4 = ((u8 **) temp_r0_10)[var_r1];
        } else {
            var_r0_4 = 0;
        }
        M2C_FIELD(arg0, u8 **, 0xC) = var_r0_4;
        temp_r0_11 = M2C_FIELD(arg0, u8 **, 0x14);
        *temp_r0_11 += 1;
        M2C_FIELD(arg0, u8 **, 0x10) = (u8 *) (M2C_FIELD(arg0, u8 **, 0x10) + 4);
    }
block_49:
    if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x80) & 7)) {
        if (sub_DllBattle_0007A01C(arg0, M2C_FIELD(arg0, u8 **, 0xC), M2C_FIELD(arg0, u8 **, 0x10)) != 0) {
            goto block_74;
        }
        if (!(sub_DllBattle_0000E0B4(arg0, M2C_FIELD(arg0, u8 **, 0xC), &spC) == 4)) {
            temp_r6_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 *, 0x19);
            temp_r0_12 = sub_DllBattle_0007969C(M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, s32 *, 8), temp_r6_3);
            temp_r4 = M2C_FIELD(arg0, u8 **, 0x1C8);
            M2C_FIELD(temp_r4, u8 *, 0xC0) = temp_r6_3;
            M2C_FIELD(temp_r4, s8 *, 0xC2) = temp_r0_12;
            temp_r8 = M2C_FIELD(temp_r4, s32 *, 8);
            if (!((u32) temp_r6_3 < 0x18U)) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            temp_r8_2 = (u8 *) (temp_r8 + (temp_r6_3 * 4));
            if (!(M2C_FIELD(temp_r8_2, s32 *, 0x84) != 0)) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) M2C_FIELD(temp_r8_2, s32 *, 0x84);
            M2C_FIELD(temp_r4, s8 *, 0xC1) = (s8) sub_DllBattle_0007A770(temp_r6_3);
            M2C_FIELD(temp_r4, u8 *, 0x27C) = 0U;
            M2C_FIELD(temp_r4, u32 *, 0xC8) = 0U;
            M2C_FIELD(temp_r4, u8 **, 0x198) = spC;
            M2C_FIELD(temp_r4, s32 *, 0x274) = (s32) M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x10);
            M2C_FIELD(temp_r4, s8 *, 0xCC) = 0;
            M2C_FIELD(temp_r4, u8 *, 0x27D) = 0U;
            *arg1 = 2;
            goto block_75;
        }
        sp28 = M2C_FIELD(arg0, u8 **, 0x10);
        temp_fp = M2C_FIELD(arg0, u8 **, 0);
        temp_r6_4 = M2C_FIELD(arg0, u8 **, 0xC);
        temp_r4_2 = M2C_FIELD(arg0, s32 *, 8);
        sub_DllBattle_00000408(M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x54), &sp18);
        temp_r4_3 = sub_DllBattle_00078024(temp_fp, temp_r4_2, temp_r6_4, 0xA5U);
        sub_DllBattle_00000410(M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x54), &sp18);
        var_r0_5 = sp28;
        var_r2 = temp_r4_3;
        var_r1_2 = 0xA5;
    } else {
        temp_r7 = sub_DllBattle_00077808();
        temp_r6 = temp_r7;
        s32 ahead = M2C_FIELD(arg0, s32 *, 8);
        spC = M2C_FIELD(arg0, u8 **, 0);
        temp_sl = ahead;
        sp4 = M2C_FIELD(arg0, u8 **, 0xC);
        sub_DllBattle_00000408(M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x54), &sp18);
        temp_r6_2 = sub_DllBattle_00078024(spC, temp_sl, M2C_FIELD(arg0, u8 **, 0xC), temp_r6);
        sub_DllBattle_00000410(M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x54), &sp18);
        var_r0_5 = M2C_FIELD(arg0, u8 **, 0x10);
        var_r2 = temp_r6_2;
        var_r1_2 = temp_r7;
    }
block_59:
    sub_DllBattle_00079B48(var_r0_5, var_r1_2, var_r2, 0);
    goto block_74;
block_60:
    temp_r1_4 = M2C_FIELD(arg0, u8 **, 0x1C8);
    var_r0_6 = 1;
    if ((u32) M2C_FIELD(temp_r1_4, u32 *, 0xC8) >= 0xFU) {
        return 0;
    }
    temp_r2 = M2C_FIELD(temp_r1_4, u8 *, 0x18);
    switch (temp_r2) {
    case 1:
    case 2:
        var_r0_6 = sub_DllBattle_000A9430(temp_r1_4);
        goto block_71;
    case 0:
    case 3:
    case 4:
        var_r0_6 = sub_DllBattle_000A94F0(temp_r1_4);
    default:
block_71:
        switch (var_r0_6) {
        case 0:
            temp_r0_13 = M2C_FIELD(arg0, u8 **, 0x1C8);
            if (M2C_FIELD(temp_r0_13, u8 *, 0x27C) == 0) {
                break;
            }
            temp_r0_14 = M2C_FIELD(arg0, u8 **, 0x10);
            M2C_FIELD(temp_r0_14, s32 *, 0) = (s32) ((M2C_FIELD(temp_r0_14, s32 *, 0) & ~0xF) | 4);
block_74:
            *arg1 = 3;
        default:
block_75:
            return 0;
        }
        if (!(M2C_FIELD(temp_r0_13, u8 *, 0x7D) == 0)) {
            temp_r6_5 = M2C_FIELD(temp_r0_13, u8 *, 0x278);
            temp_sb_2 = M2C_FIELD(temp_r0_13, u8 *, 0x279);
            if (*M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0x10) == 0) {
                break;
            }
            temp_r0_15 = M2C_FIELD(arg0, u8 *, 0x90);
            if ((u32) temp_r0_15 >= 4U) {
                goto block_82;
            }
            if (*((u8 *)&data_DllBattle_00109300 + temp_r0_15) != 0) {
                break;
            }
        } else {
            sp14 = M2C_FIELD(arg0, u8 **, 0x10);
            u8 * sp14_in = sp14;
            sp14_c = sp14_in;
            temp_fp_2 = M2C_FIELD(arg0, u8 **, 0);
            temp_r6_6 = M2C_FIELD(arg0, u8 **, 0xC);
            temp_r4_4 = M2C_FIELD(arg0, s32 *, 8);
            sub_DllBattle_00000408(M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x54), &sp18);
            temp_r4_5 = sub_DllBattle_00078024(temp_fp_2, temp_r4_4, temp_r6_6, 0xA5U);
            sub_DllBattle_00000410(M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x54), &sp18);
            var_r0_5 = sp14_c;
            var_r2 = temp_r4_5;
            var_r1_2 = 0xA5;
            goto block_59;
block_82:
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if (sub_DllBattle_00000498(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0)) == 0) {
            break;
        }
        if (M2C_FIELD(arg0, u8 *, 0x9F) & 0x40) {
            break;
        }
        temp_r0_16 = sub_DllBattle_00076090(M2C_FIELD(arg0, u8 **, 0xB8), M2C_FIELD(arg0, u8 **, 0xC));
        temp_r0_16_c2 = temp_r0_16;
        temp_r0_16_c = temp_r0_16_c2;
        if (temp_r0_16_c < 0) {
            break;
        }
        temp_r0_17 = M2C_FIELD(arg0, u8 **, 0x10);
        var_r2_2 = M2C_FIELD(temp_r0_17, s32 *, 0);
        var_r2_2_c = var_r2_2;
        if (!((var_r2_2_c & 0xF) != 1)) {
            var_r2_2_c &= ~0x10000000;
        }
        M2C_FIELD(temp_r0_17, s32 *, 0) = (s32) ((0xF0 & ((u8) temp_r0_16_c * 0x10)) | 8);
        temp_r0_18 = M2C_FIELD(arg0, u8 **, 0x14);
        *temp_r0_18 += 1;
        M2C_FIELD(temp_r0_17, s32 *, 4) = var_r2_2_c;
        {
            u8 * *at_2 = &M2C_FIELD(arg0, u8 **, 0x10);
            *at_2 = (u8 *) (temp_r0_17 + 4);
        }
        M2C_FIELD(arg0, u8 *, 0x9F) = (u8) (M2C_FIELD(arg0, u8 *, 0x9F) | 0x40);
        break;
    }
    temp_r7_2 = M2C_FIELD(arg0, u8 **, 0xC);
    if (!((u32) M2C_FIELD(temp_r7_2, u8 *, 0x152) > (u32) temp_r6_5)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    var_r2 = temp_sb_2;
    var_r1_2 = M2C_FIELD((temp_r7_2 + (temp_r6_5 * 0xE)), u16 *, 0x11C);
    var_r0_5 = M2C_FIELD(arg0, u8 **, 0x10);
    goto block_59;
block_92:
    temp_ip = M2C_FIELD(arg0, u8 *, 0xBC);
    temp_r0_19 = M2C_FIELD(arg0, u8 *, 0xBD) + 1;
    M2C_FIELD(arg0, u8 *, 0xBD) = temp_r0_19;
    if (!((u32) temp_ip <= (u32) temp_r0_19)) {
        *arg1 = 1;
        goto block_75;
    }
    var_r0_7 = 0;
    if (temp_ip != 0) {
        var_r1_3 = arg0 + 0x97;
        if (!(!(temp_ip & 1))) {
            var_r1_3 += 1;
            var_r0_7 = *var_r1_3;
        }
        var_r2_3 = temp_ip >> 1;
        var_r3 = 0;
        if (var_r2_3 != 0) {
loop_98:
            temp_r5 = M2C_FIELD(var_r1_3, u8 *, 1);
            var_r1_3 += 2;
            var_r2_3 -= 1;
            var_r0_7 += temp_r5;
            var_r3 += *var_r1_3;
            if (var_r2_3 != 0) {
                goto loop_98;
            }
        }
        var_r0_7 += var_r3;
    }
    {
        u8 * *at = &M2C_FIELD(arg0, u8 **, 0xA8);
        *at = (u8 *) (arg0 + 0xF4);
    }
    M2C_FIELD((arg0 + 0xA8), s32 *, 4) = (s32) ((var_r0_7 + temp_ip) * 4);
    return 1;
}
