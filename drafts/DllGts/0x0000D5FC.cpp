//! DllGts:0x0000D5FC sub_DllGts_0000D5FC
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


extern "C" s32 sub_DllGts_00000514(s32);
extern "C" s32 sub_DllGts_0000051C(s32);
extern "C" s32 sub_DllGts_00000AD4(u8 *, s32 *);
extern "C" s32 sub_DllGts_00000ADC(u8 *, s32 *);
extern "C" s32 sub_DllGts_0000C148(...);





extern "C" void sub_DllGts_0000D5FC(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, s32 arg5, f32 arg6) {
    s32 sp0;
    s32 sp8;
    s32 spC;
    s32 sp14;
    s32 sp18;
    f32 sp1C;
    s32 sp20;
    s32 temp_r5;
    s32 temp_r5_c;

    *M2C_FIELD(arg0, s32 **, 0x20) = arg1;
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x20), s32 *, 4) = arg2;
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x20), s32 *, 8) = arg3;
    sp18 = 0x20008;
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x20), f32 *, 0x18) = arg4;
    sp1C = arg6;
    sp20 = 0x64;
    sub_DllGts_00000AD4(arg0 + 0x40, &sp18);
    temp_r5 = sub_DllGts_00000514(arg5);
    temp_r5_c = temp_r5;
    sp0 = 0x200D0;
    sp8 = 0;
    sp14 = 0;
    M2C_FIELD(&spC, s32 *, 0) = 0;
    M2C_FIELD(&spC, s32 *, 4) = 0;
    sub_DllGts_0000C148(temp_r5_c, sub_DllGts_0000051C(arg5), &sp0, 0);
    sub_DllGts_00000ADC(arg0 + 8, &sp0);
}
