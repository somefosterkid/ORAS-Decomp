//@flags: O2
//! 0x0045F5DC sub_main_0045F5DC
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



extern "C" u8 *sub_main_0045F5DC(u8 *arg0, s32 arg1) {
    f32 temp_s0;
    f32 temp_s1;
    f32 temp_s2;
    s32 temp_ip;
    s32 var_r1;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r3;
    u8 *temp_ip_2;
    u8 *temp_r3;
    u8 *var_r3_2;
    if (!(arg1 > 0)) {
        var_r2 = 0;
    } else {
        var_r2 = arg1 & 1;
        var_r3 = 0;
        if (!(var_r2 <= 0)) {
loop_3:
            if (!(M2C_FIELD((arg0 + (var_r3 * 0xC)), u16 *, 0) & 0xFF00)) {
                var_r1 = var_r3 * 3;
                return arg0 + (var_r1 * 4);
            }
            var_r3 += 1;
            if (var_r2 > var_r3) {
                goto loop_3;
            }
        }
    }
    if (var_r2 >= arg1) {
        goto block_9;
    }
loop_6:
    temp_r3 = arg0 + (var_r2 * 0xC);
    if (!(M2C_FIELD(temp_r3, u16 *, 0) & 0xFF00)) {
        goto block_13;
    }
    if (!(M2C_FIELD(temp_r3, u16 *, 0xC) & 0xFF00)) {
        goto block_15;
    }
    var_r2 += 2;
    if (arg1 > var_r2) {
        goto loop_6;
    }
block_9:
    if (!((temp_ip = arg1 - 1) <= 0)) {
        var_r3_2 = arg0;
        if (arg1 & 1) {
            goto block_17;
        }
        goto block_16;
block_12:
        var_r1 = var_r3 * 3;
        return arg0 + (var_r1 * 4);
block_13:
        var_r1 = var_r2 * 3;
block_14:
        return arg0 + (var_r1 * 4);
block_15:
        return arg0 + (var_r2 * 0xC) + 0xC;
block_16:
        temp_s0 = M2C_FIELD(((u8 *) (arg0 + 0xC)), f32 *, 0);
        temp_s1 = M2C_FIELD(((u8 *) (arg0 + 0xC)), f32 *, 4);
        temp_s2 = M2C_FIELD(((u8 *) (arg0 + 0xC)), f32 *, 8);
        var_r3_2 = ((u8 *) (arg0 + 0xC));
        f32 *dst = (f32 *) arg0;
        M2C_FIELD(arg0, f32 *, 0) = temp_s0;
        M2C_FIELD(arg0, f32 *, 4) = temp_s1;
        M2C_FIELD(arg0, f32 *, 8) = temp_s2;
block_17:
        var_r2_2 = temp_ip >> 1;
        if (var_r2_2 != 0) {
loop_18:
            temp_ip_2 = var_r3_2 + 0xC;
            var_r2_2 -= 1;
            f32 vl0 = M2C_FIELD(temp_ip_2, f32 *, 0);
            f32 vl1 = M2C_FIELD(temp_ip_2, f32 *, 4);
            f32 vl2 = M2C_FIELD(temp_ip_2, f32 *, 8);
            f32 vl3 = M2C_FIELD(temp_ip_2, f32 *, 0xC);
            f32 vl4 = M2C_FIELD(temp_ip_2, f32 *, 0x10);
            f32 vl5 = M2C_FIELD(temp_ip_2, f32 *, 0x14);
            { f32 *at = &M2C_FIELD(var_r3_2, f32 *, 0); at[0]  = (f32) vl0;
            at[1]  = (f32) vl1;
            at[2]  = (f32) vl2;
            at[3]  = (f32) vl3;
            at[4]  = (f32) vl4;
             }M2C_FIELD(var_r3_2, f32 *, 0x14) = (f32) vl5;
            var_r3_2 += 0x18;
            if (var_r2_2 != 0) {
                goto loop_18;
            }
        }
    }
    return (arg0 + (arg1 * 0xC)) - 0xC;
}
