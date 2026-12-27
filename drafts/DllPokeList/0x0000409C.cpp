//@flags: fpreg
//! DllPokeList:0x0000409C sub_DllPokeList_0000409C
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


extern "C" s32 sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPokeList_000002E4(u8 *);
extern "C" s32 sub_DllPokeList_000002EC(void);
extern "C" s32 sub_DllPokeList_0000040C(...);
extern "C" s32 sub_DllPokeList_00000414(s32);
extern "C" u32 sub_DllPokeList_00000444(void* p);
extern "C" u8 sub_DllPokeList_0000044C(void* p);
extern "C" u8 sub_DllPokeList_000004CC(...);
extern "C" s32 sub_DllPokeList_000004D4(u32 v);
extern "C" s32 sub_DllPokeList_00003ADC(u8 *, int, s32);
extern "C" s32 sub_DllPokeList_00007A34(u8 *, int);
extern "C" s32 sub_DllPokeList_00007A90(u8 *);
extern "C" s32 sub_DllPokeList_00007B30(u8 *);
extern "C" u32 sub_DllPokeList_00007BDC(...);
extern "C" s32 sub_DllPokeList_00007E9C(u8 *);
extern "C" s32 sub_DllPokeList_00007F78(u8 *, int);
extern "C" s32 sub_DllPokeList_00007FEC(u8 *, int, int);
extern "C" s32 sub_DllPokeList_00008108(u8 *, u8);
extern "C" s32 sub_DllPokeList_0000817C(u8 *, int, u8);
extern "C" s32 sub_DllPokeList_000081E8(...);
extern "C" s32 sub_DllPokeList_00008288(u8 *, int);
extern "C" s32 sub_DllPokeList_00008304(u8 *, u8);
extern "C" s32 sub_DllPokeList_00008A40(...);
extern "C" s32 sub_DllPokeList_00008C88(u8 *, f32 *);
























extern s32 data_DllPokeList_0001108C;
extern s32 data_DllPokeList_00011090;
extern s32 data_DllPokeList_00011094;
extern s32 data_DllPokeList_00011098;
extern s32 data_DllPokeList_0001109C;
extern s32 data_DllPokeList_000110A0;
extern s32 data_DllPokeList_000110A4;
extern s32 data_DllPokeList_000110A8;
extern s32 data_DllPokeList_000110AC;
extern s32 data_DllPokeList_000110B0;
extern s32 data_DllPokeList_000110B4;
extern s32 data_DllPokeList_000110B8;
extern s32 data_DllPokeList_00011248;
extern s32 data_DllPokeList_00011250;
extern s32 data_DllPokeList_00011258;
extern s32 data_DllPokeList_00011260;
extern s32 data_DllPokeList_00011268;
extern s32 data_DllPokeList_00011348;
extern s32 data_DllPokeList_000124B0;

