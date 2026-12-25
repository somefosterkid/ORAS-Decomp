//! 0x004C77FC sub_main_004C77FC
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



//! 0x004C77FC sub_main_004C77FC
extern "C" void sub_main_004C77FC(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3) {
    s32 var_r5;
    s32 var_r6;
    s8 temp_ip;
    s8 temp_r4;
    s8 var_r0;
    u32 var_ip;
    s8 var_r0_2;
    s16 var_r0_3;
    u32 var_r3;

    if (M2C_FIELD(arg2, u8 *, 4) != 0) {
        M2C_FIELD(arg1, u16 *, 0) = (u16) M2C_FIELD(arg2, u16 *, 0);
        M2C_FIELD(arg1, u16 *, 2) = (u16) M2C_FIELD(arg2, u16 *, 2);
    }
    if (M2C_FIELD(arg3, u8 *, 4) != 0) {
        M2C_FIELD(arg1, u16 *, 4) = (u16) M2C_FIELD(arg3, u16 *, 0);
        M2C_FIELD(arg1, u16 *, 6) = (u16) M2C_FIELD(arg3, u16 *, 2);
    }
    temp_ip = (s8) M2C_FIELD(arg3, u8 *, 4);
    temp_r4 = (s8) M2C_FIELD(arg2, u8 *, 4);
    if ((var_r5 = temp_ip & ~temp_r4) != 0) {
        var_r5 = 1;
    }
    if (temp_r4 & ~temp_ip) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    if ((M2C_FIELD(arg1, u8 *, 9) != 0) && (var_r5 != 0)) {
        M2C_FIELD(arg1, s8 *, 8) = 0;
        M2C_FIELD(arg1, u8 *, 9) = 0U;
        M2C_FIELD(arg1, u8 *, 0xA) = 0U;
        M2C_FIELD(arg1, s8 *, 0xB) = 0;
        return;
    }
    if ((M2C_FIELD(arg1, u8 *, 0xA) != 0) && (var_r6 != 0)) {
        M2C_FIELD(arg1, s8 *, 8) = 1;
        M2C_FIELD(arg1, u8 *, 9) = 0U;
        M2C_FIELD(arg1, u8 *, 0xA) = 0U;
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0xC) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(arg1, s8 *, 0xB) = var_r0;
        return;
    }
    M2C_FIELD(arg1, s8 *, 8) = temp_r4;
    var_ip = ((s8) M2C_FIELD(arg2, u8 *, 4) & ~(s8) M2C_FIELD(arg3, u8 *, 4)) | (s8) M2C_FIELD(arg1, u8 *, 9);
    if (var_ip != 0) {
        var_ip = 1;
    }
    M2C_FIELD(arg1, u8 *, 9) = var_ip;
    var_r3 = ((s8) M2C_FIELD(arg3, u8 *, 4) & ~(s8) M2C_FIELD(arg2, u8 *, 4)) | (s8) M2C_FIELD(arg1, u8 *, 0xA);
    if (0 != var_r3) {
        var_r3 = 1;
    }
    M2C_FIELD(arg1, u8 *, 0xA) = var_r3;
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0xC) == 0) {
        var_r0_2 = (s8) M2C_FIELD(arg2, u8 *, 4);
    } else {
        var_r0_2 = 0;
    }
    s8 *p_b = (s8 *)(arg1 + 0xb);
    var_r0_3 = var_r0_2 | *p_b;
    if (var_r0_3 != 0) {
        var_r0_3 = 1;
    }
    *p_b = var_r0_3;
}
