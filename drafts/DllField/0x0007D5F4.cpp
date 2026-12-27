//@flags: fpreg
//! DllField:0x0007D5F4 sub_DllField_0007D5F4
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000BF8(...);
extern "C" s32 sub_DllField_00002488(u32, int);
extern "C" u32 sub_DllField_000025F8(int);
extern "C" s32 sub_DllField_00003E70(s32, u32);
extern "C" s32 sub_DllField_000E5728(s32, s32, s8, u32);






extern s32 data_DllField_000F37CC;
extern s32 data_DllField_000F37DC;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x34, 0x38, 0x4c, 0x50, 0x54, 0x58, 0x5c, 0x60, 0x64, 0x68, 0x6c], gap at: 0x3c. */
extern "C" s32 sub_DllField_0007D5F4(u16 *arg0, u8 *arg1, u8 *arg2, u8 *arg3, s32 arg4, s32 arg5, u32 arg6, u32 arg7, s32 arg8, s32 arg9, u16 *argA) {
    s32 uninit_r7;
    s32 uninit_r8;
    s32 sp3C;
    s32 sp44;
    s32 sp48;
    s32 sp24;
    u8 *sp8;
    u8 *spC;
    u16 *sp10;
    s32 sp14;
    u8 *sp20;
    u16 *sp0;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 *var_ip;
    s32 *var_r8_2;
    s32 *var_r3;
    s32 temp_fp_2;
    s32 temp_fp_2_c;
    s32 var_fp;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r1_4;
    s32 var_r4_2;
    s32 var_r6;
    s32 var_r8;
    u16 **var_r7_2;
    u16 **var_r7_3;
    u16 *temp_ip;
    u16 *var_r7;
    u16 temp_r0;
    u16 temp_r0_2;
    u16 temp_r2;
    u16 temp_r3;
    u16 temp_r3_2;
    u32 temp_fp;
    u32 temp_r0_3;
    u32 var_r1_5;
    u32 var_r4;
    u32 var_r5;
    u8 *var_r2;
    s32 temp_r6_2;
    u32 temp_r7;
    s32 var_ip_2;
    u8 var_r0_4;
    u8 var_r0_5;
    u8 var_r2_2;
    u8 *temp_r6;
    u8 *temp_sl;
    var_r7 = (u16 *) (uninit_r7);
    var_r8 = uninit_r8;
    sp0 = arg0;
    arg1 = arg1;
    sp8 = arg2;
    spC = arg3;
    var_r4 = arg6;
    var_r5 = arg7;
    temp_r6 = M2C_FIELD(&arg4, u8 **, 0);
    temp_fp = M2C_FIELD(&arg4, u32 *, 4);
    if (!(temp_fp >= 7U)) {
        switch (temp_fp) {
        case 3:
            goto sw1_3;
        case 0:
            goto sw1_0;
        case 4:
            goto sw1_4;
        case 1:
            goto sw1_1;
        case 5:
            goto sw1_5;
        case 2:
            goto sw1_2;
        case 6:
            goto sw1_6;
        default: ;
        }
    }
    goto block_17;
sw1_3:
    if (!(M2C_FIELD(temp_r6, u8 *, 2) == 1)) {
sw1_0:
        var_r8 = 0xC;
        var_r7 = (u16 *)(temp_r6 + 0xE);
        goto block_18;
sw1_4:
        if (M2C_FIELD(temp_r6, u8 *, 2) == 1) {
            goto block_16;
        }
sw1_1:
        var_r8 = 0xC;
        var_r7 = (u16 *)(temp_r6 + 0x3E);
        goto block_18;
sw1_5:
        if (M2C_FIELD(temp_r6, u8 *, 2) == 2) {
            goto block_16;
        }
sw1_2:
        var_r8 = 5;
        var_r7 = (u16 *)(temp_r6 + 0x7A);
    } else {
block_16:
        var_r8 = 3;
        var_r7 = (u16 *)(temp_r6 + 0x6E);
        goto block_18;
block_17:
        sub_DllField_00000330(0, 0, 0);
    }
block_18:
    temp_sl = temp_r6 + 0x6E;
    if (!(var_r4 == 0)) {
        sp0 = (u16 *)(temp_r6 + 0xE);
        arg1 = temp_r6 + 0x3E;
        sp8 = temp_r6 + 0xC6;
        spC = temp_sl;
        sp10 = (u16 *)(temp_r6 + 0x7A);
        sp20 = temp_sl;
        M2C_FIELD(&sp14, u8 **, 0) = (u8 *) (temp_r6 + 0xA2);
        M2C_FIELD(&sp14, u8 **, 4) = (u8 *) (temp_r6 + 0xAE);
        M2C_FIELD(&sp14, u8 **, 8) = (u8 *) (temp_r6 + 0xBA);
        if (!(temp_fp >= 6U)) {
            switch (temp_fp) {
            case 0:
                goto sw2_0;
            case 1:
                goto sw2_1;
            case 3:
                goto sw2_3;
            case 4:
                goto sw2_4;
            case 2:
                goto sw2_2;
            case 5:
                goto sw2_5;
            }
        }
    } else {
        var_r4_2 = var_r8 - 1;
        if (!(var_r4_2 < 0)) {
            do {
                if (!(sub_DllField_00000BF8(0x64) >= 0x1EU)) {
                    temp_r0 = *((u16 *)((u8 *)(var_r7) + (var_r4_2 * 4)));
                    var_r4 = temp_r0 & ~0xF800;
                    if (!(var_r5 != 0xFF)) {
                        var_r5 = temp_r0 >> 0xB;
                    }
                    if (var_r4 == 0) {
                        goto block_35;
                    }
                    goto block_52;
                }
                var_r4_2 -= 1;
            } while (var_r4_2 >= 0);
        }
block_35:
        temp_r0_2 = *var_r7;
        var_r4 = temp_r0_2 & ~0xF800;
        if (!(var_r5 != 0xFF)) {
            var_r5 = temp_r0_2 >> 0xB;
        }
        goto block_51;
    }
    sub_DllField_00000330(0, 0, 0);
sw2_0:
sw2_1:
sw2_3:
sw2_4:
    var_fp = 4;
    var_r8_2 = &data_DllField_000F37CC;
    var_r7_2 = &sp0;
    if (!(M2C_FIELD(temp_r6, u8 *, 2) == 1)) {
        var_fp = 3;
    }
    goto block_44;
sw2_2:
sw2_5:
    var_r8_2 = &data_DllField_000F37DC;
    var_fp = 5;
    var_r7_2 = &sp10;
    if (!(M2C_FIELD(temp_r6, u8 *, 2) == 2)) {
        var_fp = 4;
    }
block_44:
    var_r1 = 0;
loop_45:
    temp_ip = var_r7_2[var_r1];
    if ((*temp_ip << 0x15) == 0) {
        goto block_57;
    }
    var_r0_2 = *((s32 *)((u8 *)(var_r8_2) + (var_r1 * 4))) - 1;
    if (var_r0_2 < 0) {
        goto block_57;
    }
loop_47:
    temp_r2 = *((u16 *)((u8 *)(temp_ip) + (var_r0_2 * 4)));
    if ((temp_r2 & ~0xF800) != var_r4) {
        goto block_56;
    }
    if (var_r5 == 0xFF) {
        goto block_55;
    }
    if (var_r5 != (temp_r2 >> 0xB)) {
        goto block_56;
    }
block_50:
    var_r8 = *((s32 *)((u8 *)(var_r8_2) + (var_r1 * 4)));
    var_r7 = temp_ip;
block_51:
    if (var_r4 == 0) {
        var_r0 = 0;
        return var_r0;
    }
block_52:
    if (!(var_r4 <= 0x2D1U)) {
        sub_DllField_00000330(0, 0, 0);
        var_r0 = 0;
        return var_r0;
block_55:
        var_r5 = (u16) *((u16 *)((u8 *)(temp_ip) + (var_r0_2 * 4))) >> 0xB;
        goto block_50;
block_56:
        var_r0_2 -= 1;
        if (var_r0_2 >= 0) {
            goto loop_47;
        }
block_57:
        var_r1 += 1;
        if (var_fp > var_r1) {
            goto loop_45;
        }
        if (!(var_r7_2 == &sp0)) {
            var_ip = &data_DllField_000F37CC;
            var_r7_3 = &sp0;
            var_r6 = 4;
        } else {
            var_ip = &data_DllField_000F37DC;
            var_r7_3 = &sp10;
            var_r6 = 5;
        }
        var_r1_2 = 0;
        do {
            var_r0_3 = *((s32 *)((u8 *)(var_ip) + (var_r1_2 * 4))) - 1;
            if (!(var_r0_3 < 0)) {
loop_65:
                temp_r3 = *(u16 *)((u8 *)var_r7_3[var_r1_2] + (var_r0_3 * 4));
                if (!((temp_r3 & ~0xF800) != var_r4)) {
                    if (!(var_r5 == 0xFF)) {
                        if (!(var_r5 == (temp_r3 >> 0xB))) {
                            goto block_70;
                        }
                    }
                    var_r0 = 0;
                    return var_r0;
                }
block_70:
                var_r0_3 -= 1;
                if (var_r0_3 >= 0) {
                    goto loop_65;
                }
            }
            var_r1_2 += 1;
        } while (var_r1_2 < var_r6);
        var_r0 = -1;
        return var_r0;
sw1_6:
        var_r0 = 0;
        return var_r0;
    }
    if (!((u8 *)var_r7 == temp_sl)) {
        var_r1_3 = 0;
    } else {
        var_r1_3 = 1;
    }
    sp48 = var_r1_3;
    temp_fp_2 = sub_DllField_00003E70(arg9, var_r4);
    temp_fp_2_c = temp_fp_2;
    var_r0_4 = 0;
    sp24 = 0;
    sp28 = 0;
    sp2C = 0;
    sp30 = 0;
    if (!(var_r8 == 0)) {
        var_r1_4 = 0;
        var_r2 = (u8 *)((u16 *)((u8 *)(var_r7) + 2));
    } else {
        goto block_86;
    }
loop_80:
    temp_r3_2 = *((u16 *)((u8 *)(var_r7) + (var_r1_4 * 4)));
    if (!((temp_r3_2 & ~0xF800) != var_r4)) {
        if (!(var_r5 != (temp_r3_2 >> 0xB))) {
            goto block_84;
        }
    }
    goto block_85;
block_84:
    *((u8 *)&sp24 + var_r0_4) = *var_r2;
    var_r0_4 += 1;
block_85:
    var_r8 -= 1;
    var_r2 += 4;
    var_r1_4 += 1;
    if (var_r8 != 0) {
        goto loop_80;
    }
block_86:
    var_r2_2 = 0;
    var_r1_5 = 0;
    if (M2C_FIELD(sp3C, s32 *, 0xA0) & 0x40000) {
        if (!(var_r0_4 == 0)) {
            var_r3 = &sp24;
            var_ip_2 = 0;
        } else {
            goto block_95;
        }
loop_90:
        temp_r7 = *var_r3;
        var_r3 = (s32 *)((u8 *)(var_r3) + 1);
        if (!((u32) temp_r7 <= var_r1_5)) {
            var_r2_2 = var_ip_2;
            var_r1_5 = (u32) temp_r7;
        }
        var_r0_4 -= 1;
        var_ip_2 += 1;
        if (var_r0_4 != 0) {
            goto loop_90;
        }
    } else {
        var_r2_2 = (u8) sub_DllField_00000BF8(arg0, arg1, arg2, arg3);
    }
block_95:
    temp_r6_2 = *((u8 *)&sp24 + var_r2_2);
    sub_DllField_00002488(var_r4, 0);
    temp_r0_3 = sub_DllField_000025F8(0x20);
    M2C_FIELD(arg1, s16 *, 0) = (s16) var_r4;
    if (!(var_r5 != 0x1F)) {
        var_r0_5 = 0xFF;
    } else {
        if (!(var_r5 != 0x1E)) {
            var_r0_5 = M2C_FIELD(sp3C, u8 *, 0x9C);
            goto block_102;
        }
        if (!(temp_r0_3 <= var_r5)) {
            M2C_FIELD(arg1, u8 *, 5) = (u8) var_r5;
            goto block_103;
        }
        M2C_FIELD(arg1, u8 *, 5) = 0U;
        sub_DllField_00000330(0, 0, 0);
        goto block_103;
    }
block_102:
    M2C_FIELD(arg1, u8 *, 5) = var_r0_5;
block_103:
    sp0 = argA;
    sp8 = (u8 *) (sp44);
    sub_DllField_000E5728((u16)sp3C, arg8, temp_fp_2_c, temp_r6_2);
    var_r0 = 1;
    return var_r0;
}