static __forceinline void Step1(u8 *temp_r5_2) {
    u8 var_r4;
    var_r4 = 0;
    do {
        if (!(*(s32 *)(M2C_FIELD(temp_r5_2, s32 *, 0x3C) + ((var_r4 * 4) + 0x2C)) == 0)) {
            sub_DllPokeList_000004D4(0);
        }
        var_r4 += 1;
    } while ((u32) var_r4 < 4U);
}
extern "C" s32 sub_DllPokeList_0000409C(u8 *arg0) {
    u8 *arg0_c = arg0;
    f32 rot0[8] = {3.587324068671532e-42f, 0.0f, 0.0f, 2.350988701644575e-38f, 1.401298464324817e-45f, 2.3694278276172396e-38f, 2.3694278276172396e-38f, 1.401298464324817e-45f};
    f32 temp_s16;
    f32 temp_s16_2;
    f32 temp_s16_3;
    f32 temp_s16_4;
    f32 temp_s16_5;
    f32 temp_s16_6;
    f32 temp_s17;
    f32 temp_s17_2;
    f32 temp_s17_3;
    f32 temp_s17_4;
    f32 temp_s17_5;
    f32 temp_s17_6;
    bool temp_r0;
    s32 temp_r0_6;
    s32 var_r5;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_7;
    u32 var_r0_2;
    s8 temp_r0_4;
    s32 temp_r0_5;
    u8 temp_r5_3;
    u8 var_r0;
    u8 var_r1;
    u8 var_r2;
    u8 var_r2_2;
    u8 var_r4;
    u32 h0 = M2C_FIELD(arg0_c, u32 *, 0x40);
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r6;
    temp_r0_2 = h0;
    var_r5 = 1;
    switch (temp_r0_2) {
    case 0:
        sub_DllPokeList_00008C88(arg0_c, &rot0[0]);
        temp_r5 = M2C_FIELD(arg0_c, u8 **, 0x1C);
        if (!(M2C_FIELD(temp_r5, u8 *, 0x24) != 6)) {
            sub_DllPokeList_00003ADC(arg0_c, 1, 1);
        }
        sub_DllPokeList_00008304(M2C_FIELD(arg0_c, u8 **, 0x24), M2C_FIELD(temp_r5, u8 *, 0x42));
        sub_DllPokeList_000081E8(arg0_c, &data_DllPokeList_0001108C);
        M2C_FIELD(arg0_c, u32 *, 0x40) = (u32) (M2C_FIELD(arg0_c, u32 *, 0x40) + 1);
        return 0;
    case 1:
        sub_DllPokeList_000002E4(arg0_c);
        if (sub_DllPokeList_000002EC() == 0) {
            if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x1C), u8 *, 0x24) == 6) {
                sub_DllPokeList_000081E8(arg0_c, &data_DllPokeList_00011090);
            } else {
                sub_DllPokeList_000081E8(arg0_c, &data_DllPokeList_00011094);
            }
block_14:
            M2C_FIELD(arg0_c, u32 *, 0x40) = (u32) (M2C_FIELD(arg0_c, u32 *, 0x40) + 1);
            return 0;
        case 2:
            temp_r0_3 = sub_DllPokeList_00000444(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x24), u8 **, 0x3C), void **, 0x30));
            switch (temp_r0_3) {
            case 3:
                goto sw2_3;
            case 0:
                goto sw2_0;
            case 1:
                goto sw2_1;
            case 2:
                goto sw2_2;
            case 4:
                goto sw2_4;
            default:
                goto block_18;
            }
block_18:
            goto block_25;
sw2_3:
            var_r5 = 2;
            goto block_26;
sw2_0:
block_25:
            var_r5 = 0;
sw2_1:
sw2_2:
sw2_4:
block_26:
            switch (var_r5) {
            default:
                if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x1C), u8 *, 0x24) == 6) {
                    goto block_51;
                }
                sub_DllPokeList_000081E8(arg0_c, &data_DllPokeList_000110A0);
block_30:
                sub_DllPokeList_00007B30(arg0_c);
                if (sub_DllPokeList_00007A90(arg0_c) == 0) {
                    goto block_60;
                }
                if ((u32) M2C_FIELD(arg0_c, u32 *, 0x2C) > 0xAU) {
                    goto block_52;
                }
                break;
            case 1:
                sub_DllPokeList_000081E8(arg0_c, &data_DllPokeList_00011098);
                break;
            case 2:
                temp_r0_4 = sub_DllPokeList_0000044C(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x24), u8 **, 0x3C), void **, 0x30));
                temp_r6 = M2C_FIELD(arg0_c, u8 **, 0x1C);
                if (!(temp_r0_4 != -1U)) {
                    var_r0 = 7;
                } else {
                    var_r0 = temp_r0_4;
                }
                var_r2 = 0;
loop_38:
                if (!(*((u8 *)&data_DllPokeList_00011348 + (var_r2 * 2)) == var_r0)) {
                    var_r2 += 1;
                    if ((u32) var_r2 < 6U) {
                        goto loop_38;
                    }
                    sub_DllPokeList_00000264(0, 0, 0);
                    var_r2 = 7;
                }
                var_r1 = 0;
