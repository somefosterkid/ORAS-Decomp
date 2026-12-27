//! DllPorocCase:0x00005214 sub_DllPorocCase_00005214
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_Obj74P.h"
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


extern "C" u8 *sub_DllPorocCase_0000043C(void);
extern "C" s32 sub_DllPorocCase_00000544(s32, s32);
extern "C" s32 sub_DllPorocCase_0000065C(s32 *, u8);
extern "C" s32 sub_DllPorocCase_000006F4(int, int, int, s32);
extern "C" s32 sub_DllPorocCase_000007B4(...);
extern "C" s32 sub_DllPorocCase_000007BC(void);
extern "C" s32 sub_DllPorocCase_000007C4(s32);
extern "C" s32 sub_DllPorocCase_000007CC(int, s32, s32, int, s32 *);
extern "C" s32 *sub_DllPorocCase_000007D4(...);
extern "C" s32 sub_DllPorocCase_000007DC(s32 *, u8, u32);
extern "C" s32 sub_DllPorocCase_000007E4(int);
extern "C" s32 sub_DllPorocCase_000007EC(...);
extern "C" s32 sub_DllPorocCase_000007F4(...);
extern "C" s32 sub_DllPorocCase_0000470C(...);
extern "C" s32 sub_DllPorocCase_000085E0(...);
extern "C" s32 sub_DllPorocCase_00008688(s32);
extern "C" s32 sub_DllPorocCase_0000887C(u8 *);
extern "C" s32 sub_DllPorocCase_00008CA8(u8 *, int);
extern "C" s32 sub_DllPorocCase_00008E34(u8 *, int);
extern "C" s8 sub_DllPorocCase_000095D0(u8 *);
extern "C" s32 sub_DllPorocCase_0000A624(u8 *, int);





















extern s32 data_DllPorocCase_000149F0;

static __forceinline s32 Step1(u8 *arg0, u8 * &temp_r0_10) {
    s32 temp_r3_2;
    {
        u8 * c216_0 = M2C_FIELD(arg0, u8 **, 0x308);
        temp_r0_10 = M2C_FIELD(c216_0, u8 **, 0x74);
    }
    temp_r3_2 = sub_DllPorocCase_00000544(M2C_FIELD(temp_r0_10, s32 *, 0xEC), M2C_FIELD(temp_r0_10, s32 *, 0xF0));
    return temp_r3_2;
}
extern "C" s32 sub_DllPorocCase_00005214(u8 *arg0) {
    s32 sp10[1];
    s32 sp12;
    s32 sp14;
    s32 sp16;
    s32 sp18;
    s32 *sp0;
    s32 sp8[2];
    s16 *temp_r1_5;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r3_c;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r8;
    s32 var_sl;
    s8 temp_r0;
    s8 temp_r0_4;
    s8 temp_r0_8;
    s8 temp_r1;
    s8 temp_r1_2;
    s8 temp_r1_3;
    s8 temp_r1_4;
    s8 temp_r1_7;
    s8 var_r0;
    u32 var_r7;
    s8 var_r0_2;
    u32 var_r0_3;
    u32 var_r4;
    u8 temp_r6_2;
    u8 *temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r0_12;
    u8 *temp_r0_13;
    u8 *temp_r0_14;
    u8 *temp_r0_15;
    u8 *temp_r0_16;
    u8 *temp_r0_17;
    u8 *temp_r0_18;
    u8 *temp_r0_20;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_9;
    u8 *temp_r1_6;
    u8 *kept;
    u8 * c101_0;
loop_1:
    temp_r0 = M2C_FIELD(arg0, s8 *, 0x30C);
    switch (temp_r0) {
    case 0:
        goto sw1_0;
    case 1:
        goto sw1_1;
    case 2:
        goto sw1_2;
    case 3:
        goto sw1_3;
    case 4:
        goto sw1_4;
    case 5:
        goto sw1_5;
    case 6:
        goto sw1_6;
    case 7:
        goto sw1_7;
    case 8:
        goto sw1_8;
    case 9:
        goto sw1_9;
    case 10:
        goto sw1_10;
    case 11:
        goto sw1_11;
    case 12:
        goto sw1_12;
    case 13:
        goto sw1_13;
    case 14:
        goto sw1_14;
    default:
        return 0;
    }
block_3:
    return 0;
sw1_0:
    sub_DllPorocCase_00008E34(M2C_FIELD(arg0, u8 **, 0x304), 0);
    sub_DllPorocCase_00008CA8(M2C_FIELD(arg0, u8 **, 0x308), 0);
    M2C_FIELD(arg0, s8 *, 0x30C) = (s8) (M2C_FIELD(arg0, s8 *, 0x30C) + 1);
sw1_1:
    temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x308);
    temp_r1 = M2C_FIELD(temp_r0_2, s8 *, 0x7C);
    switch (temp_r1) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 5:
        sub_DllPorocCase_0000887C(M2C_FIELD(temp_r0_2, u8 **, 0x74));
        break;
    case 4:
        sub_DllPorocCase_00008688(M2C_FIELD(temp_r0_2, s32 *, 0x78));
        break;
    }
    {
        c101_0 = M2C_FIELD(arg0, u8 **, 0x308);
        temp_r0_3 = M2C_FIELD(c101_0, u8 **, 0x74);
    }
    const s32 &k_2 = 0;
    const s32 &k_3 = 0;
    s32 val_9 = M2C_FIELD(temp_r0_3, s32 *, 0xE4);
    s32 val_10 = M2C_FIELD((temp_r0_3 + 0xE4), s32 *, 4);
    sub_DllPorocCase_000085E0(M2C_FIELD(arg0, u8 **, 0x304), val_9, val_10, k_2, k_3);
    if (sub_DllPorocCase_000095D0(M2C_FIELD(arg0, u8 **, 0x308)) != 0) {
        goto block_142;
    }
    goto block_144;
