//! DllStrInput:0x00002D84 sub_DllStrInput_00002D84
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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



extern "C" u32 sub_DllStrInput_00002D84(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r3_2;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_ip;
    s32 var_r5;
    u16 temp_r3_3;
    u16 temp_r7_4;
    u32 temp_ip;
    u32 temp_r3;
    u32 var_r0;
    u32 var_r2;
    u32 var_r2_2;
    s32 h2 = arg0 + 4;
    u8 *temp_ip_2;
    u8 *temp_r4;
    u8 *temp_r7_2;
    u8 *temp_r7_3;
    u8 *temp_r8;
    var_r0 = arg2;
    temp_r4 = (u8 *) (h2);
    var_r2 = 0;
    if ((s32)((s64) var_r0) <= (s32)0) {
        goto block_3;
    }
loop_1:
    if (M2C_FIELD((arg1 + (var_r2 * 2)), u16 *, 0) == 0) {
        goto block_9;
    }
    var_r2 += 1;
    if (var_r0 > var_r2) {
        goto loop_1;
    }
block_3:
    var_r2_2 = 0;
    if (!IsIndexValid(0, var_r0)) {
        goto block_5;
    }
    goto loop_6;
block_5:
    goto block_8;
loop_6:
    temp_r3 = M2C_FIELD(temp_r4, u32 *, 0x58);
    s32 h3 = M2C_FIELD(temp_r4, u16 *, 0x54);
    temp_ip = h3 + var_r2_2;
    if (temp_ip < temp_r3) {
        goto block_10;
    }
    var_r0 = var_r2_2;
block_8:
    return var_r0;
block_9:
    var_r0 = var_r2;
    goto block_3;
block_10:
    temp_r3_2 = temp_r3 - 2;
    temp_r7 = temp_r3_2 - temp_ip;
    temp_r6 = temp_r7 + 1;
    if (temp_r6 <= 0) {
        goto block_17;
    }
    var_r5 = 0;
    if ((s32) (temp_r3_2 + 1) > (s32) temp_ip) {
        goto block_13;
    }
    var_ip = 0;
    goto block_15;
block_13:
    var_ip = 1 & ~temp_r7;
    if (var_ip != 1) {
        goto block_15;
    }
    temp_r7_2 = temp_r4 + (temp_r3_2 * 2);
    M2C_FIELD(temp_r7_2, u16 *, 0x26) = (u16) M2C_FIELD(temp_r7_2, u16 *, 0x24);
    var_r5 = 1;
block_15:
    if (temp_r6 <= var_ip) {
        goto block_17;
    }
loop_16:
    temp_r5 = var_r5 + 1;
    temp_r7_3 = temp_r4 + ((temp_r3_2 - var_r5) * 2);
    temp_r8 = temp_r4 + ((temp_r3_2 - temp_r5) * 2);
    var_ip += 2;
    s32 h4 = temp_r5 + 1;
    M2C_FIELD(temp_r7_3, u16 *, 0x26) = (u16) M2C_FIELD(temp_r7_3, u16 *, 0x24);
    temp_r7_4 = M2C_FIELD(temp_r8, u16 *, 0x24);
    var_r5 = h4;
    M2C_FIELD(temp_r8, u16 *, 0x26) = temp_r7_4;
    s32 h0 = temp_r6;
    if (h0 > var_ip) {
        goto loop_16;
    }
block_17:
    temp_r3_3 = M2C_FIELD((arg1 + (var_r2_2 * 2)), u16 *, 0);
    temp_ip_2 = temp_r4 + ((M2C_FIELD(temp_r4, u16 *, 0x54) + var_r2_2) * 2);
    var_r2_2 += 1;
    M2C_FIELD(temp_ip_2, u16 *, 0x24) = temp_r3_3;
    if (var_r2_2 < var_r0) {
        goto loop_6;
    }
    u32 h1 = var_r0;
    return h1;
}
