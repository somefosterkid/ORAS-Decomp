//! 0x0036F518 sub_main_0036F518
#include "types.h"

// whether entry i of n exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_main_001FC790(s32);
extern "C" s32 sub_main_0036F624(u8 *, s32, int);
extern "C" s32 sub_main_0036F860(u8 *, s32, int, s32);



extern s32 data_005A55FC;
extern s32 data_006173F0;
extern u8 *data_0062F824;

//! 0x0036F518 sub_main_0036F518
extern "C" s32 sub_main_0036F518(s32 arg0, s32 arg1) {
    s32 temp_r2_2;
    s32 var_r0;
    u32 temp_ip;
    u32 temp_ip_c;
    u32 temp_r2;
    u32 var_r0_2;
    u8 *temp_r4;
    temp_r4 = data_0062F824;
    u8 *temp_r4_s = temp_r4;
    if (arg1 == 0) {
        goto block_2;
    }
    var_r0 = sub_main_0036F860(temp_r4, arg0, 1, arg0);
    goto block_3;
block_2:
    var_r0 = sub_main_0036F624(temp_r4, arg0, 1);
block_3:
    if (var_r0 == 0) {
        goto loop_20;
    }
    temp_ip = M2C_FIELD(temp_r4, u32 *, 0x24);
    temp_ip_c = temp_ip;
    if (temp_ip_c == 0) {
        goto loop_17;
    }
    temp_r2 = temp_ip & 1;
    var_r0_2 = 0;
    if (!IsIndexValid(0, temp_r2)) {
        goto block_7;
    }
    goto loop_8;
block_7:
    goto block_10;
loop_8:
    if (M2C_FIELD((M2C_FIELD(temp_r4, s32 *, 0x10) + (var_r0_2 * 4)), s32 *, 0) == var_r0) {
        goto block_16;
    }
    var_r0_2 += 1;
    if (temp_r2 > var_r0_2) {
        goto loop_8;
    }
block_10:
    var_r0_2 = temp_r2;
    if (temp_r2 >= temp_ip) {
        goto block_12;
    }
    goto loop_13;
block_12:
    goto loop_17;
loop_13:
    if (M2C_FIELD(((M2C_FIELD(temp_r4, s32 *, 0x10)) + (var_r0_2 * 4)), s32 *, 0) == var_r0) {
        goto block_16;
    }
    if (M2C_FIELD(((M2C_FIELD(temp_r4_s, s32 *, 0x10)) + ((var_r0_2 * 4) + 4)), s32 *, 0) != var_r0) {
        goto block_23;
    }
    var_r0_2 += 1;
block_16:
    if ((s32) var_r0_2 >= 0) {
        goto block_25;
    }
loop_17:
    if (M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) == 0) {
        goto block_19;
    }
    M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
block_19:
    goto loop_17;
loop_20:
    if (M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) == 0) {
        goto block_22;
    }
    M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
block_22:
    goto loop_20;
block_23:
    var_r0_2 += 2;
    if (temp_ip > var_r0_2) {
        goto loop_13;
    }
    goto loop_17;
block_25:
    sub_main_001FC790(var_r0);
    return var_r0;
}
