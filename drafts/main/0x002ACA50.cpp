//! 0x002ACA50 sub_main_002ACA50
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


extern "C" u8 *sub_main_001712AC(...);
extern "C" s32 sub_main_00171F48(...);
extern "C" s32 sub_main_0017660C(...);
extern "C" s32 sub_main_0017D6A0(...);
extern "C" s32 sub_main_0017F3C8(...);
extern "C" s32 sub_main_0018627C(...);
extern "C" s32 sub_main_0020B790(...);
extern "C" s32 sub_main_0022EC74(...);
extern "C" s32 sub_main_002A5AC4(...);
extern u8 data_0066AB78[];









extern "C" void sub_main_002ACA50(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 arg4_c = arg4;
    u8 sp0;                                         /* compiler-managed */
    u8 sp4;
    s32 sp8;
    s8 sp10;
    s32 sp1C;
    s32 temp_r6;
    s32 temp_r6_c;

    sub_main_0017F3C8(&sp8);
    temp_r6 = M2C_FIELD(sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48(arg4_c)), s32 *, 0x24);
    temp_r6_c = temp_r6;
    sp4 = 0;
    sub_main_002A5AC4(arg4_c);
    sp0 = 0;
    sub_main_0017D6A0(arg4_c, &sp0);
    sub_main_0017D6A0(arg4_c, &sp4);
    sp0 = (u8) (&sp8);
    sub_main_0022EC74(temp_r6_c, arg4_c, sp4, 0);
    sp10 = 0;
    if (sub_main_0017660C(&sp1C, &sp10) != 0) {
        sub_main_0020B790(0x200, 0);
    }
    sub_main_0018627C(&sp8);
}
