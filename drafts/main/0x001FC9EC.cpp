//! 0x001FC9EC sub_main_001FC9EC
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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



extern "C" void sub_main_001FC9EC(u8 *arg0, u8 *arg1) {
    u32 temp_ip;
    u32 temp_ip_2;
    u32 temp_ip_3;
    u32 temp_ip_4;
    u32 temp_ip_5;
    u32 temp_r1;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r4;
    u32 temp_r4_2;
    u32 temp_r4_3;
    u32 temp_r4_4;
    u32 temp_r4_5;
    u32 temp_r4_6;
    u32 temp_r4_7;
    u32 temp_r5;
    u32 temp_r5_2;
    u32 var_r2;

    var_r2 = M2C_FIELD(arg1, s32 *, 0xB0) + M2C_FIELD((arg1 + 0xB0), s32 *, 4);
    if (var_r2 <= 0x138U) {
        var_r2 = 0x138;
    }
    temp_r3 = M2C_FIELD(arg1, s32 *, 0xC0) + M2C_FIELD((arg1 + 0xC0), s32 *, 4);
    if (var_r2 < temp_r3) {
        var_r2 = temp_r3;
    }
    temp_r3_2 = M2C_FIELD(arg1, s32 *, 0xC8) + (M2C_FIELD((arg1 + 0xC8), s32 *, 4) * 0xC);
    if (var_r2 < temp_r3_2) {
        var_r2 = temp_r3_2;
    }
    temp_ip = M2C_FIELD(arg1, s32 *, 0xD0) + (M2C_FIELD(arg1, s32 *, 0xD4) * 8);
    temp_r3_3 = var_r2;
    if (var_r2 < temp_ip) {
        var_r2 = temp_ip;
    }
    temp_ip_2 = M2C_FIELD(arg1, s32 *, 0xD8) + (M2C_FIELD(arg1, s32 *, 0xDC) * 4);
    if (var_r2 < temp_ip_2) {
        var_r2 = temp_ip_2;
    }
    temp_ip_3 = M2C_FIELD(arg1, s32 *, 0xE0) + M2C_FIELD(arg1, s32 *, 0xE4);
    if (var_r2 < temp_ip_3) {
        var_r2 = temp_ip_3;
    }
    temp_ip_4 = M2C_FIELD(arg1, s32 *, 0xE8) + (M2C_FIELD(arg1, s32 *, 0xEC) * 8);
    if (var_r2 < temp_ip_4) {
        var_r2 = temp_ip_4;
    }
    temp_ip_5 = var_r2;
    temp_r4 = M2C_FIELD(arg1, s32 *, 0xF0) + (M2C_FIELD(arg1, s32 *, 0xF4) * 8);
    if (var_r2 < temp_r4) {
        var_r2 = temp_r4;
    }
    temp_r4_2 = M2C_FIELD(arg1, s32 *, 0xF8) + (M2C_FIELD(arg1, s32 *, 0xFC) * 0xC);
    if (var_r2 < temp_r4_2) {
        var_r2 = temp_r4_2;
    }
    temp_r4_3 = M2C_FIELD(arg1, s32 *, 0x100) + (M2C_FIELD(arg1, s32 *, 0x104) * 8);
    if (var_r2 < temp_r4_3) {
        var_r2 = temp_r4_3;
    }
    temp_r4_4 = M2C_FIELD(arg1, s32 *, 0x108) + (M2C_FIELD((arg1 + 0x108), s32 *, 4) * 8);
    if (var_r2 < temp_r4_4) {
        var_r2 = temp_r4_4;
    }
    temp_r4_5 = M2C_FIELD(arg1, s32 *, 0x110) + (M2C_FIELD((arg1 + 0x110), s32 *, 4) * 8);
    if (var_r2 < temp_r4_5) {
        var_r2 = temp_r4_5;
    }
    temp_r4_6 = M2C_FIELD(arg1, s32 *, 0x118) + M2C_FIELD((arg1 + 0x118), s32 *, 4);
    if (var_r2 < temp_r4_6) {
        var_r2 = temp_r4_6;
    }
    temp_r4_7 = var_r2;
    temp_r5 = M2C_FIELD(arg1, s32 *, 0x130) + (M2C_FIELD((arg1 + 0x130), s32 *, 4) * 0xC);
    if (var_r2 < temp_r5) {
        var_r2 = temp_r5;
    }
    temp_r5_2 = M2C_FIELD(arg1, s32 *, 0x120) + (M2C_FIELD((arg1 + 0x120), s32 *, 4) * 8);
    if (var_r2 < temp_r5_2) {
        var_r2 = temp_r5_2;
    }
    temp_r1 = M2C_FIELD(arg1, s32 *, 0x128) + (M2C_FIELD(arg1, s32 *, 0x12C) * 0xC);
    if (var_r2 < temp_r1) {
        var_r2 = temp_r1;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, u32 *, 0xC) = temp_r3_3;
    M2C_FIELD(arg0, u32 *, 0) = var_r2;
    M2C_FIELD(arg0, u32 *, 4) = temp_r4_7;
    M2C_FIELD(arg0, u32 *, 8) = temp_ip_5;
}
