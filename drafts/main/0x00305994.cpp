//@flags: O2
//! 0x00305994 sub_main_00305994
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



extern "C" void sub_main_00305994(s32 arg0, s32 arg1, s32 arg2, u8 *arg3, f32 arg_s0, f32 arg_s1, f32 arg_s2, f32 arg_s3) {
    f32 *temp_r3_2;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 temp_s1_3;
    f32 temp_s1_4;
    f32 temp_s2;
    f32 temp_s2_2;
    f32 temp_s2_3;
    f32 temp_s3;
    f32 temp_s3_2;
    f32 temp_s4;
    f32 temp_s4_2;
    f32 temp_s4_3;
    s32 temp_ip_10;
    s32 temp_ip_2;
    s32 temp_ip_4;
    s32 temp_ip_6;
    s32 temp_ip_8;
    s32 temp_r3;
    s32 temp_r3_3;
    u32 var_ip;
    u32 var_ip_2;
    u32 var_r3;
    u32 var_r3_2;
    u32 var_r3_3;
    u32 var_r3_4;
    u32 var_r3_5;
    u32 temp_ip;
    u32 temp_r2;
    u8 *temp_ip_11;
    u8 *temp_ip_3;
    u8 *temp_ip_5;
    u8 *temp_ip_7;
    u8 *temp_ip_9;
    u8 *temp_r3_4;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
  u8 * arg3_l = arg3;

    temp_r2 = M2C_FIELD(arg3_l, u16 *, 0x1A6) + 1;
    temp_ip = arg2 & 7;
    switch (temp_ip) {
    default:
        return;
    case 2:
        var_r3 = M2C_FIELD(arg3_l, u16 *, 0x1A4);
        if (var_r3 < temp_r2) {
            do {
                temp_ip_2 = var_r3 * 3;
                var_r3 += 1;
                temp_ip_3 = (u8 *) (arg0 + (temp_ip_2 * 4));
                temp_s2 = M2C_FIELD(temp_ip_3, f32 *, 4);
                M2C_FIELD(temp_ip_3, f32 *, 4) = (f32) (temp_s2 + (((arg_s1 - M2C_FIELD((arg1 + (temp_ip_2 * 4)), f32 *, 4)) - temp_s2) * arg_s0));
            } while (var_r3 < temp_r2);
        }
        break;
    case 4:
        var_r3_2 = M2C_FIELD(arg3_l, u16 *, 0x1A4);
        if (var_r3_2 < temp_r2) {
            do {
                temp_ip_4 = var_r3_2 * 3;
                var_r3_2 += 1;
                temp_ip_5 = (u8 *) (arg0 + (temp_ip_4 * 4));
                temp_s1 = M2C_FIELD(temp_ip_5, f32 *, 8);
                M2C_FIELD(temp_ip_5, f32 *, 8) = (f32) (temp_s1 + (((arg_s2 - M2C_FIELD((arg1 + (temp_ip_4 * 4)), f32 *, 8)) - temp_s1) * arg_s0));
            } while (var_r3_2 < temp_r2);
            return;
        }
        break;
    case 6:
        var_r3_3 = M2C_FIELD(arg3_l, u16 *, 0x1A4);
        if (var_r3_3 < temp_r2) {
            do {
                temp_ip_6 = var_r3_3 * 3;
                var_r3_3 += 1;
                temp_ip_7 = (u8 *) (arg0 + (temp_ip_6 * 4));
                temp_r4 = (u8 *) (arg1 + (temp_ip_6 * 4));
                temp_s3 = M2C_FIELD(temp_ip_7, f32 *, 4);
                M2C_FIELD(temp_ip_7, f32 *, 4) = (f32) (temp_s3 + (((arg_s1 - M2C_FIELD(temp_r4, f32 *, 4)) - temp_s3) * arg_s0));
                temp_s3_2 = M2C_FIELD(temp_ip_7, f32 *, 8);
                M2C_FIELD(temp_ip_7, f32 *, 8) = (f32) (temp_s3_2 + (((arg_s2 - M2C_FIELD(temp_r4, f32 *, 8)) - temp_s3_2) * arg_s0));
            } while (var_r3_3 < temp_r2);
            return;
        }
        break;
    case 1:
        var_ip = M2C_FIELD(arg3_l, u16 *, 0x1A4);
        if (var_ip < temp_r2) {
            do {
                temp_r3 = var_ip * 3;
                var_ip += 1;
                temp_r3_2 = (f32 *) (arg0 + (temp_r3 * 4));
                temp_s1_2 = *temp_r3_2;
                *temp_r3_2 = temp_s1_2 + (((arg_s3 - M2C_FIELD((arg1 + (temp_r3 * 4)), f32 *, 0)) - temp_s1_2) * arg_s0);
            } while (var_ip < temp_r2);
            return;
        }
        break;
    case 3:
        var_r3_4 = M2C_FIELD(arg3_l, u16 *, 0x1A4);
        if (var_r3_4 < temp_r2) {
            do {
                temp_ip_8 = var_r3_4 * 3;
                var_r3_4 += 1;
                temp_ip_9 = (u8 *) (arg0 + (temp_ip_8 * 4));
                temp_r4_2 = (u8 *) (arg1 + (temp_ip_8 * 4));
                temp_s2_2 = M2C_FIELD(temp_ip_9, f32 *, 0);
                M2C_FIELD(temp_ip_9, f32 *, 0) = (f32) (temp_s2_2 + (((arg_s3 - M2C_FIELD(temp_r4_2, f32 *, 0)) - temp_s2_2) * arg_s0));
                temp_s2_3 = M2C_FIELD(temp_ip_9, f32 *, 4);
                M2C_FIELD(temp_ip_9, f32 *, 4) = (f32) (temp_s2_3 + (((arg_s1 - M2C_FIELD(temp_r4_2, f32 *, 4)) - temp_s2_3) * arg_s0));
            } while (var_r3_4 < temp_r2);
            return;
        }
        break;
    case 5:
        var_r3_5 = M2C_FIELD(arg3_l, u16 *, 0x1A4);
        if (var_r3_5 < temp_r2) {
            do {
                temp_ip_10 = var_r3_5 * 3;
                var_r3_5 += 1;
                temp_ip_11 = (u8 *) (arg0 + (temp_ip_10 * 4));
                temp_r4_3 = (u8 *) (arg1 + (temp_ip_10 * 4));
                temp_s1_3 = M2C_FIELD(temp_ip_11, f32 *, 0);
                M2C_FIELD(temp_ip_11, f32 *, 0) = (f32) (temp_s1_3 + (((arg_s3 - M2C_FIELD(temp_r4_3, f32 *, 0)) - temp_s1_3) * arg_s0));
                temp_s1_4 = M2C_FIELD(temp_ip_11, f32 *, 8);
                M2C_FIELD(temp_ip_11, f32 *, 8) = (f32) (temp_s1_4 + (((arg_s2 - M2C_FIELD(temp_r4_3, f32 *, 8)) - temp_s1_4) * arg_s0));
            } while (var_r3_5 < temp_r2);
            return;
        }
        break;
    case 7:
        var_ip_2 = M2C_FIELD(arg3_l, u16 *, 0x1A4);
        if (var_ip_2 < temp_r2) {
            do {
                temp_r3_3 = var_ip_2 * 3;
                var_ip_2 += 1;
                temp_r4_4 = (u8 *) (arg1 + (temp_r3_3 * 4));
                temp_r3_4 = (u8 *) (arg0 + (temp_r3_3 * 4));
                temp_s4 = M2C_FIELD(temp_r3_4, f32 *, 0);
                M2C_FIELD(temp_r3_4, f32 *, 0) = (f32) (temp_s4 + (((arg_s3 - M2C_FIELD(temp_r4_4, f32 *, 0)) - temp_s4) * arg_s0));
                temp_s4_2 = M2C_FIELD(temp_r3_4, f32 *, 4);
                M2C_FIELD(temp_r3_4, f32 *, 4) = (f32) (temp_s4_2 + (((arg_s1 - M2C_FIELD(temp_r4_4, f32 *, 4)) - temp_s4_2) * arg_s0));
                temp_s4_3 = M2C_FIELD(temp_r3_4, f32 *, 8);
                M2C_FIELD(temp_r3_4, f32 *, 8) = (f32) (temp_s4_3 + (((arg_s2 - M2C_FIELD(temp_r4_4, f32 *, 8)) - temp_s4_3) * arg_s0));
            } while (var_ip_2 < temp_r2);
            return;
        }
        break;
    }
}
