//! 0x0052A95C sub_main_0052A95C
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



extern s32 *data_0061E3DC;

extern "C" void sub_main_0052A95C(s32 arg0, u8 *arg1) {
    s32 var_ip;
    s32 var_ip_2;
    s32 var_ip_3;
    s32 var_r1;
    s32 var_r4;
    s32 var_r5;
    s32 var_r5_2;
    u32 temp_r1;
    u32 temp_r2_2;
    u32 temp_r2_3;
    u32 temp_r2_4;
    u32 temp_s0;
    u32 temp_s0_2;
    u32 temp_s0_3;
    u32 temp_s0_4;
    u32 var_r2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    s32 *temp_r2;

    temp_r2 = data_0061E3DC + (arg0 * 0x10);
    M2C_FIELD(temp_r2, u32 *, 0x298) = (u32) M2C_FIELD(arg1, u32 *, 0);
    M2C_FIELD(temp_r2, u32 *, 0x29C) = (u32) M2C_FIELD(arg1, u32 *, 4);
    M2C_FIELD(temp_r2, u32 *, 0x2A0) = (u32) M2C_FIELD(arg1, u32 *, 8);
    M2C_FIELD(temp_r2, u32 *, 0x2A4) = (u32) M2C_FIELD(arg1, u32 *, 0xC);
    temp_s0 = M2C_FIELD(arg1, u32 *, 0);
    var_ip = temp_s0 & ~0x80000000;
    if (var_ip != 0) {
        var_ip = ((u32) (temp_s0 * 2) >> 0x18) - 0x40;
    }
    temp_r2_2 = temp_s0 >> 0x1F;
    temp_s0_2 = M2C_FIELD(arg1, u32 *, 4);
    if (var_ip >= 0) {
        var_r4 = ((u32) (temp_s0 << 9) >> 0x10) | (var_ip << 0x10) | (temp_r2_2 << 0x17);
    } else {
        var_r4 = temp_r2_2 << 0x17;
    }
    var_ip_2 = temp_s0_2 & ~0x80000000;
    if (var_ip_2 != 0) {
        var_ip_2 = ((u32) (temp_s0_2 * 2) >> 0x18) - 0x40;
    }
    temp_r2_3 = temp_s0_2 >> 0x1F;
    temp_s0_3 = M2C_FIELD(arg1, u32 *, 8);
    if (var_ip_2 >= 0) {
        var_ip_3 = ((u32) (temp_s0_2 << 9) >> 0x10) | (var_ip_2 << 0x10) | (temp_r2_3 << 0x17);
    } else {
        var_ip_3 = temp_r2_3 << 0x17;
    }
    var_r5 = temp_s0_3 & ~0x80000000;
    if (var_r5 != 0) {
        var_r5 = ((u32) (temp_s0_3 * 2) >> 0x18) - 0x40;
    }
    temp_r2_4 = temp_s0_3 >> 0x1F;
    temp_s0_4 = M2C_FIELD(arg1, u32 *, 0xC);
    if (var_r5 >= 0) {
        var_r2 = ((u32) (temp_s0_3 << 9) >> 0x10) | (var_r5 << 0x10) | (temp_r2_4 << 0x17);
    } else {
        var_r2 = temp_r2_4 << 0x17;
    }
    var_r5_2 = temp_s0_4 & ~0x80000000;
    if (var_r5_2 != 0) {
        var_r5_2 = ((u32) (temp_s0_4 * 2) >> 0x18) - 0x40;
    }
    temp_r1 = temp_s0_4 >> 0x1F;
    if (var_r5_2 >= 0) {
        var_r1 = ((u32) (temp_s0_4 << 9) >> 0x10) | (var_r5_2 << 0x10) | (temp_r1 << 0x17);
    } else {
        var_r1 = temp_r1 << 0x17;
    }
    temp_r0 = (u8 *)(data_0061E3DC + (arg0 * 0xC));
    temp_r0_2 = temp_r0 + 0x398;
    M2C_FIELD(temp_r0, s32 *, 0x398) = (s32) ((var_r2 >> 0x10) | (var_r1 << 8));
    M2C_FIELD(temp_r0_2, s32 *, 4) = (s32) (((u32) (var_ip_3 << 8) >> 0x10) | (var_r2 << 0x10));
    M2C_FIELD(temp_r0_2, s32 *, 8) = (s32) (var_r4 | (var_ip_3 << 0x18));
    *data_0061E3DC |= 0x80;
}
