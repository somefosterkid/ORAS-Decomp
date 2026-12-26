//@flags: fpreg
//! DllPokeList:0x00009E24 sub_DllPokeList_00009E24
#include "types.h"
#include "DllPokeList/Unk_DllPokeList_ListParam.h"
extern const Unk_DllPokeList_ListParam data_DllPokeList_00012430;
extern const Unk_DllPokeList_ListParam data_DllPokeList_00011134;
extern const Unk_DllPokeList_ListParam data_DllPokeList_0001113C;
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


extern "C" s32 sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPokeList_00000284(s32, int);
extern "C" s32 sub_DllPokeList_000002AC(...);
extern "C" s32 sub_DllPokeList_0000040C(...);
extern "C" s32 sub_DllPokeList_00000414(s32);
extern "C" s32 sub_DllPokeList_000004B4(int, int, int, s32);
extern "C" s32 sub_DllPokeList_00000664(s32);
extern "C" s32 sub_DllPokeList_00000734(...);
extern "C" s32 sub_DllPokeList_00007A34(u8 *, int);
extern "C" u32 sub_DllPokeList_00007BDC(...);
extern "C" s32 sub_DllPokeList_00007D08(...);
extern "C" s32 sub_DllPokeList_00007D48(u8 *, int);
extern "C" s32 sub_DllPokeList_00007E9C(u8 *);
extern "C" s32 sub_DllPokeList_00007F78(u8 *, int);
extern "C" s32 sub_DllPokeList_00007FEC(u8 *, int, s32);
extern "C" s32 sub_DllPokeList_0000817C(u8 *, int, u8);
extern "C" s32 sub_DllPokeList_000081E8(...);
extern "C" s32 sub_DllPokeList_00008288(u8 *, int);
extern "C" s32 sub_DllPokeList_00008304(u8 *, u8);
extern "C" s32 sub_DllPokeList_00008378(u8 *);
extern "C" s32 sub_DllPokeList_000083DC(u8 *, s32, int, u32);
extern "C" s32 sub_DllPokeList_00008A40(...);
extern "C" s32 sub_DllPokeList_00008C88(u8 *, Unk_DllPokeList_ListParam *);
extern "C" s32 sub_DllPokeList_000096D0(s32, u8);
extern "C" s32 sub_DllPokeList_00009850(...);
extern "C" s32 sub_DllPokeList_00009A10(s32, u8);


























extern s32 data_DllPokeList_00011138;
extern s32 data_DllPokeList_00012400;
extern s32 data_DllPokeList_00011144;

