//@flags: O2
//! DllSangoZukan:0x00023B84 sub_DllSangoZukan_00023B84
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



static void sub_DllSangoZukan_00023B84_body(u8 *arg0, s32 k0) {
    u8 *temp_r7;
    u8 temp_r7_2;
    u8 *temp_r2;
    temp_r2 = M2C_FIELD(arg0, u8 **, 0xCC);
    M2C_FIELD(arg0, s32 *, 0x70) = k0;
    if (!(temp_r2 == 0)) {
        M2C_FIELD(temp_r2, s32 *, 0xC00) = k0;
    }
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    temp_r7 = M2C_FIELD(arg0, u8 **, 0x5C);
    if (temp_r7 != 0) {
        temp_r7_2 = *temp_r7;
        if (temp_r7_2 == 0) {
            M2C_FIELD(arg0, s32 *, 0x6C) = 0;
        } else {
            if (temp_r7_2 == 1) {
                if (!(!(M2C_FIELD(arg0, u8 *, 0xE0) == 0))) {
                    if (!(M2C_FIELD(arg0, u8 *, 0xE1) == 0)) {
                        M2C_FIELD(arg0, s8 *, 0x7C) = k0;
                        M2C_FIELD(arg0, s8 *, 0x7D) = 0;
                        M2C_FIELD(arg0, s8 *, 0x7E) = 6;
                        M2C_FIELD(arg0, s8 *, 0x7F) = 7;
                        M2C_FIELD(arg0, s32 *, 0x6C) = 2;
                        return;
                    }
                    M2C_FIELD(arg0, s8 *, 0x7C) = 0;
                    M2C_FIELD(arg0, s8 *, 0x7D) = 4;
                    M2C_FIELD(arg0, s8 *, 0x7E) = 6;
                    M2C_FIELD(arg0, s8 *, 0x7F) = 7;
                    M2C_FIELD(arg0, s32 *, 0x6C) = 3;
                    return;
                }
                M2C_FIELD(arg0, s8 *, 0x7C) = 4;
                M2C_FIELD(arg0, s8 *, 0x7D) = 6;
                M2C_FIELD(arg0, s8 *, 0x7E) = 7;
                M2C_FIELD(arg0, s32 *, 0x6C) = 4;
                return;
            }
            if (temp_r7_2 == 2) {
                M2C_FIELD(arg0, s8 *, 0x7C) = k0;
                M2C_FIELD(arg0, s8 *, 0x7D) = 0;
                M2C_FIELD(arg0, s8 *, 0x7E) = 5;
                M2C_FIELD(arg0, s8 *, 0x7F) = 3;
                M2C_FIELD(arg0, s8 *, 0x80) = 2;
                M2C_FIELD(arg0, s8 *, 0x81) = 4;
                M2C_FIELD(arg0, s8 *, 0x82) = 6;
                M2C_FIELD(arg0, s8 *, 0x83) = 7;
                M2C_FIELD(arg0, s32 *, 0x6C) = 0;
                return;
            }
            if (temp_r7_2 == 3) {
                M2C_FIELD(arg0, s8 *, 0x7C) = 0;
                M2C_FIELD(arg0, s8 *, 0x7D) = 4;
                M2C_FIELD(arg0, s8 *, 0x7E) = k0;
                M2C_FIELD(arg0, s8 *, 0x7F) = 3;
                M2C_FIELD(arg0, s8 *, 0x80) = 2;
                M2C_FIELD(arg0, s8 *, 0x81) = 6;
                M2C_FIELD(arg0, s8 *, 0x82) = 7;
                M2C_FIELD(arg0, s32 *, 0x6C) = k0;
                return;
            }
        }
    }
    M2C_FIELD(arg0, s8 *, 0x7C) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D) = k0;
    M2C_FIELD(arg0, s8 *, 0x7E) = 2;
    M2C_FIELD(arg0, s8 *, 0x7F) = 4;
    {
        s8 *at_9 = &M2C_FIELD(arg0, s8 *, 0x80);
        *at_9 = 3;
    }
    M2C_FIELD(arg0, s8 *, 0x81) = 5;
    M2C_FIELD(arg0, s8 *, 0x82) = 6;
    M2C_FIELD(arg0, s8 *, 0x83) = 7;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
}

extern "C" void sub_DllSangoZukan_00023B84(u8 *arg0) {
    sub_DllSangoZukan_00023B84_body(arg0, 1);
}