sw1_2:
    temp_r0_4 = sub_DllPorocCase_000095D0(M2C_FIELD(arg0, u8 **, 0x308));
    if (temp_r0_4 != 1) {
    } else {
        M2C_FIELD(arg0, s8 *, 0x30C) = 3;
        goto block_144;
    }
    switch (temp_r0_4) {
    case 3:
        var_r0 = 0xC;
        goto block_60;
    default:
        if (temp_r0_4 != 4) {
            goto block_144;
        }
        goto block_41;
    case 2:
        M2C_FIELD(arg0, s8 *, 0x30D) = 1;
        return 1;
block_41:
        u8 * h1 = arg0;
        M2C_FIELD(h1, s8 *, 0x30D) = 0;
        return 1;
sw1_3:
        sub_DllPorocCase_00008E34(M2C_FIELD(arg0, u8 **, 0x304), 1);
        sub_DllPorocCase_00008CA8(M2C_FIELD(arg0, u8 **, 0x308), 2);
        M2C_FIELD(arg0, s8 *, 0x30C) = (s8) (M2C_FIELD(arg0, s8 *, 0x30C) + 1);
sw1_4:
        temp_r0_5 = M2C_FIELD(arg0, u8 **, 0x308);
        temp_r1_2 = M2C_FIELD(temp_r0_5, s8 *, 0x7C);
        switch (temp_r1_2) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 5:
            sub_DllPorocCase_0000887C(M2C_FIELD(temp_r0_5, u8 **, 0x74));
            goto block_54;
        case 4:
            sub_DllPorocCase_00008688(M2C_FIELD(temp_r0_5, s32 *, 0x78));
        default:
block_54:
            {
                u8 * c162_0 = M2C_FIELD(arg0, u8 **, 0x308);
                kept = M2C_FIELD(c162_0, Unk_DllPorocCase_Obj74P *, 0).Get74();
                temp_r0_6 = kept;
            }
            u8 * h4 = temp_r0_6 + 0xF8;
            temp_r3 = sub_DllPorocCase_00000544(M2C_FIELD(temp_r0_6, s32 *, 0xEC), M2C_FIELD(temp_r0_6, s32 *, 0xF0));
            temp_r3_c = temp_r3;
            {
                u8 * c164_0 = M2C_FIELD(arg0, u8 **, 0x308);
                temp_r0_7 = M2C_FIELD(c164_0, u8 **, 0x74);
            }
            u8 * temp_r0_7_in = temp_r0_7;
            s32 val_8 = M2C_FIELD(temp_r0_7_in, s32 *, 0xE4);
            s32 arg2_2 = M2C_FIELD((temp_r0_7_in + 0xE4), s32 *, 4);
            sub_DllPorocCase_000085E0(M2C_FIELD(arg0, u8 **, 0x304), val_8, arg2_2, temp_r3_c, (s32 *)(h4));
            if (sub_DllPorocCase_000095D0(M2C_FIELD(arg0, u8 **, 0x308)) != 0) {
                break;
            }
            goto block_144;
sw1_5:
            temp_r0_8 = sub_DllPorocCase_000095D0(M2C_FIELD(arg0, u8 **, 0x308));
            if (temp_r0_8 != 7) {
            } else {
                var_r0 = 6;
                goto block_60;
            }
            if (temp_r0_8 != 8) {
                goto block_144;
            }
            goto block_61;
block_60:
            M2C_FIELD(arg0, u8 *, 0x30C) = var_r0;
            goto block_144;
block_61:
            var_r0 = 0;
            goto block_60;
sw1_6:
            sub_DllPorocCase_00008E34(M2C_FIELD(arg0, u8 **, 0x304), 1);
            sub_DllPorocCase_00008CA8(M2C_FIELD(arg0, u8 **, 0x308), 3);
            u8 * h2 = arg0;
            M2C_FIELD(h2, s8 *, 0x30C) = (s8) (M2C_FIELD(h2, s8 *, 0x30C) + 1);
sw1_7:
            temp_r0_9 = M2C_FIELD(arg0, u8 **, 0x308);
            temp_r1_3 = M2C_FIELD(temp_r0_9, s8 *, 0x7C);
            switch (temp_r1_3) {
            case 0:
                goto sw4_0;
            case 1:
                goto sw4_1;
            case 2:
                goto sw4_2;
            case 3:
                goto sw4_3;
            case 5:
                goto sw4_5;
            case 4:
                goto sw4_4;
            default:
                goto block_65;
            }
block_65:
            goto block_74;
sw4_0:
sw4_1:
sw4_2:
sw4_3:
sw4_5:
            sub_DllPorocCase_0000887C(M2C_FIELD(temp_r0_9, u8 **, 0x74));
            goto block_74;
sw4_4:
            sub_DllPorocCase_00008688(M2C_FIELD(temp_r0_9, s32 *, 0x78));
block_74:
            temp_r3_2 = Step1(arg0, temp_r0_10);
            {
                u8 * c218_0 = M2C_FIELD(arg0, u8 **, 0x308);
                temp_r0_11 = M2C_FIELD(c218_0, u8 **, 0x74);
            }
            s32 arg1_1 = M2C_FIELD(temp_r0_11, s32 *, 0xE4);
            s32 arg1_2 = M2C_FIELD((temp_r0_11 + 0xE4), s32 *, 4);
            sub_DllPorocCase_000085E0(M2C_FIELD(arg0, u8 **, 0x304), arg1_1, arg1_2, temp_r3_2, (s32 *)(temp_r0_10 + 0xF8));
            if (sub_DllPorocCase_000095D0(M2C_FIELD(arg0, u8 **, 0x308)) != 0) {
                break;
            }
            goto block_144;
sw1_8:
            var_r0 = sub_DllPorocCase_000095D0(M2C_FIELD(arg0, u8 **, 0x308));
            if (var_r0 != 9) {
            } else {
                goto block_60;
            }
            if (var_r0 != 0xA) {
                goto block_144;
            }
            goto block_128;
sw1_9:
            sub_DllPorocCase_00008E34(M2C_FIELD(arg0, u8 **, 0x304), 1);
            sub_DllPorocCase_00008CA8(M2C_FIELD(arg0, u8 **, 0x308), 4);
            M2C_FIELD(arg0, u32 *, 0x314) = 0U;
            M2C_FIELD(arg0, u8 *, 0x318) = 0U;
            sub_DllPorocCase_000007B4(sub_DllPorocCase_0000043C(), 1U);
            M2C_FIELD(arg0, s8 *, 0x30C) = (s8) (M2C_FIELD(arg0, s8 *, 0x30C) + 1);
sw1_10:
            sp8[0] = 0;
            sp8[1] = 0;
            temp_r0_12 = M2C_FIELD(arg0, u8 **, 0x308);
            temp_r1_4 = M2C_FIELD(temp_r0_12, s8 *, 0x7C);
            switch (temp_r1_4) {
            case 0:
                goto sw5_0;
            case 1:
                goto sw5_1;
            case 2:
                goto sw5_2;
            case 3:
                goto sw5_3;
            case 5:
                goto sw5_5;
            case 4:
                goto sw5_4;
            default:
                goto block_82;
            }
block_82:
            goto block_91;
sw5_0:
sw5_1:
sw5_2:
sw5_3:
sw5_5:
            sub_DllPorocCase_0000887C(M2C_FIELD(temp_r0_12, u8 **, 0x74));
            goto block_91;
sw5_4:
            sub_DllPorocCase_00008688(M2C_FIELD(temp_r0_12, s32 *, 0x78));
block_91:
            {
                temp_r0_13 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x308), u8 **, 0x74);
            }
            u32 val_11 = (u32) M2C_FIELD(arg0, u32 *, 0x30c);
            if (val_11 >= 0x3CU) {
            } else {
                s32 * val_7 = (s32 *)(temp_r0_13 + 0xF8);
                temp_r3_3 = sub_DllPorocCase_00000544(M2C_FIELD(temp_r0_13, s32 *, 0xEC), M2C_FIELD(temp_r0_13, s32 *, 0xF0));
                {
                    u8 * c271_0 = M2C_FIELD(arg0, u8 **, 0x308);
                    temp_r0_14 = M2C_FIELD(c271_0, u8 **, 0x74);
                }
                u8 * val_4 = M2C_FIELD(arg0, u8 **, 0x300);
                s32 val_5 = M2C_FIELD(temp_r0_14, s32 *, 0xE4);
                s32 val_6 = M2C_FIELD((temp_r0_14 + 0xE4), s32 *, 4);
                sub_DllPorocCase_000085E0(val_4, val_5, val_6, temp_r3_3, val_7);
                goto block_94;
            }
            temp_r3_4 = sub_DllPorocCase_00000544(M2C_FIELD(temp_r0_13, s32 *, 0xEC), M2C_FIELD(temp_r0_13, s32 *, 0xF0));
            {
                u8 * c276_0 = M2C_FIELD(arg0, u8 **, 0x308);
                temp_r0_15 = M2C_FIELD(c276_0, u8 **, 0x74);
            }
            u8 * val = M2C_FIELD(arg0, u8 **, 0x304);
            s32 val_2 = M2C_FIELD(temp_r0_15, s32 *, 0xE4);
            s32 val_3 = M2C_FIELD((temp_r0_15 + 0xE4), s32 *, 4);
            s32 *sp8_at = sp8;
            sub_DllPorocCase_000085E0(val, val_2, val_3, temp_r3_4, sp8_at);
