//! DllField:0x000835C4 sub_DllField_000835C4
// twin of 0x003AA7C8 sub_main_003AA7C8 (tools/g6/twinxfer.py, distance 0)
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


extern "C" s32 sub_DllField_00000B70(f32 *, f32 *, f32);

extern "C" void sub_DllField_000835C4(u8 *arg0, u8 *arg1, f32 arg_s0) {
    int k9 = 0x10;
    u8* arg0_c95 = arg0;
    u8*arg1_c2 = arg1;
    u8 *arg1_c = arg1_c2;
    f32 sp0;
    f32 sp4;
    f32 temp_s2;
    f32 temp_s11;
    f32 temp_s1;
    f32 temp_s3;
    f32 temp_s6;
    f32 temp_s3_2;
    f32 temp_s2_2;
    f32 temp_s4_2;
    f32 temp_s4;
    f32 temp_s5;
    f32 temp_s7;
    sub_DllField_00000B70(&sp0, &sp4, arg_s0 * 40.743664f);
    temp_s4 = M2C_FIELD(arg1_c, f32 *, 0);
    temp_s2 = M2C_FIELD(arg1_c, f32 *, 4);
    temp_s1 = 1.0f - sp4;
    temp_s5 = sp0 * temp_s2;
    u8 * h0 = arg1_c;
    temp_s3 = M2C_FIELD(h0, f32 *, 8);
    temp_s5 = sp0 * temp_s2;
    temp_s11 = temp_s1 * temp_s4;
    f32 temp_s11_t0 = temp_s11;
    temp_s4_2 = sp0 * temp_s4;
    temp_s6 = sp0 * temp_s3;
    M2C_FIELD(arg0_c95, f32 *, 0) = (f32) (sp4 + (temp_s1 * (temp_s4 * temp_s4)));
    f32 temp_s5_t8 = temp_s5;
    temp_s7 = temp_s11 * temp_s2;
    f32 h1 = temp_s3 * temp_s3;
    temp_s2_2 = temp_s1 * temp_s2 * temp_s3;
    temp_s3_2 = temp_s11_t0 * temp_s3;
    M2C_FIELD(arg0_c95, f32 *, 4) = (f32) (temp_s7 - temp_s6);
    M2C_FIELD(arg0_c95, f32 *, 8) = (f32) (temp_s3_2 + temp_s5_t8);
    f32 temp_s6_t61 = temp_s6;
    M2C_FIELD(arg0_c95, f32 *, 0xC) = (f32) (temp_s7 + temp_s6_t61);
    s16 k95 = k9;
    f32 h3 = temp_s2 * temp_s2;
    M2C_FIELD(arg0_c95, f32 *, (u32)k95) = (f32) (sp4 + (temp_s1 * (h3)));
    f32 temp_s2_2_t13 = temp_s2_2;
    f32 h2 = (f32) (sp4 + (temp_s1 * (h1)));
    M2C_FIELD(arg0_c95, f32 *, 0x14) = (f32) (temp_s2_2_t13 - temp_s4_2);
    M2C_FIELD(arg0_c95, f32 *, 0x18) = (f32) (temp_s3_2 - temp_s5);
    M2C_FIELD(arg0_c95, f32 *, 0x1C) = (f32) (temp_s4_2 + temp_s2_2);
    u8* a_60 = arg0_c95;
    M2C_FIELD(a_60, f32 *, 0x20) = h2;
}