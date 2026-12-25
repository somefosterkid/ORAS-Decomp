//! DllField:0x000E2070 sub_DllField_000E2070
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
extern "C" s8 sub_DllField_00000BB8(s32, s32);
extern "C" u32 sub_DllField_00000BF8(int);
extern "C" u32 sub_DllField_00000C30(u8 *);
extern "C" s32 sub_DllField_00000D90(u8 *);
extern "C" s32 sub_DllField_00001208(s32);
extern "C" s32 sub_DllField_00001210(...);
extern "C" s32 sub_DllField_00001218(s32 *);
extern "C" s32 sub_DllField_00001250(s32 *);
extern "C" s32 sub_DllField_00001380(u8 *, s32, u32);
extern "C" s32 sub_DllField_00002918(u8 *);
extern "C" s32 sub_DllField_00003308(s32);
extern "C" s32 sub_DllField_00003630(u16);
extern "C" s32 sub_DllField_00005B90(...);
extern "C" s32 sub_DllField_00005B98(...);
extern "C" u32 sub_DllField_000803DC(...);

extern s32 data_DllField_000F4A00;
extern s32 data_DllField_000F6E04;

static __forceinline bool Ask1(u8 *temp_r6, u32 var_r4) {
    if (sub_DllField_00000C30(temp_r6) == var_r4) {
        return true;
    }
    return false;
}

extern "C" void sub_DllField_000E2070(u8 *unused0, u8 *arg1) {
    u8 sp0[12];
    u16 spC;
    s32 sp10;
    u8 sp14[5];
    s32 var_r0_2;
    s32 var_r1;
    s32 var_r4_3;
    s32 var_r6;
    s32 temp_r4;
    s32 var_r0_3;
    s32 var_r4_2;
    u16 temp_r0;
    u16 var_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 var_r2;
    u32 var_r4;
    u8 *temp_r6;
    u8 *var_r0_4;
    u8 sp6;
    u8 * arg1_l = arg1;
    u16 *arg1_sC = (u16 *)(arg1_l + 0xC);
    {
        u8 * rc = M2C_FIELD(arg1_l, u8 **, 0);
        temp_r6 = rc;
    }
    temp_r4 = *M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x8B4), s32 **, 4) + 0x20400;
    if (sub_DllField_00003308(temp_r4) == 0) {
        return;
    }
    sub_DllField_00001210(&sp10, temp_r4, sub_DllField_00001208(temp_r4), 0);
    if (sub_DllField_00001218(&sp10) != 0) {
        goto block_8;
    }
    if (sub_DllField_00005B90(sub_DllField_00000D90(temp_r6), &spC) == 0) {
        goto block_8;
    }
    if (sub_DllField_00005B98(&sp10, sub_DllField_00003630(spC), 0, sp0) != 0) {
        temp_r0 = *arg1_sC;
        sp6 = sp0[6];
        if (!(temp_r0 == 0)) {
            var_r0 = temp_r0 - 1;
        } else {
            goto block_10;
block_8:
            sub_DllField_00000330(0, 0, 0);
            sub_DllField_00001250(&sp10);
block_9:
            return;
block_10:
            temp_r0_2 = sub_DllField_00000C30(temp_r6);
            var_r4 = temp_r0_2;
            var_r0_2 = 9;
            if (!(sp6 != temp_r0_2)) {
                var_r0_2 = 4;
            }
            temp_r0_3 = sub_DllField_00000BF8(var_r0_2);
            switch (temp_r0_3) {
            case 0:
                goto sw0_0;
            case 1:
                goto sw0_1;
            case 2:
                goto sw0_2;
            case 3:
                goto sw0_3;
            case 4:
                goto sw0_4;
            case 5:
                goto sw0_5;
            case 6:
                goto sw0_6;
            case 7:
                goto sw0_7;
            case 8:
                goto sw0_8;
            }
            goto block_29;
sw0_0:
            var_r4 = sub_DllField_000803DC(&data_DllField_000F4A00, 8, temp_r0_2);
            goto block_29;
sw0_1:
sw0_2:
sw0_3:
            var_r4_2 = 0;
            do {
                sp14[var_r4_2] = sub_DllField_00000BB8(sp6, var_r4_2 - 2);
                var_r4_2 += 1;
            } while (var_r4_2 < 5);
            var_r4 = sub_DllField_000803DC(sp14, 5, temp_r0_2);
            goto block_29;
sw0_4:
sw0_5:
sw0_6:
sw0_7:
sw0_8:
            var_r4 = (u32) sp6;
block_29:
            if (temp_r0_2 == var_r4) {
                goto block_48;
            }
            if (!(var_r4 >= 8U)) {
                if (temp_r0_2 >= 8U) {
                    goto block_33;
                }
            } else {
block_33:
                sub_DllField_00000330(0, 0, 0);
                goto block_39;
            }
            var_r0_3 = *((s32 *)((u8 *)(&data_DllField_000F6E04) + (temp_r0_2 * 4))) - *((s32 *)((u8 *)(&data_DllField_000F6E04) + (var_r4 * 4)));
            if (!(var_r0_3 >= 0)) {
                var_r0_3 = 0 - var_r0_3;
            }
            if (!((u32) var_r0_3 <= 4U)) {
                var_r0_3 = 8 - var_r0_3;
            }
            if ((u32) var_r0_3 > 2U) {
                goto block_45;
            }
block_39:
            var_r4_3 = 0xF6;
            var_r6 = 0xFA;
            if (!(sub_DllField_00002918(temp_r6) == 0)) {
                if (!Ask1(temp_r6, var_r4)) {
                    goto block_47;
                }
            }
block_41:
            var_r2 = var_r4;
            var_r1 = var_r4_3;
            var_r0_4 = temp_r6;
block_42:
            sub_DllField_00001380(var_r0_4, var_r1, var_r2);
            var_r0 = sub_DllField_00000BF8(0x1E) + 0xB4;
        }
        *arg1_sC = var_r0;
    }
    sub_DllField_00001250(&sp10);
    return;
block_45:
    var_r4_3 = 0xF4;
    var_r6 = 0xFB;
    if (sub_DllField_00002918(temp_r6) == 0) {
        goto block_41;
    }
    if (sub_DllField_00000C30(temp_r6) == var_r4) {
        goto block_41;
    }
block_47:
    var_r4_3 = var_r6;
    goto block_41;
block_48:
    var_r2 = temp_r0_2;
    var_r1 = 1;
    var_r0_4 = temp_r6;
    goto block_42;
}
