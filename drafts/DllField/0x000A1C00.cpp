//! DllField:0x000A1C00 sub_DllField_000A1C00
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u8 sub_DllField_00000C30(s32);
extern "C" s32 sub_DllField_00000C68(...);
extern "C" s32 sub_DllField_00000C70(s32, s32 *);
extern "C" s32 sub_DllField_00002180(s32, u8 *, u8 *, f32, f32);
extern "C" s32 sub_DllField_000776F4(...);






extern "C" void sub_DllField_000A1C00(u8 *arg0, u32 arg1, u8 *arg2) {
    s32 sp0[3];
    f32 var_s1;
    s8 var_r0;
    u8 var_r2;
    switch (arg1) {
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 18:
        goto sw0_18;
    case 6:
        goto sw0_6;
    case 8:
        goto sw0_8;
    case 9:
        goto sw0_9;
    case 10:
        goto sw0_10;
    case 11:
        goto sw0_11;
    case 14:
        goto sw0_14;
    default:
        goto block_2;
    }
block_2:
    goto block_51;
sw0_1:
    var_r2 = M2C_FIELD(arg2, u8 *, 0);
    if (var_r2 == 9) {
        goto block_33;
    }
block_23:
    sub_DllField_000776F4(arg0, 0x66, var_r2);
    var_r0 = 0;
    goto block_50;
sw0_2:
    if (M2C_FIELD(arg2, u8 *, 0) == 9) {
        goto block_46;
    }
    sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
    sub_DllField_000776F4(arg0, 0x68, 9U);
    var_r0 = 1;
    goto block_50;
sw0_3:
    if (M2C_FIELD(arg2, u8 *, 0) == 9) {
        goto block_46;
    }
    sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
    sub_DllField_000776F4(arg0, 0x6D, 9U);
    var_r0 = 4;
    goto block_50;
sw0_4:
    M2C_FIELD(sp0, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
    sub_DllField_00000C68(M2C_FIELD(arg0, s32 *, 0xC), sp0);
    sub_DllField_00000C70(M2C_FIELD(arg0, s32 *, 0xC), sp0);
    var_r2 = M2C_FIELD(arg2, u8 *, 0);
    if (var_r2 == 9) {
        sub_DllField_000776F4(arg0, 0x45, sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC)));
        var_r0 = 0;
    } else {
        sub_DllField_000776F4(arg0, 0x66, var_r2);
        var_r0 = 3;
    }
    M2C_FIELD(arg0, s8 *, 0x14) = var_r0;
    return;
sw0_5:
    M2C_FIELD(sp0, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
    sub_DllField_00000C68(M2C_FIELD(arg0, s32 *, 0xC), sp0);
    sub_DllField_00000C70(M2C_FIELD(arg0, s32 *, 0xC), sp0);
    var_r2 = M2C_FIELD(arg2, u8 *, 0);
    if (!(var_r2 == 9)) {
        sub_DllField_000776F4(arg0, 0x25, var_r2);
        var_r0 = 1;
        goto block_50;
    }
block_33:
    var_r2 = sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC));
    goto block_23;
sw0_18:
    if (M2C_FIELD(arg2, u8 *, 0) == 9) {
        goto block_46;
    }
    var_s1 = M2C_FIELD(arg2, f32 *, 0x14) * 1.3642564f;
    f32 one = 1.0f;
    if (!(var_s1 < one)) {
        var_s1 = 1.0f;
        goto block_39;
    }
    var_s1 = !(var_s1 > 0.0f) ? 0.0f : var_s1;
block_39:
    sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), var_s1);
    sub_DllField_000776F4(arg0, 0x6F, 9U);
    var_r0 = 1;
    goto block_50;
sw0_6:
    if (!(M2C_FIELD(arg2, u8 *, 0) == 9)) {
        sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
        sub_DllField_000776F4(arg0, 0x67, 9U);
        var_r0 = 1;
        M2C_FIELD(arg0, s32 *, 0x54) = 0x1E;
        goto block_50;
sw0_8:
        if (M2C_FIELD(arg2, u8 *, 0) == 9) {
            goto block_46;
        }
        sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
        sub_DllField_000776F4(arg0, 0x69, 9U);
        var_r0 = 1;
        goto block_50;
sw0_9:
        if (M2C_FIELD(arg2, u8 *, 0) == 9) {
            goto block_46;
        }
        sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
        sub_DllField_000776F4(arg0, 0x6A, 9U);
        var_r0 = 1;
        goto block_50;
    }
block_46:
    sub_DllField_00000330(0, 0, 0);
    var_r0 = 0;
    goto block_50;
sw0_10:
    sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
    sub_DllField_000776F4(arg0, 0x6E, sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC)));
    var_r0 = 1;
    goto block_50;
sw0_11:
    if (M2C_FIELD(arg2, u8 *, 0) == 9) {
        goto block_52;
    }
    sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
    sub_DllField_000776F4(arg0, 0x6C, 9U);
    var_r0 = 4;
block_50:
    M2C_FIELD(arg0, s8 *, 0x14) = var_r0;
block_51:
    return;
block_52:
    sub_DllField_00000330(0, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
    return;
sw0_14:
    M2C_FIELD(sp0, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
    sub_DllField_00000C68(M2C_FIELD(arg0, s32 *, 0xC), sp0);
    sub_DllField_00000C70(M2C_FIELD(arg0, s32 *, 0xC), sp0);
    sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
    sub_DllField_000776F4(arg0, 0x64, 9U);
    var_r0 = 2;
    goto block_50;
}