block_94:
            if (M2C_FIELD(arg0, u32 *, 0x314) != 0x14) {
            } else {
                {
                    u8 * c282_0 = M2C_FIELD(arg0, u8 **, 0x308);
                    temp_r0_16 = M2C_FIELD(c282_0, u8 **, 0x74);
                }
                temp_r4 = sub_DllPorocCase_00000544(M2C_FIELD(temp_r0_16, s32 *, 0xEC), M2C_FIELD(temp_r0_16, s32 *, 0xF0));
                temp_r6 = sub_DllPorocCase_000007BC();
                temp_r2 = sub_DllPorocCase_000007C4(temp_r4);
                sub_DllPorocCase_000007CC(0, temp_r6, temp_r2, 3, 0);
            }
            if (M2C_FIELD(arg0, u32 *, 0x314) != 0x3C) {
                break;
            }
            var_sl = 0;
            {
                u8 * c293_0 = M2C_FIELD(arg0, u8 **, 0x308);
                u8 * c293_1 = M2C_FIELD(c293_0, u8 **, 0x74);
                sp0 = sub_DllPorocCase_000007D4(M2C_FIELD(arg0, s32 *, 0x310), M2C_FIELD(c293_1, s32 *, 0xF0));
            }
            var_r4 = 0;
loop_98:
            temp_r6_2 = *((u8 *)&data_DllPorocCase_000149F0 + var_r4);
            temp_r8 = sub_DllPorocCase_0000065C(sp0, temp_r6_2);
            {
                u8 * c297_0 = M2C_FIELD(arg0, u8 **, 0x308);
                temp_r0_17 = M2C_FIELD(c297_0, u8 **, 0x74);
            }
            temp_r0_18 = temp_r0_17 + 0xF8;
            switch (var_r4) {
            case 0:
                goto sw6_0;
            case 1:
                goto sw6_1;
            case 2:
                goto sw6_2;
            case 3:
                goto sw6_3;
            case 4:
                goto sw6_4;
            default:
                goto block_100;
            }
