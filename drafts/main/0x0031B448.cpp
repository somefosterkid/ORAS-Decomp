//! 0x0031B448 sub_main_0031B448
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


extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_003031FE(...);


extern s32 data_005DB9B4;
extern s32 data_005DBAC4;
extern s32 data_005DBB68;
extern s32 data_005DBB8C;
extern s32 data_005DBBE0;
extern s32 data_005DC8A8;
extern s32 data_005DC8CC;
extern s32 data_005DC8F0;
extern s32 data_005DC914;
extern s32 data_005DC938;
extern u8 *data_005DC95C;
extern s32 data_005DC990;
extern s32 data_0062AFD8;
extern s32 data_0062AFDC;
extern s32 data_0062AFE0;
extern s32 data_0062AFE4;
extern s32 data_0062AFE8;
extern s32 data_0062AFEC;
extern s32 data_0062AFF0;
extern s32 data_0062AFF4;
extern s32 data_0062AFF8;
extern s32 data_0062AFFC;
extern s32 data_0062B000;
extern s32 data_0062B004;
extern s32 data_0062B008;
extern s32 data_0062B010;
extern s32 data_0062B018;
extern s32 data_0062B020;
extern s32 data_0062B028;
extern s32 data_0062B030;
extern s32 data_0062B038;
extern s32 data_0062B040;
extern s32 data_0062B048;
extern s32 data_0062B050;
extern s32 data_0062B058;
extern s32 data_0068EB1C;
extern s32 sub_main_00100000;
extern s32 sub_main_0030519C;
extern s32 sub_main_00309CC4;
extern s32 sub_main_0030AB4C;
extern s32 sub_main_0030AB54;
extern s32 sub_main_0030BAE0;
extern s32 sub_main_00337208;
extern s32 sub_main_00337210;
extern s32 sub_main_00337284;
extern s32 sub_main_0033728C;
extern s32 sub_main_00337294;
extern s32 sub_main_0033729C;
extern s32 sub_main_003372EC;

