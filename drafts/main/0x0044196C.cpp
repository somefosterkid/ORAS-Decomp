//@flags: fpreg
//! 0x0044196C sub_main_0044196C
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


extern "C" s32 sub_00126174(s32, s32, s32);
extern "C" u8 *sub_main_00151D10(u8 *, s32);
extern "C" s32 sub_main_00151D80(u8 *, u8, int, u8 *);
extern "C" s32 sub_main_00151FAC(s32);
extern "C" s32 sub_main_001520F4(s32);
extern "C" s32 sub_main_00152178(s32);
extern "C" s32 sub_main_0016A48C(s32);
extern "C" s32 sub_main_0016BD98(u8 *, s32);








extern "C" u8 *sub_main_0044196C(u8 *arg0, u32 arg1, s32 arg2) {
    u32 var_r4;
    u8 temp_r6;
    u8 temp_r6_c;
    u8 *var_r0;
    var_r4 = arg1;
    if (arg1 < 3U) {
    } else {
        sub_00126174(0, 0, 0);
        goto block_5;
    }
    if (sub_main_0016BD98(arg0, arg2) != 0) goto block_5;
    var_r0 = sub_main_00151D10(arg0, arg2);
    if (var_r0 == 0) {
        return var_r0;
    }
    temp_r6 = M2C_FIELD(var_r0, s8 *, 0xC3);
    temp_r6_c = temp_r6;
    if (temp_r6_c != var_r4) goto block_7;
block_5:
    var_r0 = 0;
    return var_r0;
block_7:
    if (temp_r6_c == 0) {
    } else {
        if (temp_r6_c == 1) goto block_17;
        goto block_21;
    }
    if (M2C_FIELD(arg0, s8 *, 0xD04) != 0) {
    } else {
        goto block_13;
    }
    goto block_14;
block_13:
    sub_main_0016A48C(arg2);
block_14:
    if (var_r4 != 2) {
    } else {
        var_r4 = 1;
    }
    goto block_21;
block_17:
    if (M2C_FIELD(arg0, s8 *, 0xD04) != 0) {
    } else {
        goto block_20;
    }
    goto block_21;
block_20:
    sub_main_00152178(arg2);
block_21:
    M2C_FIELD(var_r0, s8 *, 0xC3) = (u8) var_r4;
    if (var_r4 == 0) {
    } else {
        if (var_r4 == 1) goto block_29;
        sub_main_00151D80(arg0, temp_r6_c, var_r4, var_r0);
        return (u8 *)1;
    }
    if (M2C_FIELD(arg0, s8 *, 0xD04) != 0) {
    } else {
        goto block_27;
    }
    sub_main_00151D80(arg0, temp_r6_c, var_r4, var_r0);
    return (u8 *)1;
block_27:
    sub_main_00151FAC(arg2);
    sub_main_00151D80(arg0, temp_r6_c, var_r4, var_r0);
    return (u8 *)1;
block_29:
    if (M2C_FIELD(arg0, s8 *, 0xD04) != 0) {
    } else {
        goto block_32;
    }
    sub_main_00151D80(arg0, temp_r6_c, var_r4, var_r0);
    return (u8 *)1;
block_32:
    sub_main_001520F4(arg2);
    sub_main_00151D80(arg0, temp_r6_c, var_r4, var_r0);
    return (u8 *)1;
}
