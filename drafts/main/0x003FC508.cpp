//! 0x003FC508 sub_main_003FC508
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
extern "C" u8 * sub_main_001F6628(const void *);
extern "C" void sub_main_003F4C64(void *, u16);


extern "C" s32 sub_00126174(int, int, int);
extern "C" u8 *sub_main_0011234C(u8 *, s32);
extern "C" u8 *sub_main_0013FA78(...);
extern "C" s32 sub_main_003FE7C0(...);
extern "C" u8 *sub_main_004E3870(s16, u16);





extern s32 data_005DF5B0;
extern s32 data_005F46FC;

extern "C" void sub_main_003FC508(u8 *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s32 sp3C;
    s32 sp40;
    s32 *sp4;
    s32 spC;
    u16 sp18;
    s32 sp20;
    s32 temp_r1;
    s32 temp_z;
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    u16 temp_r8;
    u16 temp_r8_c2;
    u16 temp_r8_c;
    u16 temp_sb;
    u32 temp_fp;
    u32 var_r0_2;
    u32 var_r0_3;
    u32 var_r0_4;
    u32 var_r4;
    u32 var_r6;
    u32 var_r7;
    u8 *var_r0;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_2_c;
    u8 *temp_r0_3;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    u8 *temp_r4;
    u8 *var_r0_5;
    u8 *var_r6_2;
    sp4 = arg1;
    spC = arg3;
    var_r2 = 0;
    var_r3 = 4;
    var_r1 = 0;
    var_r0 = M2C_FIELD(sub_main_001F6628(arg0), u8 **, 0x14) - 1;
loop_1:
    temp_z = M2C_FIELD(var_r0, u8 *, 6) == 0;
    if (!(temp_z)) {
        var_r2 += 1;
    }
    if (*(var_r0 += 0xC) != 0) {
        var_r1 += 1;
    }
    var_r3 -= 1;
    if (var_r3 != 0) {
        goto loop_1;
    }
    temp_fp = var_r2 + var_r1;
    var_r7 = 0;
    if (!((s32)temp_fp <= (s32)0U)) {
        sp4 = &data_005DF5B0;
loop_8:
        temp_r4 = M2C_FIELD(arg0, u8 **, 4);
        var_r6 = var_r7;
        if (!(var_r7 < 8U)) {
            sub_00126174(0, 0, 0);
        }
        var_r0_2 = 0;
loop_11:
        if (*(M2C_FIELD(temp_r4, u8 **, 0x14) + ((var_r0_2 * 6) + 5)) != 0) {
            if (var_r6 != 0) {
                var_r6 -= 1;
                goto block_15;
            }
            goto block_27;
        }
block_15:
        var_r0_2 += 1;
        if (var_r0_2 < 8U) {
            goto loop_11;
        }
        sub_00126174(0, 0, 0);
        var_r6_2 = 0;
block_17:
        sp18 = sp3C;
        temp_r8 = M2C_FIELD(var_r6_2, u16 *, 0);
        temp_r8_c2 = temp_r8;
        temp_r8_c = temp_r8_c2;
        temp_sb = M2C_FIELD(var_r6_2, u16 *, 2);
        var_r0_3 = 0;
loop_18:
        temp_r1_2 = M2C_FIELD((arg0 + (var_r0_3 * 4)), u8 **, 0xC);
        if (temp_r1_2 != 0) {
            if (M2C_FIELD(temp_r1_2, s32 *, 0x94) == temp_r8_c) {
                goto block_32;
            }
        }
        var_r0_3 += 1;
        u32 var_r0_3_in = var_r0_3;
        if (var_r0_3_in < 8U) {
            goto loop_18;
        }
        var_r0_4 = 0;
loop_22:
        temp_r1_3 = M2C_FIELD((arg0 + (var_r0_4 * 4)), u8 **, 0xC);
        if (temp_r1_3 != 0) {
            if (M2C_FIELD(temp_r1_3, s32 *, 0x98) == temp_sb) {
                goto block_32;
            }
        }
        var_r0_4 += 1;
        if (var_r0_4 < 8U) {
            goto loop_22;
        }
        if (data_005F46FC == 0) {
            goto block_28;
block_27:
            var_r6_2 = (u8 *) ((M2C_FIELD(temp_r4, s32 *, 0x14)) + (var_r0_2 * 6));
            goto block_17;
block_28:
            sub_00126174(0, 0, 0);
        }
        s32 * arg4_0 = &data_005F46FC;
        u16 arg4_3 = temp_sb;
        sp20 = sub_main_003FE7C0(arg4_0, 0, 0, arg4_3, 0x80);
        var_r4 = 0;
loop_30:
        if (M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0xC) != 0) {
            var_r4 += 1;
            if (var_r4 < 8U) {
                goto loop_30;
            }
block_32:
            sub_00126174(0, 0, 0);
block_33:
            if (M2C_FIELD(var_r6_2, u16 *, 0) == 0xF0) {
                goto block_40;
            }
            temp_r0 = sub_main_004E3870(arg3, M2C_FIELD(var_r6_2, u16 *, 0));
            u8 * temp_r0_in = temp_r0;
            if (temp_r0_in == 0) {
                goto block_39;
            }
            sub_main_003F4C64(temp_r0_in, 0xFFF0);
        } else {
            var_r0_5 = sub_main_0013FA78(0xA8, M2C_FIELD(arg0, s32 *, 8), 1);
            if (var_r0_5 != 0) {
                var_r0_5 = sub_main_0011234C(var_r0_5, M2C_FIELD(arg0, s32 *, 8));
                M2C_FIELD(var_r0_5, s32 *, 0x90) = 0;
                {
                    s32 * sp4_in = sp4;
                    M2C_FIELD(var_r0_5, s32 *, 0x94) = 0;
                    M2C_FIELD(var_r0_5, s32 **, 0) = sp4_in;
                }
                M2C_FIELD(var_r0_5, s32 *, 0x98) = 0;
                M2C_FIELD(var_r0_5, s32 *, 0x9C) = 0;
                M2C_FIELD(var_r0_5, s8 *, 0xA0) = 0;
                M2C_FIELD(var_r0_5, s8 *, 0xA1) = 0;
                M2C_FIELD(var_r0_5, s32 *, 0xA4) = 0;
            }
            temp_r1_4 = arg0 + (var_r4 * 4);
            M2C_FIELD(temp_r1_4, u8 **, 0xC) = var_r0_5;
            M2C_FIELD(var_r0_5, s32 *, 0x90) = sp20;
            M2C_FIELD(M2C_FIELD(temp_r1_4, u8 **, 0xC), s32 *, 0x94) = (s32) temp_r8_c;
            temp_r0_2 = M2C_FIELD(temp_r1_4, u8 **, 0xC);
            temp_r0_2_c = temp_r0_2;
            M2C_FIELD(temp_r0_2_c, s32 *, 0xA4) = (s32) temp_sb;
            M2C_FIELD(temp_r0_2_c, s32 *, 0x98) = (s32) temp_sb;
            M2C_FIELD(M2C_FIELD(temp_r1_4, u8 **, 0xC), s32 **, 0x9C) = arg1;
            temp_r0_3 = M2C_FIELD(temp_r1_4, u8 **, 0xC);
            M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(u8 *, s32), 0xC)(temp_r0_3, sp18);
            goto block_33;
block_39:
            sub_00126174(0, 0, 0);
        }
block_40:
        var_r7 += 1;
        if (var_r7 < temp_fp) {
            goto loop_8;
        }
    }
    return;
}
