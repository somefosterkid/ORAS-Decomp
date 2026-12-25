//@flags: O2
//! 0x00381630 sub_main_00381630
#include "types.h"
#include "main/Unk_00381798.h"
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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



extern "C" void sub_main_00381630(u8 *arg0) {
    Unk_00381798 *arg0_t = (Unk_00381798 *)arg0;
    s32 temp_ip;
    s32 var_r3_2;
    s8 var_r2;
    s32 var_r3;
    s32 temp_r3;
    u8 *temp_r2;
    u8 *temp_r5;
    var_r3 = 0;
    do {
        temp_ip = var_r3 * 9;
        var_r3 += 1;
        temp_r2 = arg0 + (temp_ip * 4);
        M2C_FIELD(temp_r2, s8 *, 0xC) = 0;
        M2C_FIELD(temp_r2, s8 *, 0xD) = 0;
        M2C_FIELD(temp_r2, s8 *, 0xE) = 0;
        M2C_FIELD(temp_r2, s8 *, 0xF) = 0;
        M2C_FIELD(temp_r2, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r2, s8 *, 0x14) = 0;
        M2C_FIELD(temp_r2, s8 *, 0x15) = 0;
        M2C_FIELD(temp_r2, s8 *, 0x16) = 0;
        M2C_FIELD(temp_r2, s8 *, 0x17) = 0;
        M2C_FIELD(temp_r2, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r2, s8 *, 0x1C) = 0;
        M2C_FIELD(temp_r2, s8 *, 0x1D) = 0;
        M2C_FIELD(temp_r2, s8 *, 0x1E) = 0;
        M2C_FIELD(temp_r2, s8 *, 0x1F) = 0;
        M2C_FIELD(temp_r2, s32 *, 8) = 0;
        M2C_FIELD((arg0 + (temp_ip * 4)), s32 *, 0) = 0;
        M2C_FIELD(temp_r2, s8 *, 4) = 0;
        M2C_FIELD(temp_r2, s8 *, 5) = 0;
        M2C_FIELD(temp_r2, s8 *, 6) = 0;
        M2C_FIELD(temp_r2, s8 *, 7) = 0;
        M2C_FIELD(temp_r2, s8 *, 0x20) = 0;
        M2C_FIELD(temp_r2, s8 *, 0x21) = 0;
    } while (var_r3 < 6);
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    u32 lo = M2C_FIELD(arg0_t, u32 *, 0xEC);
    lo &= ~0x001F0000u;
    lo &= ~0x0000FF00u;
    u32 hi = M2C_FIELD(arg0_t, u32 *, 0xF0);
    hi = (hi & ~0x3Fu) & 0x3Fu;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s8 *, 0xDC) = 0;
    M2C_FIELD(arg0, s8 *, 0xDD) = 0;
    M2C_FIELD(arg0, s8 *, 0xDE) = 0;
    M2C_FIELD(arg0, s8 *, 0xDF) = 0;
    M2C_FIELD(arg0, s8 *, 0xE0) = 0;
    M2C_FIELD(arg0, s8 *, 0xE1) = 0;
    M2C_FIELD(arg0, s8 *, 0xE2) = 0;
    M2C_FIELD(arg0, s8 *, 0xE3) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s8 *, 0xE8) = 0;
    M2C_FIELD(arg0, s8 *, 0xE9) = 0;
    M2C_FIELD(arg0, s8 *, 0xEA) = 0;
    M2C_FIELD(arg0_t, u32 *, 0xEC) = lo;
    M2C_FIELD(arg0_t, u32 *, 0xF0) = hi;
    Unk_00381798 * arg0_t_in = arg0_t;
    M2C_FIELD(arg0_t_in, u32 *, 0xF8) &= 0xFE000000u;
    M2C_FIELD(arg0, f32 *, 0xFC) = 0.0f;
    u32 *count = &M2C_FIELD(arg0, u32 *, 0x100);
    u32 ahead = M2C_FIELD(arg0, u32 *, 0x108);
    (*count) = (u32) ((((u32) (*count) >> 0xB) << 0xB) & ~0x01FC0000 & ~0x3F800);
    f32 word0 = (f32) (0.0f);
    u32 word1 = (u32) ((u32) ((((u32) ahead >> 9) << 9) & ~0x1F0000 & ~0xFE00 & ~0x01E00000));
    M2C_FIELD(arg0, f32 *, 0x104) = word0;
    M2C_FIELD(arg0, u32 *, 0x108) = word1;
    var_r3_2 = 0;
    M2C_FIELD(arg0, f32 *, 0x10C) = 0.0f;
    var_r2 = 0;
    do {
        temp_r3 = var_r3_2 + 1;
        var_r2 += 2;
        temp_r5 = arg0 + (temp_r3 * 4);
        M2C_FIELD((arg0 + (var_r3_2 * 4)), s32 *, 0x118) = -1;
        var_r3_2 = temp_r3 + 1;
        M2C_FIELD(temp_r5, s32 *, 0x118) = -1;
    } while (var_r2 < 6);
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s8 *, 0x114) = 0;
}