static __forceinline s32 * Step1(s32 *var_r0_8, s32 *var_r1_4) {
    if (var_r0_8 != 0) {
                            *var_r0_8 = *var_r1_4;
                        }
    return var_r0_8;
}
static __forceinline s32 Step2(s32 var_r5) {
    s32 var_r0;
    var_r0 = var_r5;
    return var_r0;
}
extern "C" s32 sub_main_0031B448(u8 *arg0, s32 arg1) {
    s32 sp70;
    u8 **sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 *sp18;
    s32 *sp1C;
    s32 *sp20;
    s32 *sp24;
    u8 **sp28;
    s32 *sp2C;
    s32 *sp30;
    s32 *sp34;
    /* compiler-managed */
    s32 *sp38;
    s32 *sp3C;
    s32 *sp40;
    u8 **sp50;
    s32 sp54;
    s32 sp5C;
    s32 **temp_r0_6;
    s32 *temp_r0_15_c;
    s32 *var_r3;
    s32 *temp_r0_10;
    s32 *temp_r0_12;
    s32 *temp_r0_17;
    s32 *temp_r0_19;
    s32 *temp_r0_26;
    s32 *temp_r0_31;
    s32 *temp_r1_2;
    s32 *temp_r7;
    s32 *var_r0_3;
    s32 *var_r0_4;
    s32 *var_r0_7;
    s32 *var_r0_8;
    s32 *var_r1;
    s32 *var_r1_2;
    s32 *var_r1_3;
    s32 *var_r1_4;
    s32 temp_r0_22;
    s32 temp_r0_29;
    s32 temp_r0_2;
    s32 temp_r0_2_c;
    s32 temp_r0_8;
    s32 temp_r1;
    s32 temp_r1_3;
    s32 temp_r2;
    s32 *temp_r2_2;
    s32 *temp_r2_3;
    s32 *temp_r2_4;
    s32 *temp_r2_5;
    s32 temp_r3_3;
    s32 temp_sl;
    s32 var_r0;
    s32 var_r0_5;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s32 var_r7_2;
    s32 var_r7_3;
    s32 var_r7_4;
    s32 var_r8;
    s32 var_sl;
    s32 var_sl_2;
    s32 var_sl_3;
    u32 temp_r6;
    u8 **temp_r0;
    u8 **temp_r0_11;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_18;
    u8 **temp_r0_20;
    u8 **temp_r0_21;
    u8 **temp_r0_25;
    u8 **temp_r0_27;
    u8 **temp_r0_28;
    u8 **temp_r0_32;
    u8 **temp_r0_33;
    u8 **temp_r0_7;
    u8 **temp_r3;
    u8 **temp_r3_2;
    u8 *temp_r0_16;
    u8 *temp_r0_23;
    u8 *temp_r0_24;
    u8 *temp_r0_30;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_9;
    u8 *temp_r8;
    u8 *var_r0_2;
    s32 *var_r0_6;
    temp_sl = M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x18);
    var_r5 = 0;
    temp_r0 = M2C_FIELD(arg0, u8 ***, 4);
    s32 temp_sl_in = temp_sl;
    temp_r0_2 = M2C_FIELD(*temp_r0, s32 (**)(u8 **, s32, s32, u8 *, s32), 8)(temp_r0, temp_sl_in * 4, 4, arg0, arg1);
    temp_r0_2_c = temp_r0_2;
    if (temp_r0_2_c == 0) {
        var_r5 = 0x80000000;
    }
    var_r0 = Step2(var_r5);
    if (((s32) ((var_r5) & 0x80000000) >= 0)) {
        temp_r3 = M2C_FIELD(arg0, u8 ***, 4);
        sp54 = temp_r0_2_c;
        M2C_FIELD(&sp54, s32 *, 0x4) = temp_r0_2_c;
        temp_r0_3 = arg0 + 0xC;
        sp50 = temp_r3;
        sp5C = ((sp5C & 0xC0000000) | temp_sl) & ~0xC0000000;
        if (!((u8 ** *)temp_r0_3 == &sp50)) {
            sp54 = M2C_FIELD(temp_r0_3, s32 *, 4);
            M2C_FIELD(&sp54, s32 *, 0x4) = M2C_FIELD(temp_r0_3, s32 *, 8);
            sp5C = M2C_FIELD(temp_r0_3, s32 *, 0xC);
            sp50 = M2C_FIELD(arg0, u8 ***, 0xC);
            M2C_FIELD(arg0, u8 ***, 0xC) = temp_r3;
            temp_r0_4 = temp_r0_3 + 4;
            M2C_FIELD(temp_r0_3, s32 *, 4) = (s32) M2C_FIELD(&sp54, s32 *, 0);
            M2C_FIELD(temp_r0_4, s32 *, 4) = (s32) M2C_FIELD(&sp54, s32 *, 4);
            {
                s32 *at_3 = &M2C_FIELD(temp_r0_4, s32 *, 0x50);
                *at_3 = (s32) M2C_FIELD(&sp54, s32 *, 8);
            }
        }
        M2C_FIELD(&sp54, s32 *, 0x4) = sp54;
        if (sp50 != 0) {
            if (sp54 == 0) {
                goto block_8;
            }
        } else {
block_8:
            goto block_10;
        }
        M2C_FIELD(*sp50, s32 (**)(u8 **, s32), 0xC)(sp50, sp54);
block_10:
        var_r7 = 0;
        if (!(temp_sl <= 0)) {
            sp18 = &data_005DC8CC;
            sp38 = &data_005DC8A8;
            sp20 = &data_005DC8F0;
            sp3C = &data_005DBB68;
            sp24 = &data_005DC938;
            sp28 = &data_005DC95C;
            sp30 = &data_005DBAC4;
            sp2C = &data_005DC914;
            sp1C = &data_005DC990;
            sp34 = &data_005DB9B4;
            sp40 = &data_005DBBE0;
loop_12:
            temp_r0_5 = M2C_FIELD(arg0, u8 **, 8);
            temp_r8 = arg0 + 0xC;
            temp_r2 = M2C_FIELD(temp_r0_5, s32 *, 0x1C);
            if (temp_r2 != 0) {
                var_r0_2 = temp_r0_5 + 0x1C + temp_r2;
            } else {
                var_r0_2 = 0;
            }
            temp_r6 = M2C_FIELD((var_r0_2 + (var_r7 * 4)), u32 *, 0);
            if (!(M2C_FIELD(&data_0062AFD8, s32 *, 0x2C) & 1)) {
                if (sub_main_003031FE(&data_0062B004) == 0) {
                    goto block_18;
                }
                M2C_FIELD(&data_0062B008, s8 *, 4) = 0;
                M2C_FIELD(&data_0062B008, s8 *, 5) = 0;
                M2C_FIELD(&data_0062B008, s32 **, 0) = sp18;
                sub_00126174(&data_0062B008, &sub_main_00337210, &sub_main_00100000);
                sub_00126174(&data_0062B004);
            }
block_18:
            if (!(M2C_FIELD(&data_0062AFD8, s32 *, 0x28) & 1)) {
                if (sub_main_003031FE(&data_0062B000) == 0) {
                    goto block_21;
                }
                M2C_FIELD(&data_0062B010, s8 *, 4) = 0;
                M2C_FIELD(&data_0062B010, s8 *, 5) = 0;
                M2C_FIELD(&data_0062B010, s32 **, 0) = sp38;
                sub_00126174(&data_0062B010, &sub_main_00337208, &sub_main_00100000);
                sub_00126174(&data_0062B000);
            }
block_21:
            if (!(M2C_FIELD(&data_0062AFD8, s32 *, 0x24) & 1)) {
                if (sub_main_003031FE(&data_0062AFFC) == 0) {
                    goto block_24;
                }
                M2C_FIELD(&data_0062B018, s8 *, 4) = 1;
                M2C_FIELD(&data_0062B018, s8 *, 5) = 0;
                M2C_FIELD(&data_0062B018, s32 **, 0) = sp20;
                sub_00126174(&data_0062B018, &sub_main_00337284, &sub_main_00100000);
                sub_00126174(&data_0062AFFC);
            }
block_24:
            if (!(M2C_FIELD(&data_0062AFD8, s32 *, 0x20) & 1)) {
                if (sub_main_003031FE(&data_0062AFF8) == 0) {
                    goto block_27;
                }
                M2C_FIELD(&data_0062B020, s8 *, 4) = 1;
                M2C_FIELD(&data_0062B020, s8 *, 5) = 0;
                M2C_FIELD(&data_0062B020, s32 **, 0) = sp24;
                sub_00126174(&data_0062B020, &sub_main_00337294, &sub_main_00100000);
                sub_00126174(&data_0062AFF8);
            }
block_27:
            if (!(M2C_FIELD(&data_0062AFD8, s32 *, 0x1C) & 1)) {
                if (sub_main_003031FE(&data_0062AFF4) == 0) {
                    goto block_30;
                }
                M2C_FIELD(&data_0062B028, s8 *, 4) = 1;
                M2C_FIELD(&data_0062B028, s8 *, 5) = 0;
                M2C_FIELD(&data_0062B028, u8 ***, 0) = sp28;
                sub_00126174(&data_0062B028, &sub_main_0033729C, &sub_main_00100000);
                sub_00126174(&data_0062AFF4);
            }
block_30:
            if (!(M2C_FIELD(&data_0062AFD8, s32 *, 0x18) & 1)) {
                if (sub_main_003031FE(&data_0062AFF0) == 0) {
                    goto block_33;
                }
                M2C_FIELD(&data_0062B030, s8 *, 4) = 1;
                M2C_FIELD(&data_0062B030, s8 *, 5) = 0;
                M2C_FIELD(&data_0062B030, s32 **, 0) = sp1C;
                sub_00126174(&data_0062B030, &sub_main_003372EC, &sub_main_00100000);
                sub_00126174(&data_0062AFF0);
            }
block_33:
            if (!(M2C_FIELD(&data_0062AFD8, s32 *, 0x14) & 1)) {
                if (sub_main_003031FE(&data_0062AFEC) == 0) {
                    goto block_36;
                }
                M2C_FIELD(&data_0062B038, s8 *, 4) = 0;
                M2C_FIELD(&data_0062B038, s8 *, 5) = 0;
                M2C_FIELD(&data_0062B038, s32 **, 0) = sp2C;
                sub_00126174(&data_0062B038, &sub_main_0033728C, &sub_main_00100000);
                sub_00126174(&data_0062AFEC);
            }
block_36:
            if (!(M2C_FIELD(&data_0062AFD8, s32 *, 0x10) & 1)) {
                if (sub_main_003031FE(&data_0062AFE8) == 0) {
                    goto block_39;
                }
                M2C_FIELD(&data_0062B040, s8 *, 4) = 1;
                M2C_FIELD(&data_0062B040, s8 *, 5) = 1;
                M2C_FIELD(&data_0062B040, s32 **, 0) = &data_005DBB8C;
                sub_00126174(&data_0062B040, &sub_main_0030AB54, &sub_main_00100000);
                sub_00126174(&data_0062AFE8);
            }
block_39:
            if (!(M2C_FIELD(&data_0062AFD8, s32 *, 0xC) & 1)) {
                if (sub_main_003031FE(&data_0062AFE4) == 0) {
                    goto block_42;
                }
                M2C_FIELD(&data_0062B048, s8 *, 4) = 1;
                M2C_FIELD(&data_0062B048, s8 *, 5) = 1;
                M2C_FIELD(&data_0062B048, s32 **, 0) = sp3C;
                sub_00126174(&data_0062B048, &sub_main_0030AB4C, &sub_main_00100000);
                sub_00126174(&data_0062AFE4);
            }
block_42:
            if (!(M2C_FIELD(&data_0062AFD8, s32 *, 8) & 1)) {
                if (sub_main_003031FE(&data_0062AFE0) == 0) {
                    goto block_45;
                }
                M2C_FIELD(&data_0062B050, s8 *, 4) = 1;
                M2C_FIELD(&data_0062B050, s8 *, 5) = 1;
                M2C_FIELD(&data_0062B050, s32 **, 0) = sp30;
                sub_00126174(&data_0062B050, &sub_main_00309CC4, &sub_main_00100000);
                sub_00126174(&data_0062AFE0);
            }
block_45:
            if (!(M2C_FIELD(&data_0062AFD8, s32 *, 4) & 1)) {
                if (sub_main_003031FE(&data_0062AFDC) == 0) {
                    goto block_48;
                }
                M2C_FIELD(&data_0062B058, s8 *, 4) = 1;
                M2C_FIELD(&data_0062B058, s8 *, 5) = 1;
                M2C_FIELD(&data_0062B058, s32 **, 0) = sp40;
                sub_00126174(&data_0062B058, &sub_main_0030BAE0, &sub_main_00100000);
                sub_00126174(&data_0062AFDC);
            }
block_48:
            if (!(M2C_FIELD(&data_0062AFD8, s32 *, 0) & 1)) {
                if (sub_main_003031FE(&data_0062AFD8) == 0) {
                    goto block_51;
                }
                M2C_FIELD(&data_0068EB1C, s8 *, 4) = 1;
                M2C_FIELD(&data_0068EB1C, s8 *, 5) = 1;
                M2C_FIELD(&data_0068EB1C, s32 **, 0) = sp34;
                M2C_FIELD(&data_0068EB1C, s8 *, 0xC) = 1;
                M2C_FIELD(&data_0068EB1C, s8 *, 0xD) = 1;
                M2C_FIELD(&data_0068EB1C, s32 **, 8) = &data_005DBB8C;
                sub_00126174(&data_0068EB1C, &sub_main_0030519C, &sub_main_00100000);
                sub_00126174(&data_0062AFD8);
            }
block_51:
            switch (temp_r6) {
            case 0:
                goto sw0_0;
            case 1:
                goto sw0_1;
            case 2:
                goto sw0_2;
            case 5:
                goto sw0_5;
            case 6:
                goto sw0_6;
            case 3:
                goto sw0_3;
            case 7:
                goto sw0_7;
            case 8:
                goto sw0_8;
            case 10:
                goto sw0_10;
            case 9:
                goto sw0_9;
            case 11:
                goto sw0_11;
            case 4:
                goto sw0_4;
            default:
                goto block_53;
            }
block_53:
            goto block_78;
sw0_0:
            var_r3 = &data_0062B008;
            goto block_79;
sw0_1:
            var_r3 = &data_0062B010;
            goto block_79;
sw0_2:
            var_r3 = &data_0062B018;
            goto block_79;
sw0_5:
            var_r3 = &data_0062B020;
            goto block_79;
sw0_6:
            var_r3 = &data_0062B028;
            goto block_79;
sw0_3:
            var_r3 = &data_0062B030;
            goto block_79;
sw0_7:
            var_r3 = &data_0062B038;
            goto block_79;
sw0_8:
            var_r3 = &data_0062B040;
            goto block_79;
sw0_10:
            var_r3 = &data_0062B048;
            goto block_79;
sw0_9:
            var_r3 = &data_0062B050;
            goto block_79;
sw0_11:
            var_r3 = &data_0062B058;
            goto block_79;
sw0_4:
            var_r3 = &data_0068EB1C;
            goto block_79;
block_78:
            var_r3 = 0;
block_79:
            temp_r0_6 = M2C_FIELD(temp_r8, s32 ***, 8);
            var_r7 += 1;
            M2C_FIELD(temp_r8, s32 ***, 8) = (s32 **) ((s32 **)((u8 *)(temp_r0_6) + 4));
            if (temp_r0_6 != 0) {
                *temp_r0_6 = var_r3;
            }
            if (var_r7 < temp_sl) {
                goto loop_12;
            }
        }
        var_r6 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x10);
        temp_r0_7 = M2C_FIELD(arg0, u8 ***, 4);
        temp_r1 = var_r6 * 4;
        if ((temp_r0_8 = M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, s32, s32), 8)(temp_r0_7, temp_r1, 4)) == 0) {
            var_r5 |= 0x80000000;
        }
        var_r0 = var_r5;
        if (((s32) ((var_r5) & 0x80000000) < 0)) {
            goto block_202;
        }
        spC = temp_r0_8;
        sp10 = temp_r0_8;
        temp_r0_9 = arg0 + 0x20;
        sp8 = M2C_FIELD(arg0, u8 ***, 4);
        sp14 = ((sp14 & 0xC0000000) | var_r6) & ~0xC0000000;
        if (!((u8 ** *)temp_r0_9 == &sp8)) {
            spC = M2C_FIELD(temp_r0_9, s32 *, 4);
            sp10 = M2C_FIELD(temp_r0_9, s32 *, 8);
            sp14 = M2C_FIELD(temp_r0_9, s32 *, 0xC);
            sp8 = M2C_FIELD(arg0, u8 ***, 0x8);
            M2C_FIELD(arg0, u8 ***, 0x20) = (u8 **) M2C_FIELD(&sp8, u8 ***, 0);
            M2C_FIELD(temp_r0_9, s32 *, 4) = (s32) M2C_FIELD(&sp8, s32 *, 4);
            M2C_FIELD(temp_r0_9, s32 *, 8) = (s32) M2C_FIELD(&sp8, s32 *, 8);
            M2C_FIELD(temp_r0_9, s32 *, 0x10) = (s32) M2C_FIELD(&sp8, s32 *, 0xC);
        }
        sp10 = spC;
        if (sp8 != 0) {
            if (spC == 0) {
                goto block_90;
            }
        } else {
block_90:
            goto block_92;
        }
        M2C_FIELD(*sp8, s32 (**)(u8 **, s32), 0xC)(sp8, spC);
