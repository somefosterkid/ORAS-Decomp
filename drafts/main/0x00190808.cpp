//@flags: fpreg
//! 0x00190808 sub_main_00190808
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


extern "C" s32 sub_main_0015EBE0(s32, s32);
extern "C" f32 sub_main_001911E8(...);


extern "C" void sub_main_00190808(u8 *arg0) {
    u8 *arg0_c = arg0;
    f32 temp_s17;
    f32 temp_s17_c;
    f32 var_s0;
    f32 var_s1;
    s32 var_r0;
    s32 var_r1;
    s32 var_r5;
    s32 var_s0_2;
    u32 temp_r0_2;
    u32 temp_r0_2_c;
    u8 *temp_r6;

    var_s0 = 4.888f;
    var_r5 = 0;
    if (M2C_BITWISE(s32, (f32) (M2C_FIELD(arg0_c, u32 *, 4))) > 0x409C6A7F) {
        var_s1 = (f32) (M2C_FIELD(arg0_c, u32 *, 4));
    } else {
        var_s1 = 4.888f;
    }
    u8 *arg0_s9C = arg0_c + 0x9C;
    M2C_FIELD(arg0_s9C, s32 *, 0x0) = (s32) ((u32) (var_s1 * 0.20458265f) * 0xA0);
    M2C_FIELD((arg0_c + 0x9C), s32 *, 4) = 0;
    temp_r0_2 = M2C_FIELD(arg0_c, u32 *, 0xC);
    temp_r0_2_c = temp_r0_2;
    if (M2C_BITWISE(s32, (f32) temp_r0_2_c) > 0x409C6A7F) {
        var_s0 = (f32) temp_r0_2_c;
    }
    u8 *arg0_sA4 = arg0_c + 0xA4;
    M2C_FIELD(arg0_sA4, s32 *, 0x0) = (s32) ((u32) (var_s0 * 0.20458265f) * 0xA0);
    M2C_FIELD((arg0_c + 0xA4), s32 *, 4) = 0;
    M2C_FIELD(arg0_c, s32 *, 0xAC) = (s32) M2C_FIELD(arg0_c, s32 *, 0x30);
    M2C_FIELD(arg0_c, s32 *, 0xB0) = (s32) M2C_FIELD(arg0_c, s32 *, 0x34);
    temp_s17 = (f32) M2C_FIELD(arg0_c, u32 *, 8) * 0.001f * 32728.0f;
    temp_s17_c = temp_s17;
    do {
        temp_r6 = arg0_c + (var_r5 * 4);
        M2C_FIELD(temp_r6, s32 *, 0xB4) = 0;
        M2C_FIELD(temp_r6, s32 *, 0xBC) = (s32) (sub_main_001911E8(10.0f, ((f32) M2C_FIELD(temp_r6, s32 *, 0xAC) * -3.0f) / temp_s17_c) * 128.0f);
        var_r5 += 1;
    } while (var_r5 < 2);
    var_s0_2 = M2C_FIELD(arg0_c, s32 *, 0x14);
    u8 *arg0_sC4 = arg0_c + 0xC4;
    M2C_FIELD(arg0_sC4, s32 *, 0x0) = (s32) M2C_FIELD(arg0_c, s32 *, 0x38);
    M2C_FIELD((arg0_c + 0xC4), s32 *, 4) = 0;
    if (var_s0_2 > 0x3F733333) {
        var_s0_2 = 0x3F733333;
    }
    M2C_FIELD(arg0_c, s32 *, 0xCC) = (s32) (M2C_FIELD(arg0_c, f32 *, 0x10) * 128.0f);
    M2C_FIELD(arg0_c, s32 *, 0xE4) = (s32) (M2C_FIELD(arg0_c, f32 *, 0x20) * 128.0f);
    M2C_FIELD(arg0_c, s32 *, 0xE0) = (s32) (M2C_FIELD(arg0_c, f32 *, 0x1C) * 128.0f);
    if (M2C_FIELD(arg0_c, u8 *, 0x24) != 1) {
        var_r0 = (s32) ((1.0f - M2C_BITWISE(f32, var_s0_2)) * 128.0f);
        var_r1 = (s32) (M2C_BITWISE(f32, var_s0_2) * 128.0f);
    } else {
        var_r1 = (s32) (M2C_BITWISE(f32, var_s0_2) * -128.0f);
        var_r0 = (s32) ((M2C_BITWISE(f32, var_s0_2) - 1.0f) * 128.0f);
    }
    M2C_FIELD(arg0_c, s32 *, 0xE8) = var_r0;
    M2C_FIELD(arg0_c, s32 *, 0xEC) = var_r1;
    sub_main_0015EBE0(M2C_FIELD(arg0_c, s32 *, 0x28), M2C_FIELD(arg0_c, s32 *, 0x2C));
}
