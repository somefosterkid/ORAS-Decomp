//! DllKawaigari:0x000216EC sub_DllKawaigari_000216EC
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
#define BSWAP16(x) ((u16) M2C_rev16((u32) (x)))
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



extern "C" s32 sub_DllKawaigari_000216EC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u16 *arg6, u16 *arg7) {
    u16 var_r0_2;
    u16 var_r0_3;
    s32 temp_ip;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 var_r0;
    temp_r5 = arg4;
    temp_ip = arg5;
    s32 h0 = temp_ip;
    s32 h5 = arg1;
    if ((arg6 != 0) && (arg7 != 0)) {
        if (((u32) (temp_r5 + 0x40000) > 0x80000U) || (temp_ip < -0x40000) || (temp_ip > 0x40000)) {
            var_r0 = -0x15;
            /* Duplicate return node #8. Try simplifying control flow for better match */
            return var_r0;
        }
        s32 h1 = temp_ip * ((s32) (arg0 - arg2));
        s32 h6 = arg3 - arg1;
        temp_r0 = (temp_r5 * (h6)) + (h1);
        s32 h4 = temp_r0;
        if (h4 >= 0) {
            var_r0_2 = arg2 + ((u32) (h4 + 0x20000) >> 0x12);
        } else {
            var_r0_2 = arg2 - ((u32) (0x20000 - h4) >> 0x12);
        }
        *arg6 = var_r0_2;
        temp_r0_2 = (h0 * (h5 - arg3)) + (((s32) (arg0 - arg2)) * temp_r5);
        s32 h3 = temp_r0_2;
        s32 h7 = h3;
        if (h7 >= 0) {
            var_r0_3 = arg3 + ((u32) (h7 + 0x20000) >> 0x12);
        } else {
            var_r0_3 = arg3 - ((u32) (0x20000 - h7) >> 0x12);
        }
        *arg7 = var_r0_3;
        return 0;
    }
    var_r0 = -0x18;
    return var_r0;
}