loop_42:
                if (!(M2C_FIELD((temp_r6 + var_r1), u8 *, 0x43) == var_r2)) {
                    var_r1 += 1;
                    if ((u32) var_r1 < 8U) {
                        goto loop_42;
                    }
                    sub_DllPokeList_00000264(0, 0, 0);
                    var_r1 = 9;
                }
                M2C_FIELD((M2C_FIELD(arg0_c, u8 **, 0x1C) + 2), u8 *, 0x40) = var_r1;
                if (!(!(!(var_r1 == 9)))) {
                    sub_DllPokeList_00000414(M2C_FIELD(arg0_c, s32 *, 0xC));
                }
                sub_DllPokeList_0000040C(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x24), u8 **, 0x3C), s32 *, 0xE4), 0);
                sub_DllPokeList_00007A34(arg0_c, 2);
                temp_s16 = M2C_FIELD(&data_DllPokeList_00011248, f32 *, 0);
                temp_s17 = M2C_FIELD(&data_DllPokeList_00011248, f32 *, 4);
                sub_DllPokeList_00008A40(arg0_c, 0);
                M2C_FIELD(arg0_c, f32 *, 0x38) = temp_s16;
                M2C_FIELD((arg0_c + 0x38), f32 *, 4) = temp_s17;
                M2C_FIELD(arg0_c, u32 *, 0x40) = 0U;
                break;
            }
sw3_4:
sw3_5:
        }
block_50:
        return 0;
block_51:
        sub_DllPokeList_000081E8(arg0_c, &data_DllPokeList_0001109C);
        goto block_30;
block_52:
        temp_r0_5 = sub_DllPokeList_000004CC(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x24), u8 **, 0x3C), s32 *, 0x34));
        if (!(temp_r0_5 == -1U)) {
            var_r2_2 = temp_r0_5;
        } else {
            var_r2_2 = 7;
        }
        sub_DllPokeList_0000817C(arg0_c, 2, var_r2_2);
        sub_DllPokeList_0000040C(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x24), u8 **, 0x3C), s32 *, 0xE4), 0);
        sub_DllPokeList_00007A34(arg0_c, 2);
        temp_s16_2 = M2C_FIELD(&data_DllPokeList_00011250, f32 *, 0);
        temp_s17_2 = M2C_FIELD(&data_DllPokeList_00011250, f32 *, 4);
        sub_DllPokeList_00008A40(arg0_c);
        M2C_FIELD(arg0_c, f32 *, 0x38) = temp_s16_2;
        M2C_FIELD((arg0_c + 0x38), f32 *, 4) = temp_s17_2;
        M2C_FIELD(arg0_c, u32 *, 0x40) = 0U;
        temp_r5_2 = M2C_FIELD(arg0_c, u8 **, 0x24);
        Step1(temp_r5_2);
        goto block_50;
block_60:
        temp_r0_6 = sub_DllPokeList_00008288(arg0_c, 2);
        switch (temp_r0_6) {
        default:
            if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x1C), u8 *, 0x24) == 6) {
                break;
            }
            sub_DllPokeList_000081E8(arg0_c, &data_DllPokeList_000110AC);
block_64:
            if (sub_DllPokeList_00007FEC(arg0_c, 2, 1) == 0) {
                goto block_69;
            }
            sub_DllPokeList_00008A40(arg0_c);
            var_r0_2 = 4;
            goto block_71;
        case 1:
            sub_DllPokeList_000081E8(arg0_c, &data_DllPokeList_000110A4);
            goto block_50;
        case 2:
            temp_r5_3 = M2C_FIELD(arg0_c, u8 *, 0x29);
            sub_DllPokeList_0000817C(arg0_c, 2, temp_r5_3);
            sub_DllPokeList_00008108(M2C_FIELD(arg0_c, u8 **, 0x24), temp_r5_3);
            sub_DllPokeList_0000040C(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x24), u8 **, 0x3C), s32 *, 0xE4), 0);
            sub_DllPokeList_00007A34(arg0_c, 2);
            temp_s16_3 = M2C_FIELD(&data_DllPokeList_00011258, f32 *, 0);
            temp_s17_3 = M2C_FIELD(&data_DllPokeList_00011258, f32 *, 4);
            sub_DllPokeList_00008A40(arg0_c);
            M2C_FIELD(arg0_c, f32 *, 0x38) = temp_s16_3;
            M2C_FIELD((arg0_c + 0x38), f32 *, 4) = temp_s17_3;
            M2C_FIELD(arg0_c, u32 *, 0x40) = 0U;
            goto block_50;
        }
        sub_DllPokeList_000081E8(arg0_c, &data_DllPokeList_000110A8);
        goto block_64;
