//@flags: O2
//! 0x0042F764 sub_main_0042F764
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



extern s32 data_00617970;

extern "C" s32 sub_main_0042F764(s32 arg0, u8 *arg1, u32 arg2) {
    s32 var_r2_2;
    s32 var_r3;
    s32 var_r6;
    s32 var_r8;
    s32 var_sl;
    u32 temp_r3;
    u8 temp_r3_2;
    u32 var_ip;
    u32 var_r1_2;
    u32 var_r2;
    u32 var_r4;
    u32 var_r7;
    u8 *var_r1;
    u8 temp_fp;
    u8 temp_r4;
    var_r1 = arg1;
    var_ip = 0;
    var_r8 = 0;
    var_sl = 0;
    s8 fill = 0x2A;
    s32 tbl = M2C_FIELD(&data_00617970, s32 *, 0x34);
    if (arg0 == 0 || var_r1 == 0 || arg2 == 0) {
        return 0;
    }
    var_r7 = 0;
    if (arg2 <= 0U) {
        return 1;
    }
    while (arg2 > var_r7) {
        var_ip = *var_r1 | (var_ip << 8);
        if (var_r8 == 2) {
            var_r3 = var_sl;
            var_r4 = 0;
            var_r6 = 0x12;
            do {
                var_r4 += 1;
                temp_fp = M2C_FIELD((M2C_FIELD(&data_00617970, s32 *, 0x34) + ((var_ip >> var_r6) & 0x3F)), u8 *, 0);
                var_r6 -= 6;
                M2C_FIELD((arg0 + var_r3), u8 *, 0) = temp_fp;
                var_r3 += 1;
            } while (var_r4 < (u32) (var_r8 + 2));
            if (!(var_r4 >= 4U)) {
                do {
                    var_r4 += 1;
                    M2C_FIELD((arg0 + var_r3), s8 *, 0) = fill;
                    var_r3 += 1;
                } while (var_r4 < 4U);
            }
            var_r8 = 0;
            var_ip = 0;
            var_sl += 4;
        } else {
            var_r8 += 1;
        }
        var_r7 += 1;
        var_r1 += 1;
    }
    if (var_r8 == 0) {
        return 1;
    }
    temp_r3 = var_r8 - 1;
    var_r1_2 = 0;
    var_r2 = temp_r3;
    if (!(temp_r3 >= 2U)) {
        do {
            var_r2 += 1;
            var_ip <<= 8;
        } while (var_r2 < 2U);
    }
    temp_r3_2 = temp_r3 + 2;
    var_r2_2 = 0x12;
    if (temp_r3_2 > 0U) {
        do {
            var_r1_2 += 1;
            temp_r4 = M2C_FIELD((M2C_FIELD(&data_00617970, s32 *, 0x34) + ((var_ip >> var_r2_2) & 0x3F)), u8 *, 0);
            var_r2_2 -= 6;
            M2C_FIELD((arg0 + var_sl), u8 *, 0) = temp_r4;
            var_sl += 1;
        } while (var_r1_2 < temp_r3_2);
        if (var_r1_2 >= 4U) {
            return 1;
        }
    }
    do {
        var_r1_2 += 1;
        M2C_FIELD((arg0 + var_sl), s8 *, 0) = fill;
        var_sl += 1;
    } while (var_r1_2 < 4U);
    return 1;
}
