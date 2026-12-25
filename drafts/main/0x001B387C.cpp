//@flags: O2
//! 0x001B387C sub_main_001B387C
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



extern "C" void sub_main_001B387C(s32 unused, u8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_lr;
    s32 temp_lr_2;
    s32 temp_lr_4;
    s32 temp_r7;
    s32 temp_r8_2;
    s32 temp_sb_2;
    s32 temp_sl_2;
    s32 var_r2;
    s32 var_r3;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    u32 temp_lr_3;
    u32 temp_r4;
    u32 temp_r4_2;
    u32 temp_r4_3;
    u32 temp_r5;
    u32 temp_r5_2;
    u32 temp_r5_3;
    u32 temp_r6;
    u32 temp_r6_2;
    u32 temp_r6_3;
    u32 temp_r8;
    u32 temp_sb;
    u32 temp_sl;
    u32 temp_sl_c;
    u8 temp_r3;
    u8 *temp_r0;
    u8 *var_r0;
    u8 *var_r1;

    var_r1 = arg1;
    var_r2 = arg2;
    temp_r0 = arg0 + 1;
    var_r0 = arg0 + 0x401;
    temp_r4 = 0x7F7F7F7F & ((u32) M2C_FIELD(arg0, u32 *, 1) >> 1);
    temp_r5 = 0x7F7F7F7F & ((u32) M2C_FIELD(temp_r0, u32 *, 4) >> 1);
    temp_r6 = 0x7F7F7F7F & ((u32) M2C_FIELD(temp_r0, u32 *, 8) >> 1);
    temp_lr = 0x7F7F7F7F & ((u32) M2C_FIELD(temp_r0, u32 *, 0xC) >> 1);
    var_r3 = 0x7F7F7F7F & ((u32) ((0x7F7F7F7F & ((u8) M2C_FIELD(temp_r0, u8 *, -1) >> 1)) + (temp_r4 << 8) + temp_r4) >> 1);
    var_r4 = 0x7F7F7F7F & ((u32) (temp_r5 + (temp_r4 >> 0x18) + (temp_r5 << 8)) >> 1);
    var_r5 = 0x7F7F7F7F & ((u32) (temp_r6 + (temp_r5 >> 0x18) + (temp_r6 << 8)) >> 1);
    var_r6 = 0x7F7F7F7F & ((u32) (temp_lr + (temp_r6 >> 0x18) + (temp_lr << 8)) >> 1);
    do {
        temp_r8 = 0x7F7F7F7F & ((u32) M2C_FIELD(var_r0, u32 *, 0) >> 1);
        temp_sb = 0x7F7F7F7F & ((u32) M2C_FIELD(var_r0, u32 *, 4) >> 1);
        temp_sl = 0x7F7F7F7F & ((u32) M2C_FIELD(var_r0, u32 *, 8) >> 1);
        temp_sl_c = temp_sl;
        temp_lr_2 = 0x7F7F7F7F & ((u32) M2C_FIELD(var_r0, u32 *, 0xC) >> 1);
        temp_r7 = 0x7F7F7F7F & ((u32) ((0x7F7F7F7F & ((u8) M2C_FIELD(var_r0, u8 *, -1) >> 1)) + (temp_r8 << 8) + temp_r8) >> 1);
        temp_r8_2 = 0x7F7F7F7F & ((u32) (temp_sb + (temp_r8 >> 0x18) + (temp_sb << 8)) >> 1);
        temp_sb_2 = 0x7F7F7F7F & ((u32) (temp_sl_c + (temp_sb >> 0x18) + (temp_sl_c << 8)) >> 1);
        temp_sl_2 = 0x7F7F7F7F & ((u32) (temp_lr_2 + (temp_sl >> 0x18) + (temp_lr_2 << 8)) >> 1);
        M2C_FIELD(var_r1, s32 *, 0) = (s32) (var_r3 + temp_r7);
        M2C_FIELD(var_r1, s32 *, 4) = (s32) (var_r4 + temp_r8_2);
        M2C_FIELD(var_r1, s32 *, 8) = (s32) (var_r5 + temp_sb_2);
        M2C_FIELD(var_r1, s32 *, 0xC) = (s32) (var_r6 + temp_sl_2);
        temp_r3 = M2C_FIELD(var_r0, u8 *, 0x3FF);
        temp_r4_2 = M2C_FIELD(var_r0, u32 *, 0x400);
        temp_r5_2 = M2C_FIELD(var_r0, u32 *, 0x404);
        temp_r6_2 = M2C_FIELD(var_r0, u32 *, 0x408);
        temp_lr_3 = M2C_FIELD(var_r0, u32 *, 0x40C);
        var_r0 += 0x800;
        temp_r4_3 = 0x7F7F7F7F & (temp_r4_2 >> 1);
        temp_r5_3 = 0x7F7F7F7F & (temp_r5_2 >> 1);
        temp_r6_3 = 0x7F7F7F7F & (temp_r6_2 >> 1);
        temp_lr_4 = 0x7F7F7F7F & (temp_lr_3 >> 1);
        var_r3 = 0x7F7F7F7F & ((u32) ((0x7F7F7F7F & (temp_r3 >> 1)) + (temp_r4_3 << 8) + temp_r4_3) >> 1);
        var_r4 = 0x7F7F7F7F & ((u32) (temp_r5_3 + (temp_r4_3 >> 0x18) + (temp_r5_3 << 8)) >> 1);
        var_r5 = 0x7F7F7F7F & ((u32) (temp_r6_3 + (temp_r5_3 >> 0x18) + (temp_r6_3 << 8)) >> 1);
        var_r6 = 0x7F7F7F7F & ((u32) (temp_lr_4 + (temp_r6_3 >> 0x18) + (temp_lr_4 << 8)) >> 1);
        M2C_FIELD(var_r1, s32 *, 0x400) = (s32) (temp_r7 + var_r3);
        M2C_FIELD(var_r1, s32 *, 0x404) = (s32) (temp_r8_2 + var_r4);
        M2C_FIELD(var_r1, s32 *, 0x408) = (s32) (temp_sb_2 + var_r5);
        M2C_FIELD(var_r1, s32 *, 0x40C) = (s32) (temp_sl_2 + var_r6);
        var_r1 += 0x800;
        var_r2 -= 2;
    } while (var_r2 != 0);
}
