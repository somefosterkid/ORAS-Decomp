//@flags: O2
//! 0x004F4520 sub_main_004F4520
#include "types.h"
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

// modff: x arrives in s0, iptr in r0. Stores the integer part through iptr, returns the fraction.
// Note for the header: Unk_ModelNode3AF.h:104 declares (f32 *whole, f32 x); the game takes (f32 x, f32 *iptr).
extern "C" f32 sub_main_004F4520(f32 x, f32 *iptr) {
    s32 exp;
    u32 sign;
    u32 bits = M2C_BITWISE(u32, x);
    if ((bits << 1) > 0xFF000000U) {
        *iptr = x;
        return x;
    }
    sign = bits & 0x80000000U;
    s32 val = (s32)((bits << 1) >> 0x18);
    exp = val - 0x7F;
    if (exp >= 0x17) {
        *iptr = x;
        return M2C_BITWISE(f32, sign);
    }
    if (exp < 0) {
        *iptr = M2C_BITWISE(f32, ((u32) (bits & 0x80000000U)));
        return x;
    }
    {
        u32 mask = 0x7FFFFFU >> exp;
        if ((bits & mask) != 0) {
            u32 ipart = bits & ~mask;
            f32 ip = M2C_BITWISE(f32, ipart);
            *iptr = ip;
            return x - ip;
        }
    }
    *iptr = x;
    return M2C_BITWISE(f32, sign);
}