block_92:
        temp_r0_10 = M2C_FIELD(arg0, s32 **, 0x24);
        var_r7_2 = var_r6;
        if (!(var_r6 >= (s32) ((s32) (M2C_FIELD(arg0, u8 **, 0x28) - (u8 *)temp_r0_10) >> 2))) {
            if (!(var_r7_2 >= 0)) {
                var_r7_2 = 0;
            }
            M2C_FIELD(arg0, u8 **, 0x28) = (u8 *) ((s32 *)((u8 *)(temp_r0_10) + (var_r7_2 * 4)));
        } else {
            if (!((s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~0xC0000000) >= var_r7_2)) {
                if (M2C_FIELD(arg0, u8 ***, 0x20) != 0) {
                    if ((M2C_FIELD(arg0, s32 *, 0x2C) & 0xC0000000) != 0x40000000) {
                        goto block_110;
                    }
                    temp_r0_11 = M2C_FIELD(arg0, u8 ***, 0x20);
                    s32 * (*fn_2)(u8 **, s32, s32) = M2C_FIELD(*temp_r0_11, s32 *(**)(u8 **, s32, s32), 8);
                    temp_r0_12 = fn_2(temp_r0_11, temp_r1, 0x20);
                    if (temp_r0_12 == 0) {
                        goto block_110;
                    }
                    var_sl = 0;
                    var_r0_3 = M2C_FIELD(arg0, s32 **, 0x24);
                    temp_r2_2 = M2C_FIELD((arg0 + 0x24), s32 **, 4);
                    if (var_r0_3 != temp_r2_2) {
                        var_r1 = temp_r0_12;
                    } else {
                        goto block_107;
                    }
loop_103:
                    if (var_r1 != 0) {
                        *var_r1 = *var_r0_3;
                    }
                    var_r0_3 = (s32 *)((u8 *)(var_r0_3) + 4);
                    var_r1 = (s32 *)((u8 *)(var_r1) + 4);
                    if (var_r0_3 != temp_r2_2) {
                        goto loop_103;
                    }
                    var_sl = (s32) (M2C_FIELD(arg0, u8 **, 0x28) - M2C_FIELD(arg0, u8 **, 0x24)) >> 2;
block_107:
                    if (M2C_FIELD(arg0, s32 **, 0x24) != 0) {
                        temp_r0_13 = M2C_FIELD(arg0, u8 ***, 0x20);
                        M2C_FIELD(*temp_r0_13, s32 (**)(u8 **), 0xC)(temp_r0_13);
                    }
                    M2C_FIELD(arg0, u8 **, 0x28) = (u8 *) ((s32 *)((u8 *)(temp_r0_12) + (var_sl * 4)));
                    M2C_FIELD(arg0, s32 **, 0x24) = temp_r0_12;
                    {
                        s32 *at = &M2C_FIELD(arg0, s32 *, 0x2C);
                        *at = (s32) ((M2C_FIELD(arg0, s32 *, 0x2C) & 0xC0000000) | var_r7_2);
                    }
                    goto block_111;
                }
block_110:
                var_r7_2 = M2C_FIELD(arg0, s32 *, 0x2C) & ~0xC0000000;
            }
block_111:
            M2C_FIELD(arg0, u8 **, 0x28) = (u8 *) ((s32 *)((u8 *)(M2C_FIELD(arg0, s32 **, 0x24)) + (var_r7_2 * 4)));
        }
        temp_r0_14 = M2C_FIELD(arg0, u8 ***, 4);
        temp_r0_15_c = ((s32 *) (M2C_FIELD(*temp_r0_14, s32 *(**)(u8 **, s32, s32), 8)(temp_r0_14, temp_r1, 4)));
        if (temp_r0_15_c == 0) {
            var_r5 |= 0x80000000;
        }
        var_r0 = var_r5;
        if (((s32) ((var_r5) & 0x80000000) < 0)) {
            goto block_202;
        }
        sp2C = temp_r0_15_c;
        sp30 = temp_r0_15_c;
        temp_r0_16 = arg0 + 0x30;
        sp28 = M2C_FIELD(arg0, u8 ***, 4);
        sp34 = (s32 *)((((int)sp34 & 0xC0000000) | var_r6) & ~0xC0000000);
        if (!((u8 ** *)temp_r0_16 == &sp28)) {
            sp2C = M2C_FIELD(temp_r0_16, s32 **, 4);
            sp30 = M2C_FIELD(temp_r0_16, s32 **, 8);
            sp34 = M2C_FIELD(temp_r0_16, s32 **, 0xC);
            u8 *arg0_28 = arg0 + 0x28;
            sp28 = M2C_FIELD(arg0_28, u8 ***, 0x8);
            M2C_FIELD(arg0_28, u8 ***, 0x8) = (u8 **) M2C_FIELD(&sp28, u8 ***, 0);
            M2C_FIELD(temp_r0_16, s32 **, 4) = (s32 *) M2C_FIELD(&sp28, s32 **, 4);
            M2C_FIELD(temp_r0_16, s32 **, 8) = (s32 *) M2C_FIELD(&sp28, s32 **, 8);
            M2C_FIELD(temp_r0_16, s32 **, 0x30) = (s32 *) M2C_FIELD(&sp28, s32 **, 0xC);
        }
        sp30 = sp2C;
        if (sp28 != 0) {
            if (sp2C == 0) {
                goto block_120;
            }
        } else {
block_120:
            goto block_122;
        }
        M2C_FIELD(*sp28, s32 (**)(u8 **, s32 *), 0xC)(sp28, sp2C);
