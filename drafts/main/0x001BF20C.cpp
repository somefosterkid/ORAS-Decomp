//@flags: O2
//! 0x001BF20C sub_main_001BF20C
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



extern "C" void sub_main_001BF20C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r7_3;
    s32 temp_r7_4;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_sb;
    s32 temp_sb_2;
    s32 temp_sl;
    s32 var_ip;
    s32 var_ip_2;
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    u8 *temp_lr;
    u8 *temp_lr_2;
    u8 *var_fp;
    u8 *var_fp_2;
    u8 *var_lr;
    u8 *var_lr_2;

    temp_lr = arg0 + 0x1B8;
    var_fp = arg0 + 0x2B8;
    var_r1 = M2C_FIELD(temp_lr, s32 *, 4);
    var_r2 = M2C_FIELD(temp_lr, s32 *, 8);
    var_r3 = M2C_FIELD(temp_lr, s32 *, 0xC);
    var_lr = temp_lr + 0x10;
    var_r0 = M2C_FIELD(arg0, s32 *, 0x1B8) + 0x20;
    var_ip = 4;
loop_1:
    temp_lr_2 = var_lr + 0x10;
    temp_r4 = var_r0 - (var_r2 >> 1);
    temp_r6 = var_r0 - var_r2;
    temp_sb = var_r0 + (var_r2 >> 1);
    temp_r8 = (var_r1 - var_r3) - (var_r3 >> 1);
    temp_r7 = var_r3 + var_r1 + (var_r1 >> 1);
    temp_r2 = 0 - var_r3;
    temp_r5 = var_r1 + (temp_r8 >> 2);
    temp_r3 = temp_r8 + ((s32) (0 - var_r1) >> 2);
    temp_r1 = temp_r2 + (temp_r7 >> 2);
    temp_r7_2 = temp_r7 - (temp_r2 >> 2);
    temp_r0 = var_r0 + var_r2 + temp_r7_2;
    M2C_FIELD(var_fp, s32 *, 0x70) = (s32) (temp_r0 - (temp_r7_2 * 2));
    M2C_FIELD(var_fp, s32 *, 0x60) = (s32) (temp_sb - temp_r5);
    M2C_FIELD(var_fp, s32 *, 0x50) = (s32) (temp_r4 - temp_r3);
    M2C_FIELD(var_fp, s32 *, 0x40) = (s32) (temp_r6 - temp_r1);
    M2C_FIELD(var_fp, s32 *, 0x30) = (s32) (temp_r6 + temp_r1);
    M2C_FIELD(var_fp, s32 *, 0x20) = (s32) (temp_r4 + temp_r3);
    M2C_FIELD(var_fp, s32 *, 0x10) = (s32) (temp_sb + temp_r5);
    M2C_FIELD(var_fp, s32 *, 0) = temp_r0;
    var_fp += 4;
    var_ip -= 1;
    if (var_ip != 0) {
        var_r0 = M2C_FIELD(var_lr, s32 *, 0x10);
        var_r1 = M2C_FIELD(temp_lr_2, s32 *, 4);
        var_r2 = M2C_FIELD(temp_lr_2, s32 *, 8);
        var_r3 = M2C_FIELD(temp_lr_2, s32 *, 0xC);
        var_lr = temp_lr_2 + 0x10;
        goto loop_1;
    }
    var_fp_2 = var_fp - 0x10;
    var_lr_2 = arg5;
    var_ip_2 = 8;
    temp_r8_2 = M2C_FIELD(var_fp_2, s32 *, -0x274) + 0x40;
    do {
        temp_r0_2 = M2C_FIELD(var_fp_2, s32 *, 0);
        temp_r1_2 = M2C_FIELD(var_fp_2, s32 *, 4);
        temp_r2_2 = M2C_FIELD(var_fp_2, s32 *, 8);
        temp_r3_2 = M2C_FIELD(var_fp_2, s32 *, 0xC);
        var_fp_2 += 0x10;
        temp_r4_2 = temp_r0_2 - (temp_r2_2 >> 1);
        temp_r6_2 = temp_r0_2 - temp_r2_2;
        temp_sl = temp_r0_2 + (temp_r2_2 >> 1);
        temp_sb_2 = (temp_r1_2 - temp_r3_2) - (temp_r3_2 >> 1);
        temp_r7_3 = temp_r3_2 + temp_r1_2 + (temp_r1_2 >> 1);
        temp_r2_3 = 0 - temp_r3_2;
        temp_r5_2 = temp_r1_2 + (temp_sb_2 >> 2);
        temp_r3_3 = temp_sb_2 + ((s32) (0 - temp_r1_2) >> 2);
        temp_r1_3 = temp_r2_3 + (temp_r7_3 >> 2);
        temp_r7_4 = temp_r7_3 - (temp_r2_3 >> 2);
        temp_r0_3 = temp_r0_2 + temp_r2_2 + temp_r7_4;
        M2C_FIELD(var_lr_2, u8 *, 0) = (u8) *(s32 *)(temp_r8_2 + (M2C_FIELD(var_lr_2, u8 *, 0) + (temp_r0_3 >> 6)));
        M2C_FIELD(var_lr_2, u8 *, 1) = (u8) *(s32 *)(temp_r8_2 + (M2C_FIELD(var_lr_2, u8 *, 1) + ((s32) (temp_sl + temp_r5_2) >> 6)));
        M2C_FIELD(var_lr_2, u8 *, 2) = (u8) *(s32 *)(temp_r8_2 + (M2C_FIELD(var_lr_2, u8 *, 2) + ((s32) (temp_r4_2 + temp_r3_3) >> 6)));
        M2C_FIELD(var_lr_2, u8 *, 3) = (u8) *(s32 *)(temp_r8_2 + (M2C_FIELD(var_lr_2, u8 *, 3) + ((s32) (temp_r6_2 + temp_r1_3) >> 6)));
        M2C_FIELD(var_lr_2, u8 *, 4) = (u8) *(s32 *)(temp_r8_2 + (M2C_FIELD(var_lr_2, u8 *, 4) + ((s32) (temp_r6_2 - temp_r1_3) >> 6)));
        M2C_FIELD(var_lr_2, u8 *, 5) = (u8) *(s32 *)(temp_r8_2 + (M2C_FIELD(var_lr_2, u8 *, 5) + ((s32) (temp_r4_2 - temp_r3_3) >> 6)));
        M2C_FIELD(var_lr_2, u8 *, 6) = (u8) *(s32 *)(temp_r8_2 + (M2C_FIELD(var_lr_2, u8 *, 6) + ((s32) (temp_sl - temp_r5_2) >> 6)));
        var_ip_2 -= 1;
        M2C_FIELD(var_lr_2, u8 *, 7) = (u8) *(s32 *)(temp_r8_2 + (M2C_FIELD(var_lr_2, u8 *, 7) + ((s32) (temp_r0_3 - (temp_r7_4 * 2)) >> 6)));
        var_lr_2 += 0x200;
    } while (var_ip_2 != 0);
}
