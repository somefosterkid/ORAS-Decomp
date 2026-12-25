//! DllTradelist:0x00003D78 sub_DllTradelist_00003D78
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_DllTradelist_000001C0(...);
extern "C" s32 sub_DllTradelist_00000280(...);
extern "C" s32 sub_DllTradelist_000002A8(...);
extern "C" s32 sub_DllTradelist_000002D0(...);
extern "C" s32 sub_DllTradelist_00006120(...);
extern "C" s32 sub_DllTradelist_00006204(...);
extern "C" s32 sub_DllTradelist_00006448(...);
extern "C" s32 sub_DllTradelist_00006F2C(...);








extern "C" s32 sub_DllTradelist_00003D78(u8 **arg0) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 temp_r1;
    f32 var_s0;
    s32 temp_r0;
    s32 temp_r7;
    s32 temp_s0;
    u8 var_r0;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r8;

    temp_r8 = (u8 *) (arg0 + 0x2400);
    temp_r5 = (u8 *) (arg0 + 0x2000);
    temp_r7 = sub_DllTradelist_000001C0(M2C_FIELD(M2C_FIELD(temp_r8, u8 **, 0x334), s32 *, 4));
    u8 *temp_r5_s730 = temp_r5 + 0x730;
    temp_r4 = M2C_FIELD(temp_r5_s730, u8 **, 0x0);
    temp_s0 = M2C_FIELD(temp_r4, s32 *, 0x118);
    if (temp_s0 > 0x3F800000) {
        var_s0 = M2C_BITWISE(f32, temp_s0) - 0.5f;
        goto block_5;
    }
    if ((u32) temp_s0 > 0xBF800000U) {
        var_s0 = M2C_BITWISE(f32, temp_s0) + 0.5f;
block_5:
        M2C_FIELD(temp_r4, s32 *, 0x118) = M2C_BITWISE(s32, var_s0);
    }
    M2C_FIELD(temp_r4, f32 *, 0x11C) = (f32) (M2C_FIELD(temp_r4, f32 *, 0x11C) + 1.0f);
    M2C_FIELD(temp_r4, f32 *, 0x100) = (f32) (M2C_FIELD(temp_r4, f32 *, 0x100) + M2C_BITWISE(f32, M2C_FIELD(temp_r4, s32 *, 0x118)));
    M2C_FIELD(temp_r4, f32 *, 0x104) = (f32) (M2C_FIELD(temp_r4, f32 *, 0x104) + M2C_FIELD(temp_r4, f32 *, 0x11C));
    M2C_FIELD(temp_r4, f32 *, 0x108) = (f32) (M2C_FIELD(temp_r4, f32 *, 0x108) + M2C_FIELD(temp_r4, f32 *, 0x120));
    sub_DllTradelist_000002D0(temp_r4, 1, 0x149, temp_r4 + 0x100);
    temp_r1 = M2C_FIELD(temp_r4, f32 *, 0x104);
    sp0 = M2C_FIELD(temp_r4, f32 *, 0x100);
    sp4 = temp_r1;
    sp8 = M2C_FIELD(temp_r4, f32 *, 0x108);
    sp4 = temp_r1 + 10.0f;
    sub_DllTradelist_000002D0(temp_r4, 1, 0x26A, &sp0);
    if (M2C_BITWISE(s32, M2C_FIELD(temp_r4, f32 *, 0x104)) <= 0x43080000) {
        return 7;
    }
    sub_DllTradelist_000002A8(M2C_FIELD(M2C_FIELD(temp_r5_s730, u8 **, 0x0), s32 *, 0x12D0), 1);
    if ((temp_r0 = sub_DllTradelist_00006204(arg0)) != 0) {
        return sub_DllTradelist_00006120(arg0, temp_r0);
    }
    M2C_FIELD(*arg0, s32 (**)(u8 **, s32), 0xC)(arg0, 3);
    sub_DllTradelist_00006F2C(M2C_FIELD(temp_r5_s730, u8 **, 0x0), 2);
    sub_DllTradelist_00006448(M2C_FIELD(temp_r5_s730, u8 **, 0x0), 1);
    M2C_FIELD(M2C_FIELD(temp_r5_s730, u8 **, 0x0), u8 ***, 0xE8) = arg0;
    sub_DllTradelist_00000280(M2C_FIELD(temp_r5_s730, u8 **, 0x0), 1);
    if (temp_r7 >= 0) {
        var_r0 = M2C_FIELD((M2C_FIELD(temp_r8, u8 **, 0x334) + temp_r7), u8 *, 8);
    } else {
        var_r0 = 0;
    }
    M2C_FIELD((arg0 + 0x2000), s32 *, 0xC70) = (s32) var_r0;
    return 8;
}
