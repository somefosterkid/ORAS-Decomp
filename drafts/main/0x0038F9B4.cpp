//@flags: O2
//! 0x0038F9B4 sub_main_0038F9B4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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



extern "C" s32 sub_main_0038F9B4(u8 *arg0, u8 *arg1, u8 *arg2) {
    f32 temp_s0;
    f32 temp_s1;
    f32 temp_s2;
    f32 temp_s3;
    u8 *temp_ip_3;
    u8 *temp_ip_4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 var_r0_2;
    s32 var_r0_3;
    u32 temp_ip;
    u32 temp_r0_2;
    u8 *temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r2;
    u32 temp_r4;
    u8 *temp_r5_2;
    u32 var_r0;
    u32 var_r5;
    u8 *temp_ip_2;
    u8 *temp_r0;
    u8 *temp_r3;
    u8 *var_ip;
    u8 *var_r0_4;
    u8 *var_r2;
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x34);
    temp_r4 = M2C_FIELD(temp_r0, u32 *, 0x10);
    temp_r3 = temp_r0 + 8;
    temp_ip = M2C_FIELD(temp_r0, u32 *, 0xC);
    temp_r5 = temp_r4 - temp_ip;
    if (temp_r4 > temp_ip) {
        var_r0 = (u32) (temp_r5 << 0x1B) >> 0x1F;
    } else {
        var_r0 = 0;
    }
    var_r0_2 = var_r0 + 1;
    if ((s32) ((temp_r5 >> 4) + 1) > var_r0_2) {
        do {
            var_r0_2 += 2;
        } while ((s32) ((temp_r5 >> 4) + 1) > var_r0_2);
    }
    M2C_FIELD(temp_r3, u32 *, 8) = temp_ip;
    temp_r5_2 = M2C_FIELD(arg1, u8 **, 8);
    var_ip = M2C_FIELD(arg2, u8 **, 4);
    if (var_ip != temp_r5_2) {
        do {
            temp_r0_2 = M2C_FIELD(temp_r3, u32 *, 8);
            temp_s0 = M2C_FIELD(var_ip, f32 *, 0);
            temp_s1 = M2C_FIELD(var_ip, f32 *, 4);
            temp_s2 = M2C_FIELD(var_ip, f32 *, 8);
            temp_s3 = M2C_FIELD(var_ip, f32 *, 0xC);
            M2C_FIELD(temp_r3, u32 *, 8) = (u32) (temp_r0_2 + 0x10);
            var_ip += 0x10;
            if (temp_r0_2 != 0) {
                M2C_FIELD(temp_r0_2, f32 *, 0) = temp_s0;
                M2C_FIELD(temp_r0_2, f32 *, 4) = temp_s1;
                M2C_FIELD(temp_r0_2, f32 *, 8) = temp_s2;
                M2C_FIELD(temp_r0_2, f32 *, 0xC) = temp_s3;
            }
        } while (var_ip != temp_r5_2);
    }
    temp_r0_3 = M2C_FIELD(arg1, u8 **, 8);
    temp_ip_2 = M2C_FIELD(arg1, u8 **, 4);
    if (temp_r0_3 > (u8 *)temp_ip_2) {
        var_r5 = (u32) ((temp_r0_3 - temp_ip_2) << 0x1B) >> 0x1F;
    } else {
        var_r5 = 0;
    }
    var_r0_3 = var_r5 + 1;
    temp_r4_2 = ((s32) (temp_r0_3 - temp_ip_2) >> 4) + 1;
    if (temp_r4_2 > var_r0_3) {
        do {
            var_r0_3 += 2;
        } while (temp_r4_2 > var_r0_3);
    }
    M2C_FIELD(arg1, u32 *, 8) = (u32) temp_ip_2;
    var_r2 = M2C_FIELD(arg2, u8 **, 4);
    temp_ip_3 = M2C_FIELD((arg2 + 4), u8 **, 4);
    if (var_r2 != temp_ip_3) {
        do {
            temp_r0_4 = M2C_FIELD(arg1, u32 *, 8);
            M2C_FIELD(arg1, u32 *, 8) = (u32) (temp_r0_4 + 0x10);
            if (temp_r0_4 != 0) {
                M2C_FIELD(temp_r0_4, f32 *, 8) = (f32) M2C_FIELD(var_r2, f32 *, 8);
                f32 first1 = (f32) M2C_FIELD(var_r2, f32 *, 0xC);
                f32 first2 = (f32) M2C_FIELD(var_r2, f32 *, 0);
                f32 first3 = (f32) M2C_FIELD(var_r2, f32 *, 4);
                M2C_FIELD(temp_r0_4, f32 *, 0xC) = first1;
                M2C_FIELD(temp_r0_4, f32 *, 0) = first2;
                M2C_FIELD(temp_r0_4, f32 *, 4) = first3;
            }
            var_r2 += 0x10;
        } while (var_r2 != temp_ip_3);
    }
    var_r0_4 = M2C_FIELD(temp_r3, u8 **, 4);
    temp_ip_4 = M2C_FIELD((temp_r3 + 4), u8 **, 4);
    if (var_r0_4 != temp_ip_4) {
        do {
            temp_r2 = M2C_FIELD(arg1, u32 *, 8);
            { u32 *at = &M2C_FIELD(arg1, u32 *, 8); *at  = (u32) (temp_r2 + 0x10);
             }if (temp_r2 != 0) {
                M2C_FIELD(temp_r2, f32 *, 8) = (f32) M2C_FIELD(var_r0_4, f32 *, 8);
                { f32 *g_c = &M2C_FIELD(temp_r2, f32 *, 0xC); { f32 *g_c = &M2C_FIELD(var_r0_4, f32 *, 0xC); (*g_c) = (f32) (*g_c);
                f32 first1_2 = (f32) M2C_FIELD(var_r0_4, f32 *, 0);
                f32 first2_2 = (f32) M2C_FIELD(var_r0_4, f32 *, 4);
                M2C_FIELD(temp_r2, f32 *, 0) = first1_2;
                M2C_FIELD(temp_r2, f32 *, 4) = first2_2; }
}
}
            var_r0_4 += 0x10;
        } while (var_r0_4 != temp_ip_4);
    }
    return temp_r4_2;
}