block_69:
        if (sub_DllPokeList_00007BDC(arg0_c) != 6) {
            sub_DllPokeList_000081E8(arg0_c, &data_DllPokeList_000110B0);
            var_r0_2 = 3;
block_71:
            M2C_FIELD(arg0_c, u32 *, 0x40) = var_r0_2;
            goto block_50;
        }
        temp_r0 = sub_DllPokeList_00007F78(arg0_c, 2);
        if (temp_r0 != 0) {
            goto block_50;
        }
        return temp_r0;
    case 3:
        sub_DllPokeList_00007A34(arg0_c, 2);
        temp_r0_7 = sub_DllPokeList_00007BDC(arg0_c);
        switch (temp_r0_7) {
        case 4:
            goto sw3_4;
        case 5:
            goto sw3_5;
        case 0:
            goto sw3_0;
        case 1:
            goto sw3_1;
        case 2:
            goto sw3_2;
        case 3:
            goto sw3_3;
        case 6:
            goto sw3_6;
        default:
            goto block_76;
        }
block_76:
        goto block_50;
sw3_0:
        temp_s16_4 = M2C_FIELD(&data_DllPokeList_00011260, f32 *, 0);
        temp_s17_4 = M2C_FIELD(&data_DllPokeList_00011260, f32 *, 4);
        sub_DllPokeList_00008A40(arg0_c);
        M2C_FIELD(arg0_c, f32 *, 0x38) = temp_s16_4;
        M2C_FIELD((arg0_c + 0x38), f32 *, 4) = temp_s17_4;
        M2C_FIELD(arg0_c, u32 *, 0x40) = 0U;
        goto block_50;
sw3_1:
        temp_s16_5 = M2C_FIELD(&data_DllPokeList_00011268, f32 *, 0);
        temp_s17_5 = M2C_FIELD(&data_DllPokeList_00011268, f32 *, 4);
        sub_DllPokeList_00008A40(arg0_c);
        M2C_FIELD(arg0_c, f32 *, 0x38) = temp_s16_5;
        M2C_FIELD((arg0_c + 0x38), f32 *, 4) = temp_s17_5;
        M2C_FIELD(arg0_c, u32 *, 0x40) = 0U;
        goto block_50;
sw3_2:
        M2C_FIELD(arg0_c, s8 *, 0x36) = 1;
        return 1;
sw3_3:
        M2C_FIELD(arg0_c, s8 *, 0x36) = var_r5;
block_88:
        return 1;
sw3_6:
        if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x1C), u8 *, 0x24) == 6) {
            sub_DllPokeList_000081E8(arg0_c, &data_DllPokeList_000110B4);
        } else {
            sub_DllPokeList_000081E8(arg0_c, &data_DllPokeList_000110B8);
        }
        M2C_FIELD(arg0_c, u32 *, 0x40) = 1U;
        goto block_50;
    case 4:
        sub_DllPokeList_00007E9C(arg0_c);
        if (M2C_FIELD(arg0_c, u8 *, 0x28) == 0) {
            goto block_50;
        }
        sub_DllPokeList_0000817C(arg0_c, 2, M2C_FIELD(arg0_c, u8 *, 0x29));
        sub_DllPokeList_0000040C(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x24), u8 **, 0x3C), s32 *, 0xE4), 0);
        sub_DllPokeList_00007A34(arg0_c, 2);
        temp_s16_6 = M2C_FIELD(&data_DllPokeList_00011258, f32 *, 0);
        temp_s17_6 = M2C_FIELD(&data_DllPokeList_00011258, f32 *, 4);
        sub_DllPokeList_00008A40(arg0_c);
        M2C_FIELD(arg0_c, f32 *, 0x38) = temp_s16_6;
        M2C_FIELD((arg0_c + 0x38), f32 *, 4) = temp_s17_6;
        M2C_FIELD(arg0_c, u32 *, 0x40) = 0U;
        goto block_50;
    default:
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    }
}
