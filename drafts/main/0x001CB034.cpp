//@flags: O2
//! 0x001CB034 sub_main_001CB034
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


extern "C" s32 sub_main_00516E78(u8 *, u32, int, u8 *);

extern "C" s32 sub_main_001CB034(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *arg0_c = arg0;
    s32 *temp_r0_3;
    s32 *temp_r1_2;
    s32 *var_r2;
    s32 *var_r2_2;
    s32 *var_r3;
    s32 *var_r3_2;
    s32 temp_ip;
    s32 temp_r0;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 var_ip;
    s32 var_r0;
    s32 var_r0_2;
    u32 temp_r0_2;
    u32 temp_r1;
    u32 temp_r2;

    if (arg0_c == arg1) {
        return 0;
    }
    if ((M2C_FIELD(arg2, s32 *, 0x148) != 0) || ((temp_r1 = M2C_FIELD(arg1, u32 *, 8), (temp_r1 > (u32) M2C_FIELD(arg0_c, u32 *, 0xC))) && (sub_main_00516E78(arg0_c, temp_r1, 0, arg2) != 0))) {
        return M2C_FIELD(arg2, s32 *, 0x148);
    }
    temp_r1_2 = M2C_FIELD(arg0_c, s32 **, 4);
    temp_ip = M2C_FIELD(arg1, s32 *, 4);
    temp_r6 = (M2C_FIELD(arg1, u32 *, 8)) - 3;
    var_r0 = 0;
    temp_r7 = ((M2C_FIELD(arg1, u32 *, 8)) + ((u32) ((s32) (M2C_FIELD(arg1, u32 *, 8)) >> 0x1F) >> 0x1E)) & ~3;
    if (temp_r7 > 0) {
        var_r2 = (s32 *) (temp_ip - 4);
        var_r3 = temp_r1_2 - 4;
        var_r0_2 = temp_r7 >> 1;
        do {
            var_r0_2 -= 1;
            M2C_FIELD(var_r3, s32 *, 4) = (s32) M2C_FIELD(var_r2, s32 *, 4);
            var_r2 += 8;
            var_r3 += 8;
            *var_r3 = *var_r2;
        } while (var_r0_2 != 0);
        temp_r0 = temp_r6 + 3;
        var_r0 = (temp_r0 + ((u32) (temp_r0 >> 0x1F) >> 0x1E)) & ~3;
    }
    if ((temp_r6_2 = (temp_r6 + 3) - var_r0) > 0) {
        var_r2_2 = (s32 *) ((temp_ip + (var_r0 * 4)) - 4);
        var_r3_2 = (temp_r1_2 + (var_r0 * 4)) - 4;
        if (temp_r6_2 & 1) {
            var_r2_2 += 4;
            var_r3_2 += 4;
            *var_r3_2 = *var_r2_2;
        }
        var_ip = temp_r6_2 >> 1;
        if (var_ip != 0) {
            do {
                var_ip -= 1;
                M2C_FIELD(var_r3_2, s32 *, 4) = (s32) M2C_FIELD(var_r2_2, s32 *, 4);
                var_r2_2 += 8;
                var_r3_2 += 8;
                *var_r3_2 = *var_r2_2;
            } while (var_ip != 0);
        }
    }
    temp_r0_2 = M2C_FIELD(arg1, u32 *, 8);
    M2C_FIELD(arg0_c, u32 *, 8) = temp_r0_2;
    if (temp_r0_2 == 0) {
        if ((temp_r0_3 = M2C_FIELD(arg0_c, s32 **, 4)) != 0) {
            *temp_r0_3 = 0;
        }
    }
    M2C_FIELD(arg0_c, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    return 0;
}
