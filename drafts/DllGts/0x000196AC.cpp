//@flags: O2
//! DllGts:0x000196AC sub_DllGts_000196AC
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


extern "C" s32 sub_DllGts_000001F4(...);
extern "C" s32 sub_DllGts_00000284(...);
extern "C" s32 sub_DllGts_000002A4(...);
extern "C" s32 sub_DllGts_000004AC(...);
extern "C" s32 sub_DllGts_0000070C(...);
extern "C" s32 sub_DllGts_00000734(...);
extern "C" u8 *sub_DllGts_0000084C(...);
extern "C" s32 sub_DllGts_00000854(...);
extern "C" s32 sub_DllGts_0000085C(...);
extern "C" s32 sub_DllGts_00000864(...);
extern "C" s32 sub_DllGts_0000086C(...);
extern "C" s32 sub_DllGts_000008C4(...);
extern "C" s32 sub_DllGts_0000090C(...);
extern "C" s32 sub_DllGts_0000097C(...);
extern "C" s32 sub_DllGts_00000984(...);
extern "C" s32 sub_DllGts_0000C1CC(...);
extern "C" s32 sub_DllGts_0000E210(...);
extern "C" s32 sub_DllGts_00019544(...);


















extern s32 data_DllGts_0001D414;
extern s32 data_DllGts_0001D564;
extern s32 data_DllGts_0001D96C;
extern s32 data_DllGts_0001E750;
extern s32 data_DllGts_0001E798;
extern s32 data_DllGts_000209C4;

static u8 * sub_DllGts_000196AC_body(s32 arg0, s32 arg1, s32 k0) {
    s32 sp4;
    s32 spC;
    s32 sp10;
    s32 sp18;
    s32 sp1C;
    s32 temp_r0_4;
    s32 temp_r6;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r4;

    temp_r0 = sub_DllGts_0000084C(arg0, arg1, k0);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_DllGts_000209C4;
    temp_r0_2 = temp_r0 + 0x74;
    M2C_FIELD(temp_r0, u8 **, 0x74) = (u8 *) (&data_DllGts_000209C4 + 0x4C);
    temp_r0_3 = temp_r0_2 + 0xC;
    M2C_FIELD(temp_r0_2, f32 *, 0xC) = 0.0f;
    M2C_FIELD(temp_r0_3, f32 *, 4) = 0.0f;
    M2C_FIELD(temp_r0_3, f32 *, 8) = 0.0f;
    M2C_FIELD(temp_r0_3, s8 *, 0xC) = k0;
    temp_r4 = temp_r0_3 - 0x80;
    M2C_FIELD(temp_r0_3, s32 *, 0x10) = k0;
    sub_DllGts_00000854(temp_r4, arg1, 1);
    M2C_FIELD(&sp10, s32 *, 0) = 0x7A;
    M2C_FIELD(&sp10, s32 *, 4) = k0;
    sp1C = 8;
    spC = 3;
    sp18 = k0;
    M2C_FIELD(&sp4, s32 *, 0) = 2;
    M2C_FIELD(&sp4, s32 **, 4) = &data_DllGts_0001E750;
    sub_DllGts_0000085C(temp_r4, arg1, k0, &data_DllGts_0001D96C);
    sub_DllGts_00000284(sub_DllGts_000001F4(temp_r4), k0, k0, 1, 1);
    sub_DllGts_00000284(sub_DllGts_000001F4(temp_r4), k0, 1, 1);
    sub_DllGts_00000284(sub_DllGts_000001F4(temp_r4), 2, k0, 1, 1);
    sub_DllGts_0000090C(sub_DllGts_000001F4(temp_r4), 1, &data_DllGts_0001E798, 5);
    M2C_FIELD(temp_r4, s32 *, 0x78) = arg1;
    sub_DllGts_000004AC();
    sub_DllGts_00019544(temp_r4, arg1, sub_DllGts_00000864());
    sub_DllGts_0000097C(temp_r4, arg1, sub_DllGts_000002A4(temp_r4, 1), &data_DllGts_0001D414, 4);
    sub_DllGts_0000C1CC(temp_r4, k0, k0);
    sub_DllGts_0000086C(temp_r4, temp_r4 + 0x74);
    sub_DllGts_00000984(temp_r4, 1);
    temp_r0_4 = sub_DllGts_0000E210(arg1, sub_DllGts_000008C4(temp_r4));
    M2C_FIELD(temp_r4, s32 *, 0xC8) = temp_r0_4;
    temp_r6 = M2C_FIELD(temp_r4, s32 *, 0xB8);
    sub_DllGts_0000070C(temp_r0_4, 1);
    sub_DllGts_00000734(M2C_FIELD(temp_r4, s32 *, 0xC8), sub_DllGts_000002A4(temp_r4, 1), *(&data_DllGts_0001D564 + (temp_r6 * 4)));
    return temp_r4;
}

extern "C" u8 *sub_DllGts_000196AC(s32 arg0, s32 arg1) {
    return sub_DllGts_000196AC_body(arg0, arg1, 0);
}
