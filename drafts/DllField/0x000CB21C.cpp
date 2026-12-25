//! DllField:0x000CB21C sub_DllField_000CB21C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" u32 sub_DllField_000B12D0(s32, s32);

extern "C" s32 sub_DllField_000CB21C(u8 *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r0_2;
    u32 temp_r0;
    temp_r0 = sub_DllField_000B12D0(M2C_FIELD(arg0, s32 *, 0x48), arg1);
    switch (temp_r0) {
    case 4:
        var_r0 = M2C_FIELD(arg0, s32 *, 0xB0) | 0x2000;
block_28:
        M2C_FIELD(arg0, s32 *, 0xB0) = var_r0;
        goto dupret_r0;
    case 3:
        var_r0 = M2C_FIELD(arg0, s32 *, 0xB0) | 0x800;
        goto block_28;
    case 5:
        var_r0 = M2C_FIELD(arg0, s32 *, 0xB0) | 0x80000;
        goto block_28;
    case 6:
        var_r0 = M2C_FIELD(arg0, s32 *, 0xB0) | 0x800000;
        goto block_28;
    case 7:
        var_r0 = M2C_FIELD(arg0, s32 *, 0xB0) | 0x08000000;
        goto block_28;
    case 8:
        var_r0 = M2C_FIELD(arg0, s32 *, 0xB0) | 0x80000000;
        M2C_FIELD(arg0, s32 *, 0xB0) = var_r0;
        goto dupret_r0;
    case 9:
        var_r0_2 = M2C_FIELD(arg0, s32 *, 0xB4) | 0x40000;
block_33:
        M2C_FIELD(arg0, s32 *, 0xB4) = var_r0_2;
        goto dupret_r0;
    case 13:
        M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) | 8);
block_31:
        M2C_FIELD(arg0, u32 *, 0xBC) = temp_r0;
        goto dupret_r0;
    case 2:
        var_r0_2 = M2C_FIELD(arg0, s32 *, 0xB4) | 0x10000000;
        M2C_FIELD(arg0, s32 *, 0xB4) = var_r0_2;
dupret_r0:
        return 1;
    case 10:
    case 11:
    case 14:
    case 15:
    case 16:
    case 18:
        M2C_FIELD(arg0, s32 *, 0xB0) = (s32) (M2C_FIELD(arg0, s32 *, 0xB0) | 0x8000);
        goto block_31;
    case 17:
        M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) | 0x20);
        /* Duplicate return node #37. Try simplifying control flow for better match */
        return 1;
    case 12:
        M2C_FIELD(arg0, s32 *, 0xB0) = (s32) (M2C_FIELD(arg0, s32 *, 0xB0) | 0x20000);
        /* Duplicate return node #37. Try simplifying control flow for better match */
        return 1;
    case 1:
        M2C_FIELD(arg0, s32 *, 0xA0) = 0;
        goto dupret_r1;
    default:
    case 0:
dupret_r1:
        return 0;
    }
}