static __forceinline void Piece1(u8 *arg0, s32 temp_r6_10, s32 temp_r7_4_c, u32 val1) { sub_DllPokeList_00008A40 ( arg0 ) ; M2C_FIELD ( arg0 , u32 * , 0x40 ) = val1 ; M2C_FIELD ( arg0 , s32 * , 0x38 ) = temp_r6_10 ; M2C_FIELD ( arg0 , s32 * , 0x3C ) = temp_r7_4_c ; }
extern "C" s32 sub_DllPokeList_00009E24(u8 *arg0) {
    u8 gs_u0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r6_10;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_6;
    s32 temp_r6_8;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r7_3;
    s32 temp_r7_4;
    s32 temp_r7_4_c;
    u32 temp_r0_4;
    u32 temp_r1;
    u32 var_r0;
    u32 var_r0_2;
    u32 var_r5;
    u8 temp_r1_4;
    u8 temp_r5_2;
    u8 temp_r5_3;
    u8 temp_r5_3_c;
    u8 temp_r5_7;
    u8 var_r0_3;
    u8 var_r0_4;
    u8 var_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    u8 *temp_r5_6;
    u8 *temp_r5_8;
    u8 *temp_r6;
    u8 *temp_r6_4;
    u8 *temp_r6_7;
    u8 *temp_r6_9;
    u32 kept = 0U;
    int kHeld4 = 4;
    {
        u32 rc = M2C_FIELD(arg0, u32 *, 0x40);
        temp_r1 = rc;
    }
    switch (temp_r1) {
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
    default:
        goto block_2;
    }
block_2:
    goto block_87;
sw1_0:
    {
        Unk_DllPokeList_ListParam rec = data_DllPokeList_00012430;
        sub_DllPokeList_00008C88(arg0, &rec);
    }
    u8 *ptr8 = M2C_FIELD(arg0, u8 **, 0x1C);
    sub_DllPokeList_00008304(M2C_FIELD(arg0, u8 **, 0x24), M2C_FIELD(ptr8, u8 *, 0x40));
    M2C_FIELD(arg0, u32 *, 0x40) = (u32) (M2C_FIELD(arg0, u32 *, 0x40) + 1);
    return 0;
sw1_1:
    temp_r0_2 = sub_DllPokeList_00008288(arg0, 0);
    if (!(temp_r0_2 == 1)) {
        if (temp_r0_2 == 2) {
            goto block_18;
        }
        sub_DllPokeList_000081E8(arg0, &data_DllPokeList_00011138);
        if (sub_DllPokeList_00007FEC(arg0, 0, 0) == 0) {
            goto block_35;
        }
        sub_DllPokeList_00008A40(0);
        var_r0 = 3;
    } else {
        sub_DllPokeList_000081E8(arg0, &data_DllPokeList_00011134);
        goto block_24;
block_18:
        sub_DllPokeList_00008A40(arg0);
        sub_DllPokeList_0000817C(arg0, 0, M2C_FIELD(arg0, u8 *, 0x29));
        temp_r6 = M2C_FIELD(arg0, u8 **, 0x1C);
        gs_u0 = M2C_FIELD(temp_r6, u8 *, 0x40);
        temp_r5_2 = M2C_FIELD(temp_r6, u8 *, 0x42);
        if (temp_r5_2 == gs_u0) {
            M2C_FIELD(temp_r6, u8 *, 0x41) = temp_r5_2;
            if (temp_r5_2 != 9) {
                sub_DllPokeList_00000414(M2C_FIELD(arg0, s32 *, 0xC));
            }
            M2C_FIELD(arg0, u32 *, 0x40) = 7U;
            M2C_FIELD((arg0 + 0x40), s32 *, 0x18) = 0x7B;
block_24:
            return 0;
        }
        temp_r6_2 = sub_DllPokeList_00007D08(temp_r6, 0, sub_DllPokeList_00007D48(temp_r6, 0));
        temp_r0_3 = sub_DllPokeList_000002AC(temp_r6_2);
        if (!(temp_r0_3 == 0)) {
            if (sub_DllPokeList_00000664(temp_r6_2) == temp_r0_3) {
                goto block_29;
            }
            var_r5 = M2C_FIELD(arg0, u32 *, 0x50);
            temp_r7 = sub_DllPokeList_00000664(temp_r6_2);
            var_r0_2 = temp_r7 - sub_DllPokeList_000002AC(temp_r6_2);
            if (var_r5 <= var_r0_2) {
                goto block_62;
            }
        } else {
block_29:
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 *, 0x41) = temp_r5_2;
            if (temp_r5_2 != 9) {
                sub_DllPokeList_00000414(M2C_FIELD(arg0, s32 *, 0xC));
            }
            M2C_FIELD(arg0, s32 *, 0x58) = 0x7B;
            M2C_FIELD(arg0, u32 *, 0x40) = 7U;
            goto block_24;
        }
block_34:
        var_r5 = var_r0_2;
        goto block_62;
block_35:
        if (!(sub_DllPokeList_00007BDC(0) == 6)) {
            sub_DllPokeList_000081E8(arg0, &data_DllPokeList_0001113C);
            var_r0 = 2;
            goto block_72;
        }
        temp_r0 = sub_DllPokeList_00007F78(arg0, 0);
        if (temp_r0 != 0) {
            goto block_24;
        }
        return temp_r0;
sw1_2:
        temp_r0_4 = sub_DllPokeList_00007BDC(arg0);
        switch (temp_r0_4) {
        case 3:
            goto sw2_3;
        case 0:
            goto sw2_0;
        case 1:
            goto sw2_1;
        case 2:
            goto sw2_2;
        case 6:
            goto sw2_6;
        default:
            goto block_41;
        }
block_41:
        goto block_24;
sw2_3:
        sub_DllPokeList_00007A34(arg0, 0);
        temp_r7_2 = M2C_FIELD(&data_DllPokeList_00011238, s32 *, 4);
        temp_r6_3 = M2C_FIELD(&data_DllPokeList_00011238, s32 *, 0);
        sub_DllPokeList_00008A40(arg0);
        M2C_FIELD(arg0, u32 *, 0x40) = kept;
        M2C_FIELD(arg0, s32 *, 0x38) = temp_r6_3;
        M2C_FIELD(arg0, s32 *, 0x3C) = temp_r7_2;
        goto block_24;
sw2_0:
sw2_1:
sw2_2:
        sub_DllPokeList_00000264(0, 0, 0);
sw2_6:
        sub_DllPokeList_000081E8(arg0, &data_DllPokeList_00012400);
        goto block_58;
sw1_3:
        sub_DllPokeList_00007E9C(arg0);
        if (M2C_FIELD(arg0, u8 *, 0x28) == 0) {
            goto block_24;
        }
        {
            s32 arg1_1 = 0;
            sub_DllPokeList_0000817C(arg0, arg1_1, M2C_FIELD(arg0, u8 *, 0x29));
        }
        temp_r6_4 = M2C_FIELD(arg0, u8 **, 0x1C);
        temp_r5_3 = M2C_FIELD(temp_r6_4, u8 *, 0x42);
        temp_r5_3_c = temp_r5_3;
        if (temp_r5_3_c == M2C_FIELD(temp_r6_4, u8 *, 0x40)) {
            M2C_FIELD(temp_r6_4, u8 *, 0x41) = temp_r5_3_c;
            if (temp_r5_3_c == 9) {
                goto block_64;
            }
block_55:
            sub_DllPokeList_00000414(M2C_FIELD(arg0, s32 *, 0xC));
        } else {
            temp_r0_5 = sub_DllPokeList_00007D08(temp_r6_4, 0, sub_DllPokeList_00007D48(temp_r6_4, 0));
            if (sub_DllPokeList_00000284(temp_r0_5, 2) != 0) {
                sub_DllPokeList_000081E8(arg0, &data_DllPokeList_00011144);
                sub_DllPokeList_000004B4(0x6000C, 0, -1, 0);
block_58:
                M2C_FIELD(arg0, u32 *, 0x40) = 1U;
                goto block_24;
            }
            temp_r0_6 = sub_DllPokeList_000002AC(temp_r0_5);
            if (temp_r0_6 != 0) {
                if (sub_DllPokeList_00000664(temp_r0_5) == temp_r0_6) {
                    goto block_63;
                }
                sub_DllPokeList_00008A40(arg0);
                var_r5 = M2C_FIELD(arg0, u32 *, 0x50);
                temp_r7_3 = sub_DllPokeList_00000664(temp_r0_5);
                var_r0_2 = temp_r7_3 - sub_DllPokeList_000002AC(temp_r0_5);
                if (var_r5 > var_r0_2) {
                    goto block_34;
                }
block_62:
                M2C_FIELD(arg0, u32 *, 0x50) = var_r5;
                M2C_FIELD(arg0, u32 *, 0x40) = kHeld4;
                M2C_FIELD(arg0, u32 *, 0x54) = var_r5;
                goto block_24;
            }
block_63:
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 *, 0x41) = temp_r5_3_c;
            if (temp_r5_3_c != 9) {
                goto block_55;
            }
        }
