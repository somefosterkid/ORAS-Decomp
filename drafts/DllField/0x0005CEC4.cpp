//! DllField:0x0005CEC4 sub_DllField_0005CEC4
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


extern "C" s32 sub_DllField_00000520(...);
extern "C" u8 *sub_DllField_00001048(...);
extern "C" s32 sub_DllField_000011D0(...);
extern "C" s32 sub_DllField_000011D8(...);
extern "C" s16 sub_DllField_000011E0(...);
extern "C" s32 sub_DllField_000011E8(...);
extern "C" u8 *sub_DllField_00002AA8(...);
extern "C" s32 sub_DllField_00002AB0(...);
extern "C" s32 sub_DllField_00002AB8(...);
extern "C" s32 sub_DllField_00002AC0(...);
extern "C" s32 sub_DllField_0007E840(...);











extern s32 sub_DllField_00051AA0;

#include "Pawn/amx.h"
extern "C" s32 sub_DllField_0005CEC4(AMX *amx, const cell *params) {
    s32 sp0;
    s32 temp_r0_2;
    s32 temp_r5_2;
    s32 var_r8;
    s32 var_r1;
    u16 temp_sl;
    u8 temp_r7;
    u8 temp_r7_c;
    u8 *temp_r0;
    u8 *temp_r0_c;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r6_c;
    u8 *temp_r7_2;
    temp_sl = (u16) (params[2]);
    u16 temp_sb = (u16) (params[3]);
    temp_r7 = (u8) (params[1]);
    temp_r7_c = temp_r7;
    int kHeld0 = 0;
    int h1 = !((params[4]) != kHeld0) ? kHeld0 : 1;
    var_r8 = h1;
    temp_r6 = M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC);
    temp_r6_c = temp_r6;
    temp_r5 = M2C_FIELD(temp_r6_c, u8 **, 0x1C);
    temp_r0 = sub_DllField_00002AA8(8, 0x44);
    temp_r0_c = temp_r0;
    sub_DllField_00000520(temp_r0_c, 0x44);
    M2C_FIELD(temp_r0_c, s8 *, 0) = temp_r7_c;
    M2C_FIELD(temp_r0_c, u8 *, 1) = (u8) ((M2C_FIELD(temp_r0_c, u8 *, 1) & ~0xF) | 0xF0);
    temp_r7_2 = M2C_FIELD(temp_r5, u8 **, 0x28);
    {
        int k0 = kHeld0;
        int k1 = 1;
        sub_DllField_000011D0(&sp0, k0, k1, 0);
    }
    sub_DllField_000011D8(&sp0, M2C_FIELD(temp_r7_2, u16 *, 0xC));
    M2C_FIELD(temp_r0_c, s16 *, 2) = sub_DllField_000011E0(&sp0);
    sub_DllField_000011E8(&sp0);
    u8 * h0 = temp_r5;
    M2C_FIELD(temp_r0_c, s32 *, 0x28) = (s32) (M2C_FIELD(h0, s32 *, 0) + 0x12000 + 0x9A0);
    M2C_FIELD(temp_r0_c, s32 *, 0x2C) = (s32) M2C_FIELD(temp_r5, s32 *, 0x14);
    M2C_FIELD(temp_r0_c, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x2D4);
    M2C_FIELD(temp_r0_c, s32 *, 0x34) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0xE80);
    M2C_FIELD(temp_r0_c, s32 *, 0x38) = (s32) M2C_FIELD(temp_r5, s32 *, 0x180);
    M2C_FIELD(temp_r0_c, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x3400 + 0x18);
    temp_r0_2 = sub_DllField_0007E840(M2C_FIELD(temp_r6_c, s32 *, 0x18));
    temp_r5_2 = temp_r0_2;
    sp0 = kHeld0;
    u8 *temp_r0_c_s = temp_r0_c;
    sub_DllField_00002AB0(temp_r0_2, 3, temp_r0_c_s, &sub_DllField_00051AA0);
    sp0 = kHeld0;
    sub_DllField_00002AB8(temp_r5_2, temp_sl, temp_sb, kHeld0);
    var_r1 = (var_r8 != kHeld0) ? kHeld0 : 4;
    sub_DllField_00002AC0(temp_r5_2, var_r1);
    return 0;
}
