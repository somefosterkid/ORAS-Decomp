//! 0x00466EA0 sub_main_00466EA0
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



static inline void Part_sub_main_00466EA0(u8 *const &arg0, s32 arg1) {
    s32 temp_ip;
    s32 temp_r3;
    s32 var_r2;
    s32 var_r3;
    u8 temp_r5_2;
    u8 *temp_r4;
    u8 *temp_r5;
    if (!((temp_ip = 0x63 - arg1) <= 0)) {
        u8 *temp_r4_2;
        var_r3 = 0;
        if (arg1 >= 0x63) {
            var_r2 = 0;
        } else {
            var_r2 = temp_ip & 1;
            if (var_r2 == 1) {
                temp_r4 = arg1 + arg0;
                var_r3 = 1;
                M2C_FIELD(temp_r4, u8 *, 4) = (u8) M2C_FIELD(temp_r4, u8 *, 5);
            }
        }
        if (!(temp_ip <= var_r2)) {
            do {
                temp_r5 = arg1 + var_r3 + arg0;
                temp_r3 = var_r3 + 1;
                temp_r4_2 = arg1 + temp_r3 + arg0;
                M2C_FIELD(temp_r5, u8 *, 4) = (u8) M2C_FIELD(temp_r5, u8 *, 5);
                temp_r5_2 = M2C_FIELD(temp_r4_2, u8 *, 5);
                var_r2 += 2;
                var_r3 = temp_r3 + 1;
                M2C_FIELD(temp_r4_2, u8 *, 4) = temp_r5_2;
            } while (temp_ip > var_r2);
        }
    }
}
static __forceinline u8 Value1(u8 *arg0_1, s32 arg2_1) { u8 r = M2C_FIELD ( ( arg0_1 + arg2_1 ) , u8 * , 4 ); return r; }
extern "C" u8 sub_main_00466EA0(u8 * arg0, s32 arg1, s32 arg2) {
    s32 temp_ip;
    s32 temp_r3;
    s32 var_r2;
    s32 var_r3;
    u8 temp_r5_2;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 first = Value1(arg0, arg2);
    Part_sub_main_00466EA0(arg0, arg1);
    M2C_FIELD(arg0, u8 *, 0x67) = 0;
    return first;
}