block_64:
        sub_DllPokeList_00008A40(arg0);
        M2C_FIELD(arg0, u32 *, 0x40) = 7U;
        M2C_FIELD((arg0 + 0x40), s32 *, 0x18) = 0x7B;
        goto block_24;
sw1_4:
        {
            Unk_DllPokeList_ListParam rec = data_DllPokeList_00011134;
            sub_DllPokeList_00008C88(arg0, &rec);
        }
        u8 *ptr6 = M2C_FIELD(arg0, u8 **, 0x24);
        u8 *ptr7 = M2C_FIELD(ptr6, u8 **, 0x3C);
        sub_DllPokeList_0000040C(M2C_FIELD(ptr7, s32 *, 0xE4), 0);
        sub_DllPokeList_000004B4(0x60052, 0, -1, 0);
        var_r0 = M2C_FIELD(arg0, u32 *, 0x40) + 1;
        goto block_72;
sw1_5:
        if (M2C_FIELD(arg0, u32 *, 0x54) != 0) {
            temp_r5_4 = M2C_FIELD(arg0, u8 **, 0x1C);
            temp_r6_6 = sub_DllPokeList_00007D08(temp_r5_4, 0, sub_DllPokeList_00007D48(temp_r5_4, 2));
            sub_DllPokeList_00000734(temp_r6_6, sub_DllPokeList_000002AC(temp_r6_6) - 1);
            u8 *ptr5 = M2C_FIELD(arg0, u8 **, 0x1C);
            var_r0_3 = M2C_FIELD(ptr5, u8 *, 0x42);
            if ((u32) var_r0_3 < 8U) {
                goto block_75;
            }
block_68:
            sub_DllPokeList_00000264(0, 0, 0);
            var_r0_3 = 0;
            goto block_75;
        }
        sub_DllPokeList_000004B4(0x60052, 0, -1, 0);
        temp_r5_5 = M2C_FIELD(arg0, u8 **, 0x1C);
        temp_r6_7 = M2C_FIELD(arg0, u8 **, 0x24);
        var_r0_4 = M2C_FIELD(temp_r5_5, u8 *, 0x42);
        if (!((u32) var_r0_4 < 8U)) {
            sub_DllPokeList_00000264(0, 0, 0);
            var_r0_4 = 0;
        }
        sub_DllPokeList_000096D0(M2C_FIELD(temp_r6_7, s32 *, 0x3C), M2C_FIELD((var_r0_4 + temp_r5_5), u8 *, 0x43));
        M2C_FIELD(arg0, u32 *, 0x54) = (u32) M2C_FIELD(arg0, u32 *, 0x50);
        var_r0 = M2C_FIELD(arg0, u32 *, 0x40) + 1;
    }
