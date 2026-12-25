//! DllSangoZukan:0x000052E8 sub_DllSangoZukan_000052E8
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



//! DllSangoZukan:0x000052E8 sub_DllSangoZukan_000052E8
extern "C" void sub_DllSangoZukan_000052E8(u8 *arg0) {
    u8* arg0_c63 = arg0;
    s32 temp_ip;
    s32 temp_r2;
    s32 temp_r2_3;
    s32 temp_r3;
    s32 var_ip;
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    u8 *temp_r2_2;

    var_r1 = 0;
    temp_r2 = M2C_FIELD(arg0_c63, s32 *, 0x54);
    temp_r2_2 = arg0_c63 + (temp_r2 * 0x10);
    if (temp_r2 != 0) {
        var_r1 = 1;
        M2C_FIELD(arg0_c63, s32 *, 0xFC) = (s32) M2C_FIELD(temp_r2_2, s32 *, 0x7C);
    }
    { s32 *g_84 = &M2C_FIELD(temp_r2_2, s32 *, 0x84); temp_r2_3 = g_84[0];
    temp_r3 = g_84[1] - temp_r2_3;
    if ((s32) (temp_r3 + 1) > 0) {
        var_r3 = 1 & ~temp_r3;
        var_ip = 0;
        if (var_r3 == 1) {
            var_ip = 1;
            M2C_FIELD((arg0_c63 + (var_r1 * 4)), s32 *, 0xFC) = temp_r2_3;
        }
        if ((s32) ((M2C_FIELD((arg0_c63 + (M2C_FIELD(arg0_c63, s32 *, 0x54) * 0x10)), s32 *, 0x88) - temp_r2_3) + 1) > var_r3) {
            do {
                temp_ip = var_ip + 1;
                M2C_FIELD((arg0_c63 + ((var_r1 + var_ip) * 4)), s32 *, 0xFC) = (s32) (temp_r2_3 + var_ip);
                s32 temp_ip_t61 = temp_ip;
                var_r3 += 2;
                var_ip = temp_ip + 1;
                M2C_FIELD((arg0_c63 + ((var_r1 + temp_ip_t61) * 4)), s32 *, 0xFC) = (s32) (temp_r2_3 + temp_ip_t61);
            } while ((s32) ((M2C_FIELD((arg0_c63 + (M2C_FIELD(arg0_c63, s32 *, 0x54) * 0x10)), s32 *, 0x88) - temp_r2_3) + 1) > var_r3);
        }
        var_r1 = var_r1 + (M2C_FIELD((arg0_c63 + (M2C_FIELD(arg0_c63, s32 *, 0x54) * 0x10)), s32 *, 0x88) - temp_r2_3) + 1;
    }
    M2C_FIELD(arg0_c63, s32 *, 0x1EC) = var_r1;
    M2C_FIELD((arg0_c63 + 0x1EC), s32 *, 4) = 0;
    for (var_r2 = M2C_FIELD((arg0_c63 + 0x1EC), s32 *, 4); var_r2 < var_r1; var_r2++) {
        if (M2C_FIELD((arg0_c63 + (M2C_FIELD(arg0_c63, s32 *, 0x54) * 4)), s32 *, 0x5C) == M2C_FIELD((arg0_c63 + (var_r2 * 4)), s32 *, 0xFC)) {
            M2C_FIELD(arg0_c63, s32 *, 0x1F0) = var_r2;
            break;
        }
    } }
}
