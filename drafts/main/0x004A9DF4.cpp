//! 0x004A9DF4 sub_main_004A9DF4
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



//! 0x004A9DF4 sub_main_004A9DF4
extern "C" s32 sub_main_004A9DF4(u8 *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 h0;
    h0 = 0x130;
    int var_ip;
    s8 temp_r4;
    u8 *temp_ip;
    u8 * h1 = arg0;
    s8 h0_1 = M2C_FIELD(h1, s8 *, h0);
    int kHeldC8810BEF = 0xC8810BEF;
    var_ip = h0;
    temp_r4 = h0_1;
    s32 h7 = 0xC8810BEF;
    if (temp_r4 != 0) {
        var_ip = 0;
    }
    s32 h0_0 = (s32) temp_r4;
    if ((s32) temp_r4 > 0) {
loop_3:
        u32 h6 = var_ip * 0xC;
        if (M2C_FIELD((arg0 + (h6)), s32 *, 0x70) == arg1) {
            s32 h3 = var_ip * 0xC;
            u8 * h5 = arg0;
            u8 * h4 = h5 + (h3);
            temp_ip = h4;
            s32 h2 = M2C_FIELD(temp_ip, s32 *, 0x74);
            *arg2 = h2;
            h0 = 0;
            *arg3 = M2C_FIELD(temp_ip, s32 *, 0x78);
            return (u16)h0;
        }
        var_ip += 1;
        if (h0_0 <= var_ip) {
            /* Duplicate return node #6. Try simplifying control flow for better match */
            *arg2 = 0;
            return kHeldC8810BEF;
        }
        goto loop_3;
    }
    *arg2 = 0;
    return h7;
}