block_72:
    M2C_FIELD(arg0, u32 *, 0x40) = var_r0;
    goto block_24;
sw1_6:
    if (M2C_FIELD(arg0, u32 *, 0x54) != 0) {
        temp_r5_6 = M2C_FIELD(arg0, u8 **, 0x1C);
        temp_r6_8 = sub_DllPokeList_00007D08(temp_r5_6, 0, sub_DllPokeList_00007D48(temp_r5_6, 0));
        sub_DllPokeList_00000734(temp_r6_8, sub_DllPokeList_000002AC(temp_r6_8) + 1);
        u8 *ptr4 = M2C_FIELD(arg0, u8 **, 0x1C);
        var_r0_3 = M2C_FIELD(ptr4, u8 *, 0x40);
        if ((u32) var_r0_3 >= 8U) {
            goto block_68;
        }
block_75:
        u8 * val = M2C_FIELD(arg0, u8 **, 0x1C);
        temp_r5_7 = M2C_FIELD((var_r0_3 + val), u8 *, 0x43);
        u8 *ptr2 = M2C_FIELD(arg0, u8 **, 0x24);
        u8 *ptr3 = M2C_FIELD(arg0, u8 **, 0x24);
        sub_DllPokeList_00009850(M2C_FIELD(ptr3, s32 *, 0x3C), temp_r5_7, sub_DllPokeList_00009A10(M2C_FIELD(ptr2, s32 *, 4), temp_r5_7));
        M2C_FIELD(arg0, u32 *, 0x54) = (u32) (M2C_FIELD(arg0, u32 *, 0x54) - 1);
        goto block_24;
    }
    temp_r5_8 = M2C_FIELD(arg0, u8 **, 0x1C);
    temp_r6_9 = M2C_FIELD(arg0, u8 **, 0x24);
    var_r0_5 = M2C_FIELD(temp_r5_8, u8 *, 0x40);
    if (!((u32) var_r0_5 < 8U)) {
        var_r0_5 = 0;
        sub_DllPokeList_00000264(0, 0, 0);
    }
    sub_DllPokeList_000096D0(M2C_FIELD(temp_r6_9, s32 *, 0x3C), M2C_FIELD((var_r0_5 + temp_r5_8), u8 *, 0x43));
    temp_r0_7 = M2C_FIELD(arg0, u8 **, 0x1C);
    temp_r1_4 = M2C_FIELD(temp_r0_7, u8 *, 0x42);
    M2C_FIELD(temp_r0_7, u8 *, 0x41) = temp_r1_4;
    if (temp_r1_4 != 9) {
        sub_DllPokeList_00000414(M2C_FIELD(arg0, s32 *, 0xC));
    }
    sub_DllPokeList_0000817C(arg0, 2, M2C_FIELD(arg0, u8 *, 0x29));
    M2C_FIELD(arg0, s32 *, 0x58) = 0x3C;
block_83:
    M2C_FIELD(arg0, u32 *, 0x40) = 7U;
    goto block_24;
sw1_7:
    {
        Unk_DllPokeList_ListParam rec = data_DllPokeList_0001113C;
        sub_DllPokeList_00008C88(arg0, &rec);
    }
    u8 *ptr0 = M2C_FIELD(arg0, u8 **, 0x24);
    u8 *ptr1 = M2C_FIELD(ptr0, u8 **, 0x3C);
    sub_DllPokeList_0000040C(M2C_FIELD(ptr1, s32 *, 0xE4), 0);
    sub_DllPokeList_000083DC(arg0, M2C_FIELD(arg0, s32 *, 0x58), 1, M2C_FIELD(arg0, u32 *, 0x50));
    M2C_FIELD(arg0, u32 *, 0x40) = (u32) (M2C_FIELD(arg0, u32 *, 0x40) + 1);
    goto block_24;
sw1_8:
    if (sub_DllPokeList_00008378(arg0) == 0) {
        goto block_24;
    }
    sub_DllPokeList_00007A34(arg0, 1);
    temp_r6_10 = M2C_FIELD(&data_DllPokeList_00011238, s32 *, 0);
    temp_r7_4 = M2C_FIELD(&data_DllPokeList_00011238, s32 *, 4);
    temp_r7_4_c = temp_r7_4;
    Piece1(arg0, temp_r6_10, temp_r7_4_c, 0U);
    goto block_24;
block_87:
    sub_DllPokeList_00000264(0, 0, 0);
    return 1;
}
