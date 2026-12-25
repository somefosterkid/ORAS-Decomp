//! DllTrialDownload:0x00006FCC sub_DllTrialDownload_00006FCC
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


extern "C" s32 sub_DllTrialDownload_000003E8(s32 *, s32 *, int);

extern "C" u32 sub_DllTrialDownload_00006FCC(s32 unused1, s32 unused, s32 arg0, s32 arg1, u32 arg2) {
    s32 sp0;
    s32 sp4;
    u16 sp8;
    s32 spC;
    s32 var_r0;
    u32 var_r4;
    u32 var_r8;
    u8 *temp_r0;
    u8 *temp_r0_2;

    var_r8 = -1U;
    temp_r0 = (u8 *)0x84A4 + 4;
    var_r0 = 1;
    if (M2C_FIELD((u8 *)0x84A4, s32 *, 0) != 0x1A) {
        if (M2C_FIELD((u8 *)0x84A4, s32 *, 4) == 0x1A) {
            var_r0 = 2;
        } else if (M2C_FIELD(temp_r0, s32 *, 4) == 0x1A) {
            var_r0 = 3;
        } else if (M2C_FIELD(temp_r0, s32 *, 8) == 0x1A) {
            var_r0 = 4;
        }
    }
    var_r4 = 0;
    if (arg2 > 0U) {
loop_8:
        temp_r0_2 = (u8 *) (arg1 + (var_r4 * 0xDC));
        sp0 = M2C_FIELD(temp_r0_2, s32 *, 0x32);
        sp4 = M2C_FIELD(temp_r0_2, s32 *, 0x36);
        sp8 = M2C_FIELD(temp_r0_2, u16 *, 0x3A);
        if (!(sub_DllTrialDownload_000003E8(&sp0, &spC, 0x10) & (1 << (var_r0 - 1)))) {
            var_r4 += 1;
            if (var_r4 < arg2) {
                goto loop_8;
            }
        } else {
            var_r8 = var_r4;
        }
    }
    return var_r8;
}