block_100:
            goto block_111;
sw6_0:
            var_r0_2 = M2C_FIELD(temp_r0_18, s8 *, 0x0);
            goto block_112;
sw6_1:
            var_r0_2 = M2C_FIELD(temp_r0_18, s8 *, 1);
            goto block_112;
sw6_2:
            var_r0_2 = M2C_FIELD(temp_r0_18, s8 *, 2);
            goto block_112;
sw6_3:
            var_r0_2 = M2C_FIELD(temp_r0_18, s8 *, 3);
            goto block_112;
sw6_4:
            var_r0_2 = M2C_FIELD(temp_r0_18, s8 *, 4);
            goto block_112;
block_111:
            var_r0_2 = 0;
block_112:
            var_r7 = temp_r8 + var_r0_2;
            if (var_r7 <= 0xFFU) {
            } else {
                var_r7 = 0xFF;
            }
            sub_DllPorocCase_000007DC(sp0, temp_r6_2, var_r7);
            if ((s32) ((s16) (var_r7 - temp_r8)) <= 0) {
            } else {
                var_sl = 1;
            }
            temp_r1_5 = ((s16 *)&sp10[0]) + var_r4;
            var_r4 += 1;
            *temp_r1_5 = ((s16) (var_r7 - temp_r8));
            if ((s32) var_r4 < 5) {
                goto loop_98;
            }
            {
                s32 h3 = sp12;
                sub_DllPorocCase_0000470C(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x304), s32 *, 0x78), sp10[0], h3, sp14, (s32 *) sp16, (s32) sp18);
            }
            if (var_sl == 0) {
            } else {
                sub_DllPorocCase_000006F4(0x60019, 0, -1, 0);
            }
            sub_DllPorocCase_000007B4(sub_DllPorocCase_0000043C(), M2C_FIELD(arg0, u8 *, 0x318));
            break;
        }
        if (!((u32) M2C_FIELD(arg0, u32 *, 0x314) <= 0x78U)) {
            if (sub_DllPorocCase_000095D0(M2C_FIELD(arg0, u8 **, 0x308)) == 0) {
                goto block_123;
            }
            if (sub_DllPorocCase_000007E4(0) != 0) {
                break;
            }
        }
