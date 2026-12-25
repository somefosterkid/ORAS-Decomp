//@flags: fpreg
//! 0x003675F4 sub_main_003675F4
#include "types.h"
#include "InlineCopy.h"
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


extern "C" s32 sub_main_001176E8(...);
extern "C" s32 sub_main_0012FE90(...);
extern "C" s32 sub_main_003016E0(...);
extern "C" s32 sub_main_004EA060(...);
extern "C" s32 sub_main_004EA088(...);
extern "C" s32 sub_main_004EA15C(...);
extern "C" s32 sub_main_004EA4FC(...);
extern "C" s32 sub_main_004F2E34(...);








static void sub_main_003675F4_body(u8 *arg0, u8 *arg1, u8 *arg2, s32 k0) {
    u8 *arg0_c = arg0;
    s32 temp_r0;
    s32 temp_r5_2;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r1;
    u8 *temp_r0_2;
    u8 *temp_r2;
    u8 *temp_r5;
    temp_r5 = M2C_FIELD(arg1, u8 **, 0x1C);
    M2C_FIELD(arg0_c, s32 *, 0x44) = 0;
    M2C_FIELD(arg0_c, s16 *, 0xA4) = -1;
    M2C_FIELD(arg0_c, s8 *, 0x48) = 0;
    M2C_FIELD(arg0_c, s8 *, 0x4A) = 0;
    M2C_FIELD(arg0_c, s8 *, 0x49) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x118) = 0;
    M2C_FIELD(arg0_c, f32 *, 0xAC) = 1.0f;
    M2C_FIELD(arg0_c, s32 *, 0x120) = 0;
    M2C_FIELD(arg0_c, s8 *, 0x4B) = 0;
    M2C_FIELD(arg0_c, u8 **, 0x7C) = temp_r5;
    u8 * arg1_in = arg1;
    M2C_FIELD(arg0_c, u8 *, 0x154) = (u8) (M2C_FIELD(arg0_c, u8 *, 0x154) & ~3);
    M2C_FIELD(arg0_c, s8 *, 0xB0) = 0;
    M2C_FIELD(arg0_c, s8 *, 0xB1) = 0;
    M2C_FIELD(arg0_c, s8 *, 0xB3) = 0;
    M2C_FIELD(arg0_c, s32 *, 0xB8) = (s32) M2C_FIELD(arg1_in, s32 *, 0x40);
    sub_main_003016E0(arg0_c + 0xBC, 0x58);
    M2C_FIELD(arg0_c, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x50) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x60) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x70) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x54) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x64) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x74) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x58) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x68) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x78) = 0;
    sub_main_004F2E34(arg0_c + 0x100 + 0x55);
    sub_main_004F2E34(arg0_c + 0x100 + 0x5B);
    M2C_FIELD(arg0_c, s8 *, 0xA2) = k0;
    sub_main_001176E8(arg0_c + 0x9B);
    M2C_FIELD(arg0_c, s32 *, 0x5C) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x12000 + 0x9A0);
    temp_r0 = M2C_FIELD(temp_r5, s32 *, 0) + 0x2D4;
    M2C_FIELD(arg0_c, s32 *, 0x80) = temp_r0;
    M2C_FIELD(arg0_c, s32 *, 0x84) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x13400 + 0x248);
    M2C_FIELD(arg0_c, s32 *, 0x88) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x14C00 + 0x368);
    temp_r7 = M2C_FIELD(temp_r5, s32 *, 0) + 0x3400 + 0x18;
    if (sub_main_004EA4FC(temp_r0, 0xD8, 1, 0) == 0) {
        M2C_FIELD(arg0_c, s8 *, 0x8C) = 0;
    } else {
        M2C_FIELD(arg0_c, s8 *, 0x8C) = sub_main_004EA15C(temp_r7);
    }
    M2C_FIELD(arg0_c, u8 *, 0x8D) = (u8) M2C_FIELD(temp_r5, u8 *, 0x1C0);
    sub_main_004EA088(temp_r7, arg0_c + 0x8E);
    M2C_FIELD(arg0_c, s8 *, 0xA3) = sub_main_004EA060(M2C_FIELD(temp_r5, s32 *, 0) + 0x3400 + 0x18);
    temp_r0_2 = arg0_c + 4;
    CopyBlockTo<u32, 2>((u32 *) &M2C_FIELD(arg0_c, s32 *, 0x24), (const u32 *) &M2C_FIELD(arg2, s32 *, 0x20));
    CopyBlockTo<f32, 8>((f32 *) &M2C_FIELD(temp_r0_2, f32 *, 0), (const f32 *) &M2C_FIELD(arg2, f32 *, 0));
    sub_main_003016E0(arg0_c + 0x18C, 0x78);
    var_r0 = 0;
    var_r1 = 6;
    for (;;) {
        var_r1 -= 1;
        temp_r2 = arg0_c + (var_r0 * 0xA) + 0x100;
        var_r0 += 1;
        M2C_FIELD(temp_r2, s16 *, 0x8C) = 0;
        M2C_FIELD(temp_r2, s16 *, 0xC8) = 0;
        if (!(var_r1 != 0)) {
            break;
        }
    }
    M2C_FIELD(arg0_c, s8 *, 0x11C) = 1;
    temp_r5_2 = M2C_FIELD(temp_r5, s32 *, 0) + 0x13140;
    if (sub_main_0012FE90(temp_r5_2, 0xABA) != 0) {
        M2C_FIELD(arg0_c, s32 *, 0xA8) = (s32) (M2C_FIELD(arg0_c, s32 *, 0xA8) | 2);
    }
    if (sub_main_0012FE90(temp_r5_2, 0xBB8) != 0) {
        M2C_FIELD(arg0_c, s32 *, 0xA8) = (s32) (M2C_FIELD(arg0_c, s32 *, 0xA8) | 0x10);
    }
}

extern "C" void sub_main_003675F4(u8 *arg0, u8 *arg1, u8 *arg2) {
    sub_main_003675F4_body(arg0, arg1, arg2, 1);
}
