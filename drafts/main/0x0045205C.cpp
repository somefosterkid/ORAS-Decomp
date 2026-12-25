//@flags: O1
//! 0x0045205C sub_main_0045205C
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


extern "C" s32 sub_main_0011C844(s32, u8 **, int, int);
extern "C" s32 sub_main_0036DC68(s32, s8 *);


extern "C" s32 sub_main_0045205C(s32 unused2, s32 unused1, s32 unused, u8 *arg0, u8 **arg1, s32 arg2) {
    s8 sp0;
    s32 sp4;
    s32 sp8;
    s8 spC;
    s32 sp10;
    s32 sp14;
    u8 **sp18;
    s32 sp1C;
    s32 sp24;
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 8) = arg2;
    sub_main_0011C844(arg2, arg1, 0xF2, 0);
    sp0 = 0x10;
    sp10 = 0;
    sp8 = 0;
    spC = 0;
    sp14 = 0;
    sp24 = 0;
    sp4 = 0xF2;
    sp18 = arg1;
    M2C_FIELD(&sp1C, s32 *, 0) = 4;
    M2C_FIELD(&sp1C, u8 **, 4) = (u8 *) (arg0 + 4);
    sp10 = M2C_FIELD(*arg1, s32 (**)(u8 **), 0x34)(arg1);
    temp_r0 = sub_main_0036DC68(M2C_FIELD(arg0, s32 *, 8), &sp0);
    if (temp_r0 == 0) {

    }
    return temp_r0;
}
