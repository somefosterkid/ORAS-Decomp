//! 0x005170A4 sub_main_005170A4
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


extern "C" s32 sub_main_00300CDC(u8 *, u8 *, s32);

extern "C" s32 sub_main_005170A4(u8 *arg0, u8 *arg1, u32 arg2, s32 arg3) {
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r2;
    u32 temp_r3;
    u32 temp_r3_c;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *var_r0_2;
    u8 *var_r1;

    temp_r4 = M2C_FIELD(arg0, u8 **, 8);
    if (arg3 != 0) {
        if (arg1 != 0) {
            if ((u32) (M2C_FIELD(temp_r4, s32 *, 0x40) + 8) <= arg2) {
                M2C_FIELD(arg1, u8 *, 3) = (u8) M2C_FIELD(temp_r4, u32 *, 0x48);
                M2C_FIELD(arg1, u8 *, 2) = (s8) ((u32) M2C_FIELD(temp_r4, u32 *, 0x48) >> 8);
                M2C_FIELD(arg1, u8 *, 1) = (s8) ((u32) M2C_FIELD(temp_r4, u32 *, 0x48) >> 0x10);
                M2C_FIELD(arg1, u8 *, 0) = (s8) ((u32) M2C_FIELD(temp_r4, u32 *, 0x48) >> 0x18);
                temp_r0 = arg1 + 4;
                M2C_FIELD(temp_r0, u8 *, 3) = (s8) M2C_FIELD(temp_r4, u32 *, 0x44);
                M2C_FIELD(temp_r0, u8 *, 2) = (s8) ((u32) M2C_FIELD(temp_r4, u32 *, 0x44) >> 8);
                M2C_FIELD(temp_r0, u8 *, 1) = (s8) ((u32) M2C_FIELD(temp_r4, u32 *, 0x44) >> 0x10);
                M2C_FIELD(arg1, u8 *, 4) = (s8) ((u32) M2C_FIELD(temp_r4, u32 *, 0x44) >> 0x18);
                var_r0_2 = temp_r0 + 4;
                var_r2 = M2C_FIELD(temp_r4, s32 *, 0x40);
                var_r1 = temp_r4;
                goto block_4;
            }
            /* Duplicate return node #12. Try simplifying control flow for better match */
            return -1;
        }
        { var_r0 = M2C_FIELD(temp_r4, s32 *, 0x40) + 8; return var_r0; }
    }
    if (arg1 == 0) {
        var_r0 = 0x48;
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_r0;
    }
    if (arg2 >= 8U) {
        M2C_FIELD(temp_r4, u32 *, 0x48) = (u32) (M2C_FIELD(arg1, u8 *, 3) | (BSWAP32((s32) M2C_FIELD(arg1, u8 *, 0)) & ~0xFF));
        temp_r1 = arg1 + 4;
        var_r1 = temp_r1 + 4;
        temp_r3 = (BSWAP32((s32) M2C_FIELD(arg1, u8 *, 4)) & ~0xFF) | M2C_FIELD(temp_r1, u8 *, 3);
        temp_r3_c = temp_r3;
        temp_r0_2 = temp_r3_c & 0x3F;
        M2C_FIELD(temp_r4, u32 *, 0x44) = temp_r3_c;
        M2C_FIELD(temp_r4, s32 *, 0x40) = temp_r0_2;
        if (arg2 >= (u32) (temp_r0_2 + 8)) {
            var_r2 = temp_r0_2;
            var_r0_2 = temp_r4;
block_4:
            sub_main_00300CDC(var_r0_2, var_r1, var_r2);
            var_r0 = M2C_FIELD(temp_r4, s32 *, 0x40) + 8;
            return var_r0;
        }
    }
    return -1;
}
