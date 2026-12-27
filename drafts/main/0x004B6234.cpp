//@flags: fpreg
//! 0x004B6234 sub_main_004B6234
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


extern "C" s32 sub_main_002FD140(...);
extern "C" s32 sub_main_004B5A7C(...);
extern "C" s32 sub_main_004B5F94(...);



//! 0x004B6234 sub_main_004B6234
extern "C" s32 sub_main_004B6234(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    const int kHeld10244 = 0x10244;
    s32 h2 = (s32)((s64) arg2);
    struct { s32 sp0; s32 sp4; s32 sp8; s8 spC; } spf_0;
    struct { s32 sp10; s32 sp14; } spf_10;
    spf_0.sp8 = arg4 + arg3;
    s32 arg1_s = arg1;
    spf_0.sp0 = arg3;
    if (h2 < (s32)0) {
        spf_10.sp10 = 0;
    }
    if ((u32)((s32)((s64) arg2)) >= (u32)((s32)0)) {
        spf_10.sp10 = 1;
    }
    spf_0.sp4 = (u16)arg3;
    spf_0.spC = 0;
    int const &c0 = kHeld10244;
    s32 h3 = arg0;
    spf_10.sp14 = c0;
    sub_main_002FD140(&spf_0.sp0, &spf_10.sp10, 8);
    s32 h1 = arg1;
    sub_main_004B5F94(h3, &spf_0.sp0, h1);
    if (arg2 >= 0) {
        h3 = arg0;
        sub_main_004B5F94(h3, &spf_0.sp0, arg2);
    }
    arg1 = arg1_s;
    sub_main_004B5A7C(arg0, &spf_0.sp0, arg1, arg2);
    return spf_0.sp4 - spf_0.sp0;
}
