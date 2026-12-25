//! 0x004EE654 sub_main_004EE654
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



extern "C" void sub_main_004EE654(u8 *arg0, s32 arg1, s32 *arg2, u8 *arg3, s32 arg4, s32 arg5, s32 arg6) {
    u8 * arg3_l = arg3;
    u8 *arg3_c = arg3_l;
    s32 *arg2_c = arg2;
    s32 sp10;
    s32 *sp8;
    u8 *spC;
    s32 temp_ip;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r2;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r4;
    s32 var_r5;
    s32 var_z;
    u32 var_r1;
    u8 *temp_r0_2;
    sp8 = arg2_c;
    spC = arg3_c;
    var_r5 = 0;
    {
        s32 rc = M2C_FIELD(arg3, s32 *, 0x10);
        temp_r0 = rc;
    }
    var_r4 = (arg6 * temp_r0) + arg5;
    if (temp_r0 <= 0) {
        goto block_2;
    }
    goto loop_3;
block_2:
    return;
loop_3:
    temp_r0_2 = M2C_FIELD(arg0, u8 * *, 0x38) + (var_r4 * 0x18);
    if (!(M2C_FIELD(arg3_c, f32 *, 0xC) >= M2C_FIELD(temp_r0_2, f32 *, 0))) {
        goto block_21;
    }
    if (M2C_FIELD(arg3_c, f32 *, 0) > M2C_FIELD(temp_r0_2, f32 *, 0xC)) {
        goto block_21;
    }
    f32 rhs = M2C_FIELD(temp_r0_2, f32 *, 8);
    if (!(M2C_FIELD(arg3_c, f32 *, 0x14) >= rhs)) {
        goto block_21;
    }
    if (M2C_FIELD(arg3_c, f32 *, 8) > M2C_FIELD(temp_r0_2, f32 *, 0x14)) {
        goto block_21;
    }
    if (!(M2C_FIELD(arg3_c, f32 *, 0x10) >= M2C_FIELD(temp_r0_2, f32 *, 4))) {
        goto block_21;
    }
    if (M2C_FIELD(arg3_c, f32 *, 4) > M2C_FIELD(temp_r0_2, f32 *, 0x10)) {
        goto block_21;
    }
    temp_r3 = arg4 + 1;
    temp_ip = var_r4 - arg5;
    if (M2C_FIELD(arg0, s32 *, 0) != temp_r3) {
        goto block_12;
    }
    temp_r0_3 = *arg2_c;
    if (temp_r0_3 >= 0xA) {
        goto block_21;
    }
    M2C_FIELD((arg1 + (temp_r0_3 * 4)), s32 *, 0) = temp_ip;
    *arg2_c += 1;
    goto block_21;
block_12:
    {
        s32 rc = M2C_FIELD(arg0, s32 *, 0x10);
        temp_r2 = rc;
    }
    var_z = arg4 == 0;
    if (arg4 != 0) {
        goto block_14;
    }
    var_r0 = 1;
    goto block_15;
block_14:
    var_r0 = temp_r2;
    var_z = arg4 == 1;
block_15:
    if (var_z) {
        goto block_20;
    }
    if (arg4 & 1) {
        goto block_18;
    }
    s32 rhs_2 = temp_r2;
    var_r0 = temp_r2 * rhs_2;
block_18:
    var_r1 = (u32) (arg4 - 1) >> 1;
    if (var_r1 == 0) {
        goto block_20;
    }
loop_19:
    var_r1 -= 1;
    var_r0 = var_r0 * temp_r2 * temp_r2;
    if (var_r1 != 0) {
        goto loop_19;
    }
block_20:
    M2C_FIELD(&arg1, s32 *, 4) = temp_ip;
    {
        s32 temp_r3_in = temp_r3;
        sub_main_004EE654(arg0, arg1, arg2_c, arg3_c, temp_r3_in, var_r0 + arg5, temp_ip);
    }
block_21:
    var_r5 += 1;
    var_r4 += 1;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x10) > var_r5) {
        goto loop_3;
    }
    return;
}
