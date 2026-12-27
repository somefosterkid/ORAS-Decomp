//@flags: O2
//! 0x003096F4 sub_main_003096F4
#include "types.h"
#include "Unk_main_vtable_005DBAA0.h"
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



static __forceinline f32 Value1(f32 temp_s5_c_1, f32 val_1, f32 num1) { return temp_s5_c_1 * val_1 * num1; }
extern "C" void sub_main_003096F4(u8 *arg0, u8 *arg1, u8 *arg2) {
    s32 h0 = 4;
    Unk_main_vtable_005DBAA0 *arg0_t = (Unk_main_vtable_005DBAA0 *)arg0;
    u8 *arg2_c;
    u8 *arg1_c2;
    u8 *arg1_c;
    f32 temp_s0;
    f32 temp_s10;
    f32 temp_s1;
    f32 temp_s1_c;
    f32 temp_s1_2;
    f32 temp_s2;
    f32 temp_s2_2;
    f32 temp_s3;
    f32 temp_s3_2;
    f32 temp_s4;
    f32 temp_s4_2;
    f32 temp_s5;
    f32 temp_s5_c;
    f32 temp_s5_2;
    f32 temp_s5_3;
    f32 temp_s5_4;
    f32 temp_s6;
    f32 temp_s6_2;
    f32 temp_s6_3;
    f32 temp_s7;
    f32 temp_s7_2;
    f32 temp_s8;
    f32 temp_s8_2;
    f32 var_s7;
    f32 var_s8;
    u8 temp_r3;
    u8 *temp_r4;
    u8 *var_r3;
    f32 vs0;
    f32 vs1;
    f32 vs2;
    f32 vs3;
    f32 vs4;
    f32 vs5;
    f32 vs6;
    f32 vs7;
    f32 vs8;
    f32 vs9;
    f32 vs10;
    f32 vs11;
    f32 vs12;
    f32 vs13;
    f32 vs14;
    f32 vs15;
    f32 vs16;
    f32 vs17;
    f32 vs18;
    f32 vs19;
    f32 vs20;
    f32 vs22;
    f32 vs23;
    f32 vs24;
    f32 vs25;
    f32 vs26;
    f32 vs28;
    f32 vs30;
    f32 vs31;
    f32 vs32;
    f32 vs33;
    f32 vs34;
    f32 vs35;
    f32 vs36;
    arg2_c = arg2;
    arg1_c2 = arg1;
    arg1_c = arg1_c2;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x1C);
    temp_s5 = M2C_FIELD(temp_r4, f32 *, 0x10);
    temp_s5_c = temp_s5;
    temp_r3 = M2C_FIELD(arg0, u8 *, 8);
    temp_s1 = M2C_FIELD(temp_r4, f32 *, 0x18);
    temp_s1_c = temp_s1;
    temp_s2 = M2C_FIELD(temp_r4, f32 *, 0x14);
    temp_s5_2 = temp_s5_c * 0.5f;
    temp_s3 = M2C_FIELD(temp_r4, f32 *, 4);
    temp_s0 = M2C_FIELD(temp_r4, f32 *, 8);
    temp_s4 = Value1(temp_s5_c, M2C_FIELD(temp_r4, f32 *, 0xC), 0.5f);
    temp_s8 = temp_s3 * 2.0f;
    temp_s6 = temp_s1_c - temp_s5_2;
    temp_s10 = temp_s1_c + temp_s5_2;
    temp_s1_2 = temp_s2 - temp_s4;
    temp_s2_2 = temp_s2 + temp_s4;
    vs0 = 0.0f;
    vs2 = 0.0f;
    vs3 = 0.0f;
    vs4 = 0.0f;
    vs1 = 0.0f;
    vs5 = 0.0f;
    temp_s6_2 = 1.0f / (temp_s2_2 - temp_s1_2);
    vs6 = 0.0f;
    vs7 = 0.0f;
    M2C_FIELD((arg1_c + 0x34), f32 *, 4) = -1.0f;
    M2C_FIELD(arg1_c, f32 *, 0x3C) = 0.0f;
    temp_s7 = 1.0f / (temp_s0 - temp_s3);
    temp_s3_2 = temp_s8 * temp_s6_2;
    vs8 = temp_s3_2;
    f32 h2 = (f32) (temp_s0 * temp_s7);
    temp_s5_3 = 1.0f / (temp_s10 - temp_s6);
    temp_s4_2 = (temp_s2_2 + temp_s1_2) * temp_s6_2;
    temp_s6_3 = (temp_s10 + temp_s6) * temp_s5_3;
    temp_s5_4 = temp_s8 * temp_s5_3;
    vs9 = temp_s4_2;
    vs10 = h2;
    vs11 = (f32) (temp_s0 * temp_s3 * temp_s7);
    vs12 = temp_s5_4;
    M2C_FIELD(arg1_c, f32 *, 4) = vs0;
    M2C_FIELD(arg1_c, f32 *, 0xC) = vs1;
    M2C_FIELD(arg1_c, f32 *, 0x10) = vs2;
    M2C_FIELD(arg1_c, f32 *, 0x1C) = vs3;
    M2C_FIELD(arg1_c, f32 *, 0x30) = vs6;
    M2C_FIELD(arg1_c, f32 *, 0x20) = vs4;
    M2C_FIELD(arg1_c, f32 *, 0x24) = vs5;
    M2C_FIELD(arg1_c, f32 *, 0x34) = vs7;
    M2C_FIELD(arg1_c, f32 *, 0) = vs8;
    M2C_FIELD(arg1_c, f32 *, 8) = vs9;
    M2C_FIELD(arg1_c, f32 *, 0x28) = vs10;
    M2C_FIELD(arg1_c, f32 *, 0x2C) = vs11;
    M2C_FIELD(arg1_c, f32 *, 0x14) = vs12;
    M2C_FIELD((arg1_c + 0x14), f32 *, 4) = temp_s6_3;
    if (temp_r3 == 0 || temp_r3 == 4) {
    } else if (temp_r3 == 2) {
        var_s7 = -temp_s5_4;
        var_s8 = -temp_s6_3;
        var_r3 = arg1_c + 0x14;
        vs13 = (f32) -temp_s3_2;
        vs14 = -0.0f;
        vs15 = (f32) -temp_s4_2;
        vs16 = -0.0f;
        vs17 = -0.0f;
        u8 * h1 = arg1_c;
        M2C_FIELD(h1, f32 *, 0) = vs13;
        M2C_FIELD(arg1_c, f32 *, 4) = vs14;
        M2C_FIELD(arg1_c, f32 *, 8) = vs15;
        M2C_FIELD(arg1_c, f32 *, 0xC) = vs16;
        M2C_FIELD(arg1_c, f32 *, 0x10) = vs17;
        M2C_FIELD(arg1_c, f32 *, 0x1C) = -0.0f;
block_10:
        vs18 = var_s7;
        vs19 = var_s8;
        M2C_FIELD(var_r3, f32 *, 0) = vs18;
        M2C_FIELD(var_r3, f32 *, 4) = vs19;
    } else if (temp_r3 == 3) {
        var_s8 = M2C_FIELD(arg1_c, f32 *, 4);
        var_s7 = temp_s3_2;
        vs20 = -0.0f;
        vs22 = -0.0f;
        vs23 = (f32) -temp_s6_3;
        M2C_FIELD(arg1_c, f32 *, 0) = vs20;
        M2C_FIELD(arg1_c, f32 *, 4) = ((f32) -temp_s5_4);
        M2C_FIELD(arg1_c, f32 *, 8) = vs23;
        M2C_FIELD(arg1_c, f32 *, 0xC) = vs22;
        M2C_FIELD(arg1_c, f32 *, 0x18) = temp_s4_2;
        var_r3 = arg1_c + 0x10;
        goto block_10;
    } else {
        vs24 = (f32) M2C_FIELD(arg1_c, f32 *, 0x14);
        vs25 = (f32) -temp_s3_2;
        vs26 = -0.0f;
        vs28 = -0.0f;
        M2C_FIELD(arg1_c, f32 *, 0) = vs24;
        M2C_FIELD(arg1_c, f32 *, 0x10) = vs25;
        M2C_FIELD(arg1_c, f32 *, 0x14) = vs26;
        M2C_FIELD(arg1_c, f32 *, 0x18) = ((f32) -temp_s4_2);
        M2C_FIELD(arg1_c, f32 *, 0x1C) = vs28;
        M2C_FIELD(arg1_c, f32 *, 4) = temp_s5_4;
        M2C_FIELD((arg1_c + 4), f32 *, 4) = temp_s6_3;
    }
    u8 *arg0_8 = arg0 + 0x8;
    temp_s8_2 = M2C_FIELD(arg0_8, f32 *, 0xC);
    temp_s7_2 = M2C_FIELD(arg0_8, f32 *, 0x10);
    vs30 = (f32) (temp_s3_2 * temp_s8_2);
    vs31 = 0.0f;
    M2C_FIELD(arg2_c, f32 *, 0) = vs30;
    M2C_FIELD(arg2_c, f32 *, 4) = vs31;
    {
        M2C_FIELD(arg2_c, f32 *, 8) = (f32) ((((f32) (temp_s4_2 * temp_s8_2))) - M2C_FIELD(arg0_8, f32 *, 0xC));
    }
    M2C_FIELD((arg2_c + 8), f32 *, h0) = 0.0f;
    vs32 = 0.0f;
    vs33 = (f32) (temp_s5_4 * temp_s7_2);
    M2C_FIELD(arg2_c, f32 *, 0x10) = vs32;
    M2C_FIELD(arg2_c, f32 *, 0x14) = vs33;
    {
        M2C_FIELD(arg2_c, f32 *, 0x18) = (f32) ((((f32) (temp_s6_3 * temp_s7_2))) - M2C_FIELD(arg0_8, f32 *, 0x10));
    }
    vs34 = 0.0f;
    vs35 = 0.0f;
    vs36 = 0.0f;
    M2C_FIELD(arg2_c, f32 *, 0x1C) = vs34;
    M2C_FIELD(arg2_c, f32 *, 0x20) = vs35;
    temp_s2_2 = arg0_t->m_10;
    M2C_FIELD((arg2_c + 0x24), f32 *, h0) = -1.0f;
    M2C_FIELD(arg2_c, f32 *, 0x2C) = 0.0f;
}