block_123:
        M2C_FIELD(arg0, u32 *, 0x314) = (u32) (M2C_FIELD(arg0, u32 *, 0x314) + 1);
        goto block_144;
sw1_11:
        if (sub_DllPorocCase_000095D0(M2C_FIELD(arg0, u8 **, 0x308)) != 0xB) {
            goto block_144;
        }
        temp_r1_6 = (u8 *) (*M2C_FIELD(sub_DllPorocCase_0000043C(), s32 **, 0x1C) + 0x1FC00 + 0x3F8 + ((u8) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x308), u8 **, 0x74), s32 *, 0xE4) * 4));
        var_r0_3 = M2C_FIELD(temp_r1_6, u32 *, 4) - 1;
        if (var_r0_3 < 0x3E8U) {
        } else {
            var_r0_3 = 0x3E7;
        }
        M2C_FIELD(temp_r1_6, u32 *, 4) = var_r0_3;
        u8 *ptr0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x308), u8 **, 0x74);
        const s32 &k = 1;
        sub_DllPorocCase_000007EC(sub_DllPorocCase_000007D4(M2C_FIELD(arg0, s32 *, 0x310), M2C_FIELD(ptr0, s32 *, 0xF0)), k);
        sub_DllPorocCase_000007F4(*M2C_FIELD(sub_DllPorocCase_0000043C(), s32 **, 0x1C) + 0x1C800 + 0xD4, 0x56);
        sub_DllPorocCase_0000A624(arg0, 0);
        s32 h0 = *M2C_FIELD(sub_DllPorocCase_0000043C(), s32 **, 0x1C) + 0x1FC00 + 0x3F8 + ((u8) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x308), u8 **, 0x74), s32 *, 0xE4) * 4);
        if (M2C_FIELD((h0), s32 *, 4) == 0) {
            goto block_61;
        }
