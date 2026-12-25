//! 0x00482D14 sub_main_00482D14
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


extern "C" u8 *sub_main_00395F0C(u8 *p);

extern "C" void sub_main_00482D14(u8 *arg0) {
    u8 *base;

    f32 zero = 0.0f;
    M2C_FIELD(arg0, s8 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = -1;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0x14) = 0;

    M2C_FIELD(arg0, f32 *, 0x1C) = zero;
    M2C_FIELD(arg0, f32 *, 0x20) = zero;
    M2C_FIELD(arg0, f32 *, 0x24) = zero;
    M2C_FIELD(arg0, f32 *, 0x28) = zero;
    M2C_FIELD(arg0, f32 *, 0x2C) = zero;
    M2C_FIELD(arg0, f32 *, 0x30) = zero;

    f32 one = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = one;
    M2C_FIELD(arg0, f32 *, 0x38) = one;
    M2C_FIELD(arg0, f32 *, 0x3C) = one;

    M2C_FIELD(arg0, s8 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;

    base = sub_main_00395F0C(arg0 + 0x7C) - 0x7C;

    M2C_FIELD(base, s8 *, 0xA1) = 0;
    M2C_FIELD(base, f32 *, 0xA4) = one;
    M2C_FIELD(base, s8 *, 0xA8) = 0;
    M2C_FIELD(base, s32 *, 0xAC) = 0;
    M2C_FIELD(base, f32 *, 0xB0) = one;

    f32 hundred = 100.0f;
    M2C_FIELD(base, f32 *, 0xC8) = hundred;

    M2C_FIELD(base, f32 *, 0xB4) = 0.125f;
    M2C_FIELD(base, f32 *, 0xB8) = 0.8f;
    M2C_FIELD(base, f32 *, 0xBC) = 0.2f;
    M2C_FIELD(base, f32 *, 0xC0) = 5.0f;
    M2C_FIELD(base, f32 *, 0xC4) = 0.033282f;

    M2C_FIELD(base, f32 *, 0xCC) = hundred;
    M2C_FIELD(base, s32 *, 0xD0) = 1;
}
