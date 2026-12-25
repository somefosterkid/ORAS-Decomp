//! DllSparring:0x0000C378 sub_DllSparring_0000C378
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


extern "C" s32 sub_DllSparring_000002C0(s32, s32, s32, f32);
extern "C" s32 sub_DllSparring_000002E8(void* a, u32 b, u32 c, u32 d);
extern "C" u64 sub_DllSparring_00000768(s32, s32);



extern "C" s32 sub_DllSparring_0000C378(u8 *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 arg5) {
    s32 sp8;
    s32 spC; s32 *spC_p;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 var_fp;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r1_4;
    s32 var_r5;
    s32 var_r6;
    s32 var_sb;
    s32 var_z;
    s32 var_z_2;
    u32 var_r0;
    u32 var_r0_2;
    u32 var_r0_3;
    u32 var_r2;

    sp8 = arg2;
    spC_p = arg3;
    var_sb = 0;
    var_z = arg2 == 0;
    if (arg2 != 0) {
        goto block_2;
    }
    var_r1 = 1;
    goto block_3;
block_2:
    var_r1 = 0xA;
    var_z = arg2 == 1;
block_3:
    var_r6 = 0;
    var_fp = 0;
    var_r2 = (u32) (arg2 - 1) >> 1;
    if (var_z) {
        goto block_8;
    }
    if (arg2 & 1) {
        goto block_6;
    }
    var_r1 = 0x64;
block_6:
    var_r0 = var_r2;
    if (var_r0 == 0) {
        goto block_8;
    }
loop_7:
    var_r0 -= 1;
    var_r1 = var_r1 * 0xA * 0xA;
    if (var_r0 != 0) {
        goto loop_7;
    }
block_8:
    if (var_r1 > arg1) {
        goto block_18;
    }
    var_z_2 = arg2 == 0;
    if (arg2 == 0) {
        goto block_11;
    }
    var_r1_2 = 0xA;
    var_z_2 = arg2 == 1;
    goto block_12;
block_11:
    var_r1_2 = 1;
block_12:
    if (var_z_2) {
        goto block_17;
    }
    if (arg2 & 1) {
        goto block_15;
    }
    var_r1_2 = 0x64;
block_15:
    if (var_r2 == 0) {
        goto block_17;
    }
loop_16:
    var_r2 -= 1;
    var_r1_2 = var_r1_2 * 0xA * 0xA;
    if (var_r2 != 0) {
        goto loop_16;
    }
block_17:
    arg1 = var_r1_2 - 1;
block_18:
    if (arg5 == 0) {
        goto block_21;
    }
    var_r5 = 0;
    if (arg2 <= 0) {
        goto block_43;
    }
loop_20:
    sub_DllSparring_000002E8(M2C_FIELD(arg0, void **, 4), 0, arg3[var_r5], 0);
    var_r5 += 1;
    if (var_r5 < arg2) {
        goto loop_20;
    }
block_21:
    if (arg2 <= 0) {
        goto block_43;
    }
loop_22:
    temp_r0 = arg2 - 1;
    if (temp_r0 != 0) {
        goto block_24;
    }
    var_r1_3 = 1;
    goto block_29;
block_24:
    var_r1_3 = 0xA;
    if (temp_r0 == 1) {
        goto block_29;
    }
    if (temp_r0 & 1) {
        goto block_27;
    }
    var_r1_3 = 0x64;
block_27:
    var_r0_2 = (u32) (temp_r0 - 1) >> 1;
    if (var_r0_2 == 0) {
        goto block_29;
    }
loop_28:
    var_r0_2 -= 1;
    var_r1_3 = var_r1_3 * 0x32 * 2;
    if (var_r0_2 != 0) {
        goto loop_28;
    }
block_29:
    temp_r0_2 = sub_DllSparring_00000768(arg1, var_r1_3);
    if ((s32)((s64) temp_r0_2) > (s32)0) {
        goto block_44;
    }
    if (arg2 == 1) {
        goto block_44;
    }
    if (var_sb == 0) {
        goto block_33;
    }
block_32:
    var_fp += 1;
block_33:
    sub_DllSparring_000002E8(M2C_FIELD(arg0, void **, 4), 0, arg3[var_r6], var_sb);
    sub_DllSparring_000002C0(M2C_FIELD(arg0, s32 *, 4), 0, arg4[var_r6], (f32) temp_r0_2);
    temp_r0_3 = arg2 - 1;
    if (temp_r0_3 != 0) {
        goto block_35;
    }
    var_r1_4 = 1;
    goto block_40;
block_35:
    var_r1_4 = 0xA;
    if (temp_r0_3 == 1) {
        goto block_40;
    }
    if (temp_r0_3 & 1) {
        goto block_38;
    }
    var_r1_4 = 0x64;
block_38:
    var_r0_3 = (u32) (temp_r0_3 - 1) >> 1;
    if (var_r0_3 == 0) {
        goto block_40;
    }
loop_39:
    var_r0_3 -= 1;
    var_r1_4 = var_r1_4 * 0x32 * 2;
    if (var_r0_3 != 0) {
        goto loop_39;
    }
block_40:
    temp_r1 = (u32) (sub_DllSparring_00000768(arg1, var_r1_4) >> 32);
    if (arg5 & ~(arg5 & var_sb)) {
        goto block_42;
    }
    var_r6 += 1;
block_42:
    arg2 -= 1;
    arg1 = temp_r1;
    if (arg2 > 0) {
        goto loop_22;
    }
block_43:
    return var_fp;
block_44:
    var_sb = 1;
    goto block_32;
}
