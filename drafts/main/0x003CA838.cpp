//@flags: fpreg
#include <math.h>
//! 0x003CA838 sub_main_003CA838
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


extern "C" f32 f_Code_002DBEFC(f32, f32);
extern "C" s32 sub_main_00164584(f32 *, f32 *, f32);
extern "C" f32 sub_main_00173EB0(f32);



extern f32 data_005A4314;

extern "C" void sub_main_003CA838(u8 *arg0, u8 *arg1) {
    u8 * h6 = arg0;
    f32 h0;
    u8 *arg1_s = arg1;
    f32 sp0;
    f32 spC;
    f32 sp8;
    f32 sp14;
    f32 temp_s0;
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s18;
    f32 temp_s18_c;
    f32 temp_s19;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 temp_s20;
    s32 var_r0;
    u8 * h3 = arg1;
    temp_s1 = M2C_FIELD((h3 + 4), f32 *, 4);
    u8 * h4 = arg1_s;
    u8 * h11 = h4;
    temp_s0 = M2C_FIELD(h11, f32 *, 0);
    temp_s18 = f_Code_002DBEFC(M2C_FIELD(h4, f32 *, 4), sqrtf((temp_s0 * temp_s0) + (temp_s1 * temp_s1))) * 0.024543693f;
    temp_s20 = f_Code_002DBEFC(M2C_FIELD(h4, f32 *, 0), -M2C_FIELD(h4, f32 *, 8)) * 0.024543693f;
    s32 h5 = (s32) sub_main_00173EB0(M2C_FIELD(arg0, f32 *, 0x10) * 40.743664f);
    var_r0 = h5;
    temp_s1_2 = 180.0f / data_005A4314;
    if (var_r0 < 0) {
        s32 h1 = 0 - var_r0;
        var_r0 = h1;
    }
    s32 var_r0_in = var_r0;
    f32 h2 = 40.743664f;
    temp_s18_c = temp_s18;
    f32 h7 = temp_s18_c;
    temp_s18 = h7 * temp_s1_2;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) (M2C_FIELD(arg0, f32 *, 0xC) + (temp_s18 * (f32) var_r0_in));
    {
        f32 fma0 = temp_s1_2 * temp_s20;
        M2C_FIELD(h6, f32 *, 0x10) = (f32) ((fma0) + M2C_FIELD(h6, f32 *, 0x10));
    }
    h6 = arg0;
    temp_s19 = M2C_FIELD(h6, f32 *, 4);
    temp_s16 = M2C_FIELD(h6, f32 *, 0);
    temp_s17 = M2C_FIELD(h6, f32 *, 8);
    sub_main_00164584(&sp8, &sp14, h7 * h2);
    u8 * arg0_in = h6;
    sub_main_00164584(&spC, &sp0, temp_s20 * 40.743664f);
    h0 = temp_s17;
    temp_s1 = h0;
    f32 first1 = (f32) ((temp_s16 * sp14) - (temp_s17 * sp8));
    f32 h9 = temp_s19 * spC;
    f32 h10 = (M2C_FIELD(h6, f32 *, 0)) * (sp8 * sp0);
    h7 = (f32) ((h10) + (sp14 * ((temp_s1 * sp0) + ((h9)))));
    M2C_FIELD(arg0_in, f32 *, 0) = first1;
    M2C_FIELD(arg0_in, f32 *, 8) = h7;
    f32 temp_s19_in = temp_s19;
    f32 h8 = (temp_s19_in * sp0) - (temp_s17 * spC);
    temp_s0 = spC * sp8;
    M2C_FIELD(arg0_in, f32 *, 4) = (f32) (((h8) * sp14) - (temp_s16 * temp_s0));
}
