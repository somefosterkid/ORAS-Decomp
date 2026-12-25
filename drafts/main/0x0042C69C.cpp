//! 0x0042C69C sub_main_0042C69C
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



extern s32 data_00617970;
extern s32 data_00686F10;

extern "C" s32 sub_main_0042C69C(s32 unused, s32 arg0, u32 arg1, u8 arg2, u8 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_c;
    s32 var_ip;
    s32 var_ip_2;
    u8 *temp_r0_2;

    temp_r4 = M2C_FIELD(&arg4, s32 *, 0);
    temp_r4_c = temp_r4;
    if (M2C_FIELD(&data_00617970, s32 *, 0x50) != 0) {
        if (M2C_FIELD(&data_00686F10, s32 *, 0) == M2C_FIELD(&data_00617970, s32 *, 0x50)) {
            var_ip = 0;
            goto block_10;
        }
        if (M2C_FIELD(&data_00686F10, s32 *, 4) == M2C_FIELD(&data_00617970, s32 *, 0x50)) {
            var_ip = 1;
            goto block_10;
        }
        if (M2C_FIELD(&data_00686F10, s32 *, 8) == M2C_FIELD(&data_00617970, s32 *, 0x50)) {
            var_ip = 2;
            goto block_10;
        }
        if (M2C_FIELD(&data_00686F10, s32 *, 0xC) == M2C_FIELD(&data_00617970, s32 *, 0x50)) {
            var_ip = 3;
block_10:
            if ((temp_r4_c == 0) || (temp_r4_c & (1 << var_ip))) {
                goto block_12;
            }
            /* Duplicate return node #15. Try simplifying control flow for better match */
            return 0;
        }
        goto block_12;
    }
block_12:
    var_ip_2 = 0;
    temp_r0 = arg0 + (arg1 << 8);
loop_13:
    if (M2C_FIELD((temp_r0 + (var_ip_2 * 8)), u8 *, 4) != 0) {
        var_ip_2 += 1;
        if (var_ip_2 >= 0x20) {
            return 0;
        }
        goto loop_13;
    }
    temp_r0_2 = (u8 *) (temp_r0 + (var_ip_2 * 8));
    M2C_FIELD(temp_r0_2, s8 *, 4) = arg2;
    M2C_FIELD(temp_r0_2, s8 *, 5) = arg3;
    M2C_FIELD(temp_r0_2, s8 *, 6) = (s8) temp_r4_c;
    M2C_FIELD(temp_r0_2, s8 *, 7) = (s8) M2C_FIELD(&arg4, s32 *, 4);
    M2C_FIELD(temp_r0_2, s16 *, 8) = (s16) M2C_FIELD(&arg4, s32 *, 8);
    M2C_FIELD(temp_r0_2, s16 *, 0xA) = (s16) M2C_FIELD(&arg4, s32 *, 0xC);
    return 1;
}
