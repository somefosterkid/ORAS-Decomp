//! 0x00438318 sub_main_00438318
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


extern "C" s32 sub_main_0017A868(s32 *, s32 *, s32 *);
extern "C" s32 sub_main_0019C980(s32, s32);
extern "C" s32 sub_main_0019C988(u8 *);
extern "C" s32 sub_main_00425A00(...);
extern "C" s32 sub_main_00434728(s32, s32, s32, s32 *, s32);





extern "C" void sub_main_00438318(u8 *arg0, s32 arg2) {
    s32 sp70;
    s32 sp78;
    s32 *sp4;
    s32 sp8;
    s32 spC;
    s32 sp14;
    s32 *sp18;
    s32 *sp1C;
    s32 sp20;
    s32 sp30;
    s32 sp38;
    s32 sp48;
    s32 sp50;
    s32 sp60;
    s32 temp_r0;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;
    s32 var_sb;
    s32 var_sl;

    temp_r0 = sub_main_0019C980(M2C_FIELD(arg0, s32 *, 0x68), arg2);
    var_r8 = M2C_FIELD(arg0, s32 *, 0x68);
    var_sb = var_r8 - temp_r0;
    var_r6 = var_r8 + temp_r0;
    if (var_r8 < 0) {
        var_r8 = 0;
    }
    if (var_sb < 0) {
        var_sb = 0;
    }
    if (var_r6 < 0) {
        var_r6 = 0;
    }
    var_r5 = sub_main_0019C988(arg0 + 0x68);
    sp4 = (s32 *) (&sp18);
    sp14 = 0;
    sp18 = (s32 *) (&sp18);
    sp1C = (s32 *) (&sp18);
    var_sl = var_r5 - 5;
    var_r7 = var_r5 + 5;
    if ((s64) var_r5 < 0) {
        var_r5 = 0;
    }
    if (var_sl < 0) {
        var_sl = 0;
    }
    if (var_r7 < 0) {
        var_r7 = 0;
    }
    sub_main_00425A00(&sp20, 0, sp78);
    sub_main_00425A00(&sp38, 1, var_r8, var_sb, var_r6);
    sub_main_00425A00(&sp50, 2, var_r5, var_sl, var_r7);
    sub_main_0017A868(&sp14, sp4, &sp30);
    sub_main_0017A868(&sp14, sp4, &sp48);
    sub_main_0017A868(&sp14, sp4, &sp60);
    sp4 = (s32 *)2;
    sp8 = 1;
    M2C_FIELD(&spC, s32 *, 0) = 1;
    M2C_FIELD(&spC, s32 *, 4) = 0;
    sub_main_00434728(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD((arg0 + 0x10), s32 *, 4), &sp14, sp70);
}