block_122:
        temp_r0_17 = M2C_FIELD(arg0, s32 **, 0x34);
        var_r7_3 = var_r6;
        if (!(var_r6 >= (s32) ((s32) (M2C_FIELD(arg0, u8 **, 0x38) - (u8 *)temp_r0_17) >> 2))) {
            if (!(var_r7_3 >= 0)) {
                var_r7_3 = 0;
            }
            M2C_FIELD(arg0, u8 **, 0x38) = (u8 *) ((s32 *)((u8 *)(temp_r0_17) + (var_r7_3 * 4)));
        } else {
            if (!((s32) (M2C_FIELD(arg0, s32 *, 0x3C) & ~0xC0000000) >= var_r7_3)) {
                if (M2C_FIELD(arg0, u8 ***, 0x30) != 0) {
                    if ((M2C_FIELD(arg0, s32 *, 0x3C) & 0xC0000000) != 0x40000000) {
                        goto block_140;
                    }
                    temp_r0_18 = M2C_FIELD(arg0, u8 ***, 0x30);
                    temp_r0_19 = M2C_FIELD(*temp_r0_18, s32 *(**)(u8 **, s32, s32), 8)(temp_r0_18, temp_r1, 0x20);
                    if (temp_r0_19 == 0) {
                        goto block_140;
                    }
                    var_sl_2 = 0;
                    var_r0_4 = M2C_FIELD(arg0, s32 **, 0x34);
                    temp_r2_3 = M2C_FIELD((arg0 + 0x34), s32 **, 4);
                    if (var_r0_4 != temp_r2_3) {
                        var_r1_2 = temp_r0_19;
                    } else {
                        goto block_137;
                    }
loop_133:
                    if (var_r1_2 != 0) {
                        *var_r1_2 = *var_r0_4;
                    }
                    var_r0_4 = (s32 *)((u8 *)(var_r0_4) + 4);
                    var_r1_2 = (s32 *)((u8 *)(var_r1_2) + 4);
                    if (var_r0_4 != temp_r2_3) {
                        goto loop_133;
                    }
                    var_sl_2 = (s32) (M2C_FIELD(arg0, u8 **, 0x38) - M2C_FIELD(arg0, u8 **, 0x34)) >> 2;
block_137:
                    if (M2C_FIELD(arg0, s32 **, 0x34) != 0) {
                        temp_r0_20 = M2C_FIELD(arg0, u8 ***, 0x30);
                        M2C_FIELD(*temp_r0_20, s32 (**)(u8 **), 0xC)(temp_r0_20);
                    }
                    M2C_FIELD(arg0, u8 **, 0x38) = (u8 *) ((s32 *)((u8 *)(temp_r0_19) + (var_sl_2 * 4)));
                    u8 * arg0_in_2 = arg0;
                    M2C_FIELD(arg0_in_2, s32 **, 0x34) = temp_r0_19;
                    M2C_FIELD(arg0_in_2, s32 *, 0x3C) = (s32) ((M2C_FIELD(arg0_in_2, s32 *, 0x3C) & 0xC0000000) | var_r7_3);
                    goto block_141;
                }
block_140:
                var_r7_3 = M2C_FIELD(arg0, s32 *, 0x3C) & ~0xC0000000;
            }
block_141:
            M2C_FIELD(arg0, u8 **, 0x38) = (u8 *) ((s32 *)((u8 *)(M2C_FIELD(arg0, s32 **, 0x34)) + (var_r7_3 * 4)));
        }
        temp_r0_21 = M2C_FIELD(arg0, u8 ***, 4);
        temp_r0_22 = M2C_FIELD(*temp_r0_21, s32 (**)(u8 **, s32, s32), 8)(temp_r0_21, temp_r1, 4);
        if (temp_r0_22 == 0) {
            var_r5 |= 0x80000000;
        }
        if (((s32) ((var_r5) & 0x80000000) >= 0)) {
            temp_r3_2 = M2C_FIELD(arg0, u8 ***, 4);
            spC = temp_r0_22;
            sp10 = temp_r0_22;
            temp_r0_23 = arg0 + 0x40;
            sp8 = temp_r3_2;
            sp14 = ((sp14 & 0xC0000000) | var_r6) & ~0xC0000000;
            if (!((u8 ** *)temp_r0_23 == &sp8)) {
                spC = M2C_FIELD(temp_r0_23, s32 *, 4);
                sp10 = M2C_FIELD(temp_r0_23, s32 *, 8);
                sp14 = M2C_FIELD(temp_r0_23, s32 *, 0xC);
                sp8 = M2C_FIELD(arg0, u8 ***, 0x40);
                M2C_FIELD(arg0, u8 ***, 0x40) = temp_r3_2;
                temp_r0_24 = temp_r0_23 + 4;
                M2C_FIELD(temp_r0_23, s32 *, 4) = (s32) M2C_FIELD(&spC, s32 *, 0);
                M2C_FIELD(temp_r0_24, s32 *, 4) = (s32) M2C_FIELD(&spC, s32 *, 4);
                M2C_FIELD(temp_r0_24, s32 *, 0x10) = (s32) M2C_FIELD(&spC, s32 *, 8);
            }
            sp10 = spC;
            if (sp8 != 0) {
                if (spC == 0) {
                    goto block_150;
                }
            } else {
block_150:
                goto block_152;
            }
            M2C_FIELD(*sp8, s32 (**)(u8 **, s32), 0xC)(sp8, spC);
block_152:
            temp_r1_2 = M2C_FIELD(arg0, s32 **, 0x44);
            if (!(var_r6 >= (s32) ((s32) (M2C_FIELD(arg0, u8 **, 0x48) - (u8 *)temp_r1_2) >> 2))) {
                var_r0_5 = var_r6;
                if (!((s64) var_r0_5 >= 0)) {
                    var_r0_5 = 0;
                }
                var_r0_6 = (s32 *)((u8 *)(temp_r1_2) + (var_r0_5 * 4));
            } else {
                var_r7_4 = var_r6;
                if (!((s32) (M2C_FIELD(arg0, s32 *, 0x4C) & ~0xC0000000) >= var_r7_4)) {
                    u8 ** val = M2C_FIELD(arg0, u8 ***, 0x40);
                    if (val != 0) {
                        if ((M2C_FIELD(arg0, s32 *, 0x4C) & 0xC0000000) != 0x40000000) {
                            goto block_170;
                        }
                        temp_r0_25 = M2C_FIELD(arg0, u8 ***, 0x40);
                        s32 * (*fn)(u8 **, s32, s32) = M2C_FIELD(*temp_r0_25, s32 *(**)(u8 **, s32, s32), 8);
                        temp_r0_26 = fn(temp_r0_25, temp_r1, 0x20);
                        if (temp_r0_26 == 0) {
                            goto block_170;
                        }
                        var_sl_3 = 0;
                        var_r0_7 = M2C_FIELD(arg0, s32 **, 0x44);
                        temp_r2_4 = M2C_FIELD((arg0 + 0x44), s32 **, 4);
                        if (var_r0_7 != temp_r2_4) {
                            var_r1_3 = temp_r0_26;
                        } else {
                            goto block_167;
                        }
loop_163:
                        if (var_r1_3 != 0) {
                            *var_r1_3 = *var_r0_7;
                        }
                        var_r0_7 = (s32 *)((u8 *)(var_r0_7) + 4);
                        var_r1_3 = (s32 *)((u8 *)(var_r1_3) + 4);
                        if (var_r0_7 != temp_r2_4) {
                            goto loop_163;
                        }
                        var_sl_3 = (s32) (M2C_FIELD(arg0, u8 **, 0x48) - M2C_FIELD(arg0, u8 **, 0x44)) >> 2;
block_167:
                        if (M2C_FIELD(arg0, s32 **, 0x44) != 0) {
                            temp_r0_27 = M2C_FIELD(arg0, u8 ***, 0x40);
                            M2C_FIELD(*temp_r0_27, s32 (**)(u8 **), 0xC)(temp_r0_27);
                        }
                        M2C_FIELD(arg0, u8 **, 0x48) = (u8 *) ((s32 *)((u8 *)(temp_r0_26) + (var_sl_3 * 4)));
                        M2C_FIELD(arg0, s32 **, 0x44) = temp_r0_26;
                        {
                            s32 *at_2 = &M2C_FIELD(arg0, s32 *, 0x4C);
                            *at_2 = (s32) ((M2C_FIELD(arg0, s32 *, 0x4C) & 0xC0000000) | var_r7_4);
                        }
                        goto block_171;
                    }
block_170:
                    var_r7_4 = M2C_FIELD(arg0, s32 *, 0x4C) & ~0xC0000000;
                }
block_171:
                var_r0_6 = (s32 *)((u8 *)(M2C_FIELD(arg0, s32 **, 0x44)) + (var_r7_4 * 4));
            }
            M2C_FIELD(arg0, s32 **, 0x48) = var_r0_6;
            if (sp70 == 0) {
                goto block_201;
            }
            temp_r0_28 = M2C_FIELD(arg0, u8 ***, 4);
            temp_r0_29 = M2C_FIELD(*temp_r0_28, s32 (**)(u8 **, s32, s32), 8)(temp_r0_28, temp_r1, 4);
            if (temp_r0_29 == 0) {
                var_r5 |= 0x80000000;
            }
            var_r0 = var_r5;
            if (((s32) ((var_r5) & 0x80000000) < 0)) {
                goto block_202;
            }
            spC = temp_r0_29;
            sp10 = temp_r0_29;
            temp_r0_30 = arg0 + 0x50;
            temp_r1_3 = ((sp14 & 0xC0000000) | var_r6) & ~0xC0000000;
            sp8 = M2C_FIELD(arg0, u8 ***, 4);
            sp14 = temp_r1_3;
            if (!((u8 ** *)temp_r0_30 == &sp8)) {
                spC = M2C_FIELD(temp_r0_30, s32 *, 4);
                temp_r3_3 = sp10;
                sp10 = M2C_FIELD(temp_r0_30, s32 *, 8);
                sp14 = M2C_FIELD(temp_r0_30, s32 *, 0xC);
                sp8 = M2C_FIELD(arg0, u8 ***, 0xC);
                M2C_FIELD(temp_r0_30, s32 *, 0xC) = temp_r1_3;
                M2C_FIELD(temp_r0_30, s32 *, 8) = temp_r3_3;
                M2C_FIELD(arg0, u8 ***, 0x50) = (u8 **) M2C_FIELD(&sp8, u8 ***, 0);
                M2C_FIELD(temp_r0_30, s32 *, 0x10) = (s32) M2C_FIELD(&sp8, s32 *, 4);
            }
            sp10 = spC;
            if (sp8 != 0) {
                if (spC == 0) {
                    goto block_181;
                }
            } else {
block_181:
                goto block_183;
            }
            M2C_FIELD(*sp8, s32 (**)(u8 **, s32), 0xC)(sp8, spC);
block_183:
            temp_r0_31 = M2C_FIELD(arg0, s32 **, 0x54);
            if (!(var_r6 >= (s32) ((s32) (M2C_FIELD(arg0, u8 **, 0x58) - (u8 *)temp_r0_31) >> 2))) {
                if (!(var_r6 >= 0)) {
                    var_r6 = 0;
                }
                M2C_FIELD(arg0, u8 **, 0x58) = (u8 *) ((s32 *)((u8 *)(temp_r0_31) + (var_r6 * 4)));
                goto block_201;
            }
            if (!((s32) (M2C_FIELD(arg0, s32 *, 0x5C) & ~0xC0000000) >= var_r6)) {
                if (M2C_FIELD(arg0, u8 ***, 0x50) != 0) {
                    if ((M2C_FIELD(arg0, s32 *, 0x5C) & 0xC0000000) != 0x40000000) {
                        goto block_199;
                    }
                    temp_r0_32 = M2C_FIELD(arg0, u8 ***, 0x50);
                    var_r0_8 = M2C_FIELD(*temp_r0_32, s32 *(**)(u8 **, s32, s32), 8)(temp_r0_32, temp_r1, 0x20);
                    temp_r7 = var_r0_8;
                    if (temp_r7 == 0) {
                        goto block_199;
                    }
                    var_r8 = 0;
                    var_r1_4 = M2C_FIELD(arg0, s32 **, 0x54);
                    temp_r2_5 = M2C_FIELD((arg0 + 0x54), s32 **, 4);
                    if (var_r1_4 != temp_r2_5) {
loop_192:
                        var_r0_8 = Step1(var_r0_8, var_r1_4);
                        var_r1_4 = (s32 *)((u8 *)(var_r1_4) + 4);
                        var_r0_8 = (s32 *)((u8 *)(var_r0_8) + 4);
                        if (var_r1_4 != temp_r2_5) {
                            goto loop_192;
                        }
                        var_r8 = (s32) (M2C_FIELD(arg0, u8 **, 0x58) - M2C_FIELD(arg0, u8 **, 0x54)) >> 2;
                    }
                    if (M2C_FIELD(arg0, s32 **, 0x54) != 0) {
                        temp_r0_33 = M2C_FIELD(arg0, u8 ***, 0x50);
                        M2C_FIELD(*temp_r0_33, s32 (**)(u8 **), 0xC)(temp_r0_33);
                    }
                    M2C_FIELD(arg0, u8 **, 0x58) = (u8 *) ((s32 *)((u8 *)(temp_r7) + (var_r8 * 4)));
                    M2C_FIELD(arg0, s32 **, 0x54) = temp_r7;
                    u8 * arg0_in = arg0;
                    M2C_FIELD(arg0_in, s32 *, 0x5C) = (s32) ((M2C_FIELD(arg0_in, s32 *, 0x5C) & 0xC0000000) | var_r6);
                    goto block_200;
                }
block_199:
                var_r6 = M2C_FIELD(arg0, s32 *, 0x5C) & ~0xC0000000;
            }
block_200:
            M2C_FIELD(arg0, u8 **, 0x58) = (u8 *) ((s32 *)((u8 *)(M2C_FIELD(arg0, s32 **, 0x54)) + (var_r6 * 4)));
        }
block_201:
        var_r0 = var_r5;
    }
block_202:
    return var_r0;
}
