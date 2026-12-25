//@flags: fpreg
//! 0x00212F24 sub_main_00212F24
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


extern "C" s32 sub_main_0015EBE0(...);
extern "C" s32 sub_main_0017E9BC(...);
extern "C" s32 sub_main_0017EA10(...);
extern "C" s32 *sub_main_00184910(...);
extern "C" s32 *sub_main_0018495C(...);
extern "C" s32 *sub_main_00188980(...);






extern s32 data_005DA3C4;

extern "C" u8 *sub_main_00212F24(u8 *arg0) {
    u32 sp0;
    u32 sp4;
    s32 *temp_r0;
    s32 *temp_r0_2;
    s32 *temp_r0_4;
    s32 *temp_r0_6;
    s32 *temp_r0_6_c;
    s32 *var_r0;
    s32 *var_r0_3;
    s32 *var_r0_4;
    s32 *var_r0_5;
    s32 *var_r0_6;
    s32 *var_r5;
    s32 *var_r5_2;
    s32 *var_r5_3;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 temp_r6_4_c;
    s32 var_r1;
    u32 *var_r0_2;
    u32 temp_r6;
    u32 var_r1_2;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r5;

    temp_r4_2 = arg0 + 4;
    M2C_FIELD(arg0, s32 **, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    var_r0 = sub_main_00184910(0x80);
    var_r1 = 1;
    M2C_FIELD(arg0, s32 **, 4) = var_r0;
    if (1 != 0) {
        do {
            if (var_r0 != 0) {
                *var_r0 = 0;
            }
            var_r1 -= 1;
            var_r0 += 4;
        } while (var_r1 != 0);
    }
    temp_r0 = M2C_FIELD(arg0, s32 **, 4);
    M2C_FIELD(temp_r4_2, s32 **, 8) = (s32 *) (temp_r0 + 0x80);
    temp_r4_3 = temp_r4_2 + 4;
    M2C_FIELD(temp_r4_2, s32 **, 4) = (s32 *) (temp_r0 + 4);
    temp_r4_4 = temp_r4_3 + 8;
    M2C_FIELD(temp_r4_3, s32 **, 8) = 0;
    M2C_FIELD(temp_r4_4, s32 **, 4) = 0;
    M2C_FIELD(temp_r4_4, s32 **, 8) = 0;
    sp0 = 1;
    sp4 = 0x20;
    var_r0_2 = &sp0;
    if (sp0 < 0x20U) {
        var_r0_2 = &sp4;
    }
    temp_r6 = *var_r0_2;
    var_r0_3 = sub_main_00184910(temp_r6 * 4);
    M2C_FIELD(temp_r4_3, s32 **, 8) = var_r0_3;
    var_r1_2 = sp0;
    if (var_r1_2 != 0) {
        do {
            if (var_r0_3 != 0) {
                *var_r0_3 = 0;
            }
            var_r1_2 -= 1;
            var_r0_3 += 4;
        } while (var_r1_2 != 0);
    }
    temp_r0_2 = M2C_FIELD(temp_r4_3, s32 **, 8);
    temp_r2 = temp_r4_4 - 0x10;
    M2C_FIELD(temp_r4_4, s32 **, 8) = &temp_r0_2[temp_r6];
    M2C_FIELD(temp_r4_4, s32 **, 4) = &temp_r0_2[sp0];
    temp_r0_3 = temp_r4_4 + 0x10;
    M2C_FIELD(temp_r4_4, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r4_4, s32 *, 0x14) = 1;
    M2C_FIELD(temp_r4_4, s8 *, 0x18) = 0;
    M2C_FIELD(temp_r4_4, s32 **, 0x10) = &data_005DA3C4;
    M2C_FIELD(temp_r0_3, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r0_3, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r0_3, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r2, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r2, s32 *, 0x3C) = 1;
    M2C_FIELD(temp_r2, s8 *, 0x40) = 0;
    M2C_FIELD(temp_r2, s32 **, 0x38) = &data_005DA3C4;
    temp_r0_4 = sub_main_00188980(temp_r2 + 0x44, 0x20);
    temp_r5 = (u8 *) (temp_r0_4 - 0xC);
    sub_main_0015EBE0(*temp_r0_4, 0x20);
    temp_r0_5 = temp_r5 + 0x18;
    M2C_FIELD(temp_r0_5, s32 *, 4) = 0;
    M2C_FIELD(temp_r0_5, s32 *, 4) = 1;
    M2C_FIELD(temp_r0_5, s8 *, 8) = 0;
    M2C_FIELD(temp_r5, s32 **, 0x18) = &data_005DA3C4;
    temp_r0_6 = sub_main_00188980(temp_r0_5 + 0xC, 0x20);
    temp_r0_6_c = temp_r0_6;
    sub_main_0015EBE0(*temp_r0_6_c, 0x20);
    temp_r4 = (u8 *) ((temp_r0_6_c - 0xC) - 0x50);
    M2C_FIELD(temp_r4, s8 *, 0x68) = 0;
    var_r0_4 = sub_main_00184910(0x230);
    if (var_r0_4 == 0) {
        var_r5 = 0;
    } else {
        var_r0_4 = sub_main_0018495C(arg0);
        var_r5 = var_r0_4;
    }
    temp_r6_2 = M2C_FIELD(var_r5, s32 *, 0x22C);
    sub_main_0017E9BC(temp_r6_2, 0, 0);
    M2C_FIELD(var_r5, s8 *, 0x22A) = 0;
    if ((s8) (((s32) var_r0_4 & ~0xFF) | 1) != 0) {
        sub_main_0017EA10(temp_r6_2, 0);
    }
    *M2C_FIELD(temp_r4, s32 ***, 4) = var_r5;
    var_r0_5 = sub_main_00184910(0x230);
    if (var_r0_5 == 0) {
        var_r5_2 = 0;
    } else {
        var_r0_5 = sub_main_0018495C(arg0);
        var_r5_2 = var_r0_5;
    }
    temp_r6_3 = M2C_FIELD(var_r5_2, s32 *, 0x22C);
    sub_main_0017E9BC(temp_r6_3, 0, 0);
    M2C_FIELD(var_r5_2, s8 *, 0x22A) = 0;
    if ((s8) (((s32) var_r0_5 & ~0xFF) | 1) != 0) {
        sub_main_0017EA10(temp_r6_3, 0);
    }
    *M2C_FIELD(temp_r4, s32 ***, 0x10) = var_r5_2;
    var_r0_6 = sub_main_00184910(0x230);
    if (var_r0_6 == 0) {
        var_r5_3 = 0;
    } else {
        var_r0_6 = sub_main_0018495C(arg0);
        var_r5_3 = var_r0_6;
    }
    temp_r6_4 = M2C_FIELD(var_r5_3, s32 *, 0x22C);
    temp_r6_4_c = temp_r6_4;
    sub_main_0017E9BC(temp_r6_4_c, 0, 0);
    M2C_FIELD(var_r5_3, s8 *, 0x22A) = 0;
    if ((s8) (((s32) var_r0_6 & ~0xFF) | 1) != 0) {
        sub_main_0017EA10(temp_r6_4_c, 0);
    }
    M2C_FIELD(temp_r4, s32 **, 0x1C) = var_r5_3;
    return temp_r4;
}
