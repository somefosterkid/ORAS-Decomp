//@flags: O2
//! 0x003E8608 sub_main_003E8608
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


extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_004D88E8(...);
extern "C" s32 sub_main_00112C08(...);
extern "C" s32 sub_main_003016E0(...);
extern "C" u8 *sub_main_003AA200(...);
extern "C" s32 sub_main_003D1534(...);
extern "C" s32 sub_main_003D99FC(...);
extern "C" s32 sub_main_003D9F08(...);
extern "C" s32 sub_main_0048ABFC(...);








extern s32 sub_main_003D2634;
extern s32 sub_main_003EF364;

static void sub_main_003E8608_body(u8 *arg0, u8 *arg1, s16 arg2, u8 k0) {
    s32 sp0;
    u8 *temp_r0;
    u8 *temp_r6;
    u8 *temp_r8;
    int kHeld1 = 1;
    temp_r6 = M2C_FIELD(arg1, u8 **, 0x1C);
    temp_r0 = sub_main_003AA200(8, 0x44);
    sub_main_003016E0(temp_r0, 0x44);
    bool kHeld0 = false;
    M2C_FIELD(temp_r0, u8 *, 0) = kHeld0;
    M2C_FIELD(temp_r0, u8 *, 1) = (u8) ((M2C_FIELD(temp_r0, u8 *, 1) & ~0xF) | 0xF0);
    temp_r8 = M2C_FIELD(temp_r6, u8 **, 0x28);
    s32 val = 0;
    sub_main_00112C08(&sp0, val, 1);
    sub_main_003D99FC(&sp0, M2C_FIELD(temp_r8, u16 *, 0xC));
    M2C_FIELD(temp_r0, u16 *, 2) = sub_main_004D88E8(&sp0);
    sub_main_003D9F08(&sp0);
    M2C_FIELD(temp_r0, s32 *, 0x28) = (s32) (M2C_FIELD(temp_r6, s32 *, 0) + 0x12000 + 0x9A0);
    M2C_FIELD(temp_r0, s32 *, 0x2C) = (s32) M2C_FIELD(temp_r6, s32 *, 0x14);
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r6, s32 *, 0) + 0x2D4);
    M2C_FIELD(temp_r0, s32 *, 0x34) = (s32) (M2C_FIELD(temp_r6, s32 *, 0) + 0xE80);
    M2C_FIELD(temp_r0, s32 *, 0x38) = (s32) M2C_FIELD(temp_r6, s32 *, 0x180);
    M2C_FIELD(temp_r0, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_r6, s32 *, 0) + 0x3400 + 0x18);
    sub_main_003D1534(M2C_FIELD(arg1, s32 *, 0x48), temp_r0 + 4);
    sub_main_0048ABFC(M2C_FIELD(arg1, s32 *, 0x48), M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0x28), temp_r0 + 0x18);
    u8 * temp_r0_in = temp_r0;
    u8 * arg0_in = arg0;
    if (M2C_FIELD(arg0_in, u8 **, 0x20) == 0) {
        M2C_FIELD(arg0_in, u8 **, 0x20) = temp_r0_in;
        M2C_FIELD(arg0_in, u8 *, 0x1C) = 3;
    } else {
        sub_00126174(0, 0, 0);
        M2C_FIELD(arg0_in, u8 *, 0x1C) = 3;
    }
    M2C_FIELD(arg0_in, u8 *, 0x49) = kHeld1;
    M2C_FIELD(arg0_in, u8 **, 0x38) = temp_r0_in;
    {
        u8 **at_12 = &M2C_FIELD(arg0_in, u8 **, 0x34);
        *at_12 = arg0_in;
    }
    M2C_FIELD(arg0_in, s32 **, 0x2C) = &sub_main_003D2634;
    M2C_FIELD((arg0_in + 0x2C), s32 **, 4) = &sub_main_003EF364;
    M2C_FIELD(arg0_in, u16 *, 0x40) = arg2;
    M2C_FIELD(arg0_in, u16 *, 0x42) = 0;
    M2C_FIELD(arg0_in, u16 *, 0x44) = 0;
    M2C_FIELD(arg0_in, u16 *, 0x46) = 0;
}

extern "C" void sub_main_003E8608(u8 *arg0, u8 *arg1, s16 arg2) {
    sub_main_003E8608_body(arg0, arg1, arg2, 3);
}