block_128:
        var_r0 = 3;
        goto block_60;
sw1_12:
        sub_DllPorocCase_00008E34(M2C_FIELD(arg0, u8 **, 0x304), 2);
        sub_DllPorocCase_00008CA8(M2C_FIELD(arg0, u8 **, 0x308), 5);
        M2C_FIELD(arg0, s8 *, 0x30C) = (s8) (M2C_FIELD(arg0, s8 *, 0x30C) + 1);
sw1_13:
        temp_r0_20 = M2C_FIELD(arg0, u8 **, 0x308);
        temp_r1_7 = M2C_FIELD(temp_r0_20, s8 *, 0x7C);
        switch (temp_r1_7) {
        case 0:
            goto sw7_0;
        case 1:
            goto sw7_1;
        case 2:
            goto sw7_2;
        case 3:
            goto sw7_3;
        case 5:
            goto sw7_5;
        case 4:
            goto sw7_4;
        default:
            goto block_132;
        }
block_132:
        goto block_141;
sw7_0:
sw7_1:
sw7_2:
sw7_3:
sw7_5:
        sub_DllPorocCase_0000887C(M2C_FIELD(temp_r0_20, u8 **, 0x74));
        goto block_141;
sw7_4:
        sub_DllPorocCase_00008688(M2C_FIELD(temp_r0_20, s32 *, 0x78));
block_141:
        sub_DllPorocCase_000085E0(M2C_FIELD(arg0, u8 **, 0x304), -1, 0, 0, 0);
        if (sub_DllPorocCase_000095D0(M2C_FIELD(arg0, u8 **, 0x308)) == 0) {
            goto block_144;
        }
        break;
    }
block_142:
    {
        s8 *at_13 = &M2C_FIELD(arg0, s8 *, 0x30C);
        *at_13 = (s8) ((u8) M2C_FIELD(arg0, s8 *, 0xC) + 1);
    }
    goto loop_1;
sw1_14:
    if (sub_DllPorocCase_000095D0(M2C_FIELD(arg0, u8 **, 0x308)) == 0xC) {
        goto block_61;
    }
block_144:
    return 0;
}
