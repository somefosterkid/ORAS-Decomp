//! DllBag:0x0000B4B4 sub_DllBag_0000B4B4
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


extern "C" s32 sub_DllBag_000001C8(...);
extern "C" s32 sub_DllBag_000001E0(...);
extern "C" s32 sub_DllBag_000001E8(...);
extern "C" s32 sub_DllBag_00000258(...);
extern "C" s32 sub_DllBag_00000268(...);
extern "C" s32 sub_DllBag_000002D0(...);
extern "C" s32 sub_DllBag_00000570(...);
extern "C" s32 sub_DllBag_00009D10(...);
extern "C" s32 sub_DllBag_0000AAC0(...);
extern "C" s32 sub_DllBag_0000BEFC(...);
extern "C" s32 sub_DllBag_0000BFC8(...);
extern "C" s32 sub_DllBag_0000C178(...);
extern "C" s32 sub_DllBag_0000C7B4(...);













//! DllBag:0x0000B4B4 sub_DllBag_0000B4B4
extern "C" void sub_DllBag_0000B4B4(u8 *arg0) {
    u8* arg0_c53 = arg0;
    
    u16 sp4;
    u16 sp8;
    u16 spC;
    s16 var_r0;
    u16 spE;
    u8 temp_r0;
    u8 * h4 = arg0_c53 + 8;
    u8 *temp_r4;
    u8 *temp_r5;
    temp_r4 = M2C_FIELD(arg0_c53, u8 **, 0x58);
    sub_DllBag_0000C7B4(arg0);
    {
        { s8 *g_5e = &M2C_FIELD(temp_r4, s8 *, 0x5E); s8 *at_0 = &(*g_5e);
        *at_0 = M2C_FIELD(temp_r4, s32 *, 0x48); }
}
    spC = M2C_FIELD(temp_r4, u16 *, 0x4C);
    u16 h3 = M2C_FIELD((h4), u16 *, 0x4E);
    u8 * h0 = arg0_c53;
    var_r0 = M2C_FIELD((h0 + 8), u16 *, 0x30);
    var_r0 = h3;
    spE = M2C_FIELD(temp_r4, u16 *, 0x4E);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    sp4 = 1;
    sub_DllBag_0000C178(M2C_FIELD(temp_r4, u8 **, 0), M2C_FIELD(temp_r4, s32 *, 0x10), &spC, arg0_c53 + 0x5C, (s32) var_r0);
    u8 *ptr5 = M2C_FIELD(h4, u8 **, 0x0);
    temp_r0 = *ptr5;
    if (temp_r0 == 0 || temp_r0 == 5) {
        u8 * h5 = arg0_c53;
        sub_DllBag_0000BFC8(h5, M2C_FIELD(temp_r4, u16 *, 0x4C));
    } else if (temp_r0 == 1 || temp_r0 == 6 || temp_r0 == 2) {
        u8* a_54 = temp_r4;
        sub_DllBag_00009D10(arg0_c53, M2C_FIELD(a_54, u16 *, 0x4C));
    }
    temp_r5 = M2C_FIELD(arg0_c53, u8 **, 0x58);
    u16* a_94 = &sp4;
    sub_DllBag_00000258(M2C_FIELD((M2C_FIELD(temp_r5, u8 **, 4)), s32 *, 0x10), a_94, &sp8);
    u8 *ptr3 = M2C_FIELD(temp_r5, u8 **, 0);
    u16 sp8_t98 = sp8;
    u16 h2 = (u16) sp4;
    sub_DllBag_00000570(M2C_FIELD(ptr3, s32 *, 8), 2, 0, h2, (s32) sp8_t98);
    {
        u16 *at_1 = &M2C_FIELD(temp_r5, u16 *, 0x36);
        *at_1 = (u16) sp4;
    }
    {
        u8 * h1 = temp_r5;
        u16 *at_2 = &M2C_FIELD(h1, u16 *, 0x38);
        *at_2 = sp8;
    }
    u8 *ptr2 = M2C_FIELD(temp_r4, u8 **, 0);
    sub_DllBag_000001E8(M2C_FIELD(ptr2, s32 *, 8), 2, 0, 1);
    u8 *ptr1 = M2C_FIELD(temp_r4, u8 **, 0);
    {
        int k0 = 0;
        sub_DllBag_000001C8(M2C_FIELD(ptr1, s32 *, 8), 2, k0, 1, 1);
    }
    sub_DllBag_000002D0(M2C_FIELD(temp_r4, s32 *, 0x14), temp_r4 + 0x3C, temp_r4 + 0x40);
    sub_DllBag_0000BEFC(M2C_FIELD(temp_r4, u8 **, 0), 0);
    u8 *ptr0 = M2C_FIELD(temp_r4, u8 **, 0);
    sub_DllBag_000001E0(M2C_FIELD(ptr0, s32 *, 0x58), 0);
    sub_DllBag_0000AAC0(arg0_c53, 1);
    sub_DllBag_00000268(0x60009, 0, -1, 0);
    {
        s8 *at_3 = &M2C_FIELD(temp_r4, s8 *, 0x3A);
        *at_3 = 1;
    }
}
