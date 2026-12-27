//@flags: noai
//! DllPuzzle:0x0000BFDC sub_DllPuzzle_0000BFDC
#include "VecTemplate.h"
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllPuzzle_00000528(...);

extern const Vec3 data_00000218;
extern const Vec3 data_00672DC4;
extern s32 data_DllPuzzle_00000168;
extern s32 data_DllPuzzle_00000174;
extern s32 data_DllPuzzle_00000180;
extern s32 data_DllPuzzle_0000018C;
extern s32 data_DllPuzzle_00000198;
extern s32 data_DllPuzzle_000001A4;
extern s32 data_DllPuzzle_000001B0;
extern s32 data_DllPuzzle_000001BC;
extern s32 data_DllPuzzle_000001C8;
extern s32 data_DllPuzzle_000001F4;
extern s32 data_DllPuzzle_00000200;
extern s32 data_DllPuzzle_00000218;
extern s32 data_DllPuzzle_00000278;
extern s32 data_DllPuzzle_00000494;
extern s32 data_DllPuzzle_00013098;
extern s32 data_DllPuzzle_000130BC;
extern s32 data_DllPuzzle_000130E0;
extern s32 sub_DllPuzzle_0000C7E0;

static __forceinline u8 * Step1(f32 zero, u8 *val) {
    u8 *temp_r4;
    temp_r4 = (u8 *)((s32 *)(val - 0x1DC));
    {
        Vec3SetT<f32>(&M2C_FIELD(temp_r4, Vec3 *, 0xC), zero, zero, zero);
    }
    {
        Vec3SetT<f32>(&M2C_FIELD(temp_r4, Vec3 *, 0x18), zero, zero, zero);
    }
    return temp_r4;
}
static __forceinline void Part1(f32 zero_1) { { float q18 = 220.0f ; float q20 = 320.0f ; Vec3SetT < f32 > ( & M2C_FIELD ( & data_DllPuzzle_000001A4 , Vec3 * , 0 ) , q18 , zero_1 , q20 ) ; } { float q21 = 260.0f ; float q23 = 335.0f ; Vec3SetT < f32 > ( & M2C_FIELD ( & data_DllPuzzle_000001B0 , Vec3 * , 0 ) , q21 , zero_1 , q23 ) ; } { float q24 = 290.0f ; float q26 = 350.0f ; Vec3SetT < f32 > ( & M2C_FIELD ( & data_DllPuzzle_000001BC , Vec3 * , 0 ) , q24 , zero_1 , q26 ) ; } }
static __forceinline f32 Step2(f32 zero, u8 * &temp_r4_4, u8 *h4) {
    {
        Vec3SetT<f32>(&M2C_FIELD(h4, Vec3 *, 0x18), zero, zero, zero);
    }
    {
        float q117 = -0.0f;
        float q118 = 30.0f;
        Vec3SetT<f32>(&M2C_FIELD(((u8 *) (h4 - 0x1B0)), Vec3 *, 0), q117, q118, zero);
    }
    temp_r4_4 = h4 - 0x1B0;
    sub_DllPuzzle_00000528(temp_r4_4 + 0xC, &sub_DllPuzzle_0000C7E0, 0xC, 5);
    f32 kept2 = 30.0f;
    return kept2;
}
static inline void Part_sub_DllPuzzle_0000BFDC(f32 zero) {
    {
        float q6 = 210.0f;
        float q8 = 350.0f;
        Vec3SetT<f32>(&M2C_FIELD(&data_DllPuzzle_00000174, Vec3 *, 0), q6, zero, q8);
    }
    {
        float q11 = 320.0f;
        float q9 = 180.0f;
        Vec3SetT<f32>(&M2C_FIELD(&data_DllPuzzle_00000180, Vec3 *, 0), q9, zero, q11);
    }
    {
        float q14 = 335.0f;
        float q12 = 220.0f;
        Vec3SetT<f32>(&M2C_FIELD(&data_DllPuzzle_0000018C, Vec3 *, 0), q12, zero, q14);
    }
    {
        float q15 = 260.0f;
        float q17 = 350.0f;
        Vec3SetT<f32>(&M2C_FIELD(&data_DllPuzzle_00000198, Vec3 *, 0), q15, zero, q17);
    }
}
extern "C" void sub_DllPuzzle_0000BFDC(void) {
    float q31;
    f32 one = 1.0f;
    f32 hund = 100.0f;
    f32 depth = -290.0f;
    f32 zero = 0.0f;
    s32 *temp_r0_12;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r0_8;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    {
        f32 *rt_0 = &M2C_FIELD(&data_DllPuzzle_00000494, f32 *, 8);
        rt_0[0] = one;
        rt_0[1] = one;
    }
    M2C_FIELD(&data_DllPuzzle_00000494, f32 *, 0) = 0.7f;
    M2C_FIELD(&data_DllPuzzle_00000494, f32 *, 4) = 0.7f;
    {
        float q0 = 130.0f;
        float q2 = 320.0f;
        Vec3SetT<f32>(&M2C_FIELD(((s32 *)((u8 *)(&data_DllPuzzle_00000494) - 0x338)), Vec3 *, 0), q0, zero, q2);
    }
    {
        float q3 = 170.0f;
        float q5 = 335.0f;
        Vec3SetT<f32>(&M2C_FIELD(&data_DllPuzzle_00000168, Vec3 *, 0), q3, zero, q5);
    }
    Part_sub_DllPuzzle_0000BFDC(zero);
    Part1(zero);
    M2C_FIELD(&data_DllPuzzle_000001C8, f32 *, 0x0) = 1.0f;
    M2C_FIELD(&data_DllPuzzle_000001C8, f32 *, 0x4) = 1.0f;
    M2C_FIELD(&data_DllPuzzle_000001C8, f32 *, 0x8) = 1.0f;
    M2C_FIELD(&data_DllPuzzle_000001C8, f32 *, 0xC) = 1.0f;
    M2C_FIELD(&data_DllPuzzle_000001C8, f32 *, 0x10) = 0.973f;
    M2C_FIELD(&data_DllPuzzle_000001C8, f32 *, 0x14) = 0.714f;
    M2C_FIELD(&data_DllPuzzle_000001C8, f32 *, 0x18) = 0.176f;
    M2C_FIELD(&data_DllPuzzle_000001C8, f32 *, 0x1C) = 0.0f;
    temp_r0_2 = (u8 *)((s32 *)((u8 *)(&data_DllPuzzle_000001C8) + 0x0));
    {
        q31 = 482.0f;
        Vec3SetT<f32>(&M2C_FIELD(temp_r0_2, Vec3 *, 0x10), zero, q31, zero);
    }
    f32 h2 = zero;
    {
        Vec3SetT<f32>(&M2C_FIELD(&data_DllPuzzle_000001F4, Vec3 *, 0), h2, 482.0f, h2);
    }
    {
        float q37 = 482.0f;
        Vec3SetT<f32>(&M2C_FIELD(&data_DllPuzzle_00000200, Vec3 *, 0), zero, q37, zero);
    }
    M2C_FIELD(&data_DllPuzzle_00000218, Vec3 *, 0x0) = M2C_FIELD(&data_00000218, Vec3 *, 0);
    M2C_FIELD(&data_DllPuzzle_00000218, Vec3 *, 0xC) = M2C_FIELD(&data_00000218, Vec3 *, 0);
    M2C_FIELD(&data_DllPuzzle_00000218, Vec3 *, 0x18) = M2C_FIELD(&data_00000218, Vec3 *, 0);
    M2C_FIELD(&data_DllPuzzle_00000218, Vec3 *, 0x30) = M2C_FIELD(&data_00672DC4, Vec3 *, 0);
    M2C_FIELD(&data_DllPuzzle_00000218, Vec3 *, 0x3C) = M2C_FIELD(&data_00672DC4, Vec3 *, 0);
    M2C_FIELD(&data_DllPuzzle_00000218, Vec3 *, 0x48) = M2C_FIELD(&data_00672DC4, Vec3 *, 0);
    f32 k = 290.0f;
    Vec3SetT<f32>(&M2C_FIELD(&data_DllPuzzle_00013098, Vec3 *, 0), zero, -k, zero);
    M2C_FIELD(&data_DllPuzzle_00013098, f32 *, 0xC) = one;
    M2C_FIELD(&data_DllPuzzle_00013098, f32 *, 0x10) = one;
    {
        Vec3SetT<f32>(&M2C_FIELD(&data_DllPuzzle_00013098, Vec3 *, 0x14), zero, zero, zero);
    }
    f32 kept1 = 100.0f;
    Vec3SetT<f32>(&M2C_FIELD(&data_DllPuzzle_00000278, Vec3 *, 0), zero, -290.0f, kept1);
    {
        f32 h1 = one;
        Vec3SetT<f32>(&M2C_FIELD(&data_DllPuzzle_00000278, Vec3 *, 0xC), zero, h1, zero);
    }
    Vec3SetT<f32>(&M2C_FIELD(&data_DllPuzzle_00000278, Vec3 *, 0x18), zero, -290.0f, zero);
    temp_r0_12 = (s32 *)((u8 *)(&data_DllPuzzle_00000278) - 0x1DC);
    {
        Vec3SetT<f32>(&M2C_FIELD(temp_r0_12, Vec3 *, 0), zero, zero, zero);
    }
    u8 * val = (u8 *)(&data_DllPuzzle_00000278);
    temp_r4 = Step1(zero, val);
    {
        Vec3SetT<f32>(&M2C_FIELD(temp_r4, Vec3 *, 0x24), zero, zero, zero);
    }
    {
        Vec3SetT<f32>(&M2C_FIELD(temp_r4, Vec3 *, 0x30), zero, zero, zero);
    }
    {
        Vec3SetT<f32>(&M2C_FIELD(temp_r4, Vec3 *, 0x3C), zero, zero, zero);
    }
    Vec3SetT<f32>(&M2C_FIELD(temp_r4, Vec3 *, 0x48), zero, 30.0f, 10.0f);
    temp_r4_2 = temp_r4 + 0x48;
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_2, Vec3 *, 0xC), zero, zero, 10.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_2, Vec3 *, 0x18), zero, zero, 10.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_2, Vec3 *, 0x24), zero, 30.0f, 10.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_2, Vec3 *, 0x30), zero, 30.0f, 10.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_2, Vec3 *, 0x3C), zero, zero, 10.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_2, Vec3 *, 0x48), zero, zero, 10.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_2, Vec3 *, 0x54), zero, zero, 10.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_2, Vec3 *, 0x60), zero, zero, 10.0f);
    {
        float q101 = 10.0f;
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_2, Vec3 *, 0x6C), zero, zero, q101);
    }
    {
        float q103 = -290.0f;
        Vec3SetT<f32>(&M2C_FIELD(&data_DllPuzzle_000130BC, Vec3 *, 0), zero, q103, zero);
    }
    M2C_FIELD(&data_DllPuzzle_000130BC, f32 *, 0xC) = one;
    M2C_FIELD(&data_DllPuzzle_000130BC, f32 *, 0x10) = one;
    {
        Vec3SetT<f32>(&M2C_FIELD(&data_DllPuzzle_000130BC, Vec3 *, 0x14), zero, zero, zero);
    }
    {
        float q110 = kept1;
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_2, Vec3 *, 0x368), zero, zero, q110);
    }
    temp_r4_3 = temp_r4_2 + 0x368;
    {
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_3, Vec3 *, 0xC), zero, one, zero);
    }
    u8 * h4 = temp_r4_3;
    f32 kept2 = Step2(zero, temp_r4_4, h4);
    {
        float q120 = -40.0f;
        float q121 = kept2;
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0x48), q120, q121, zero);
    }
    {
        float q123 = 40.0f;
        float q124 = kept2;
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0x54), q123, q124, zero);
    }
    sub_DllPuzzle_00000528(temp_r4_4 + 0x60, &sub_DllPuzzle_0000C7E0, 0xC, 4);
    {
        float q126 = -70.0f;
        float q127 = kept2;
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0x90), q126, q127, zero);
    }
    {
        float q130 = kept2;
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0x9C), zero, q130, zero);
    }
    {
        float q132 = 70.0f;
        float q133 = kept2;
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0xA8), q132, q133, zero);
    }
    sub_DllPuzzle_00000528(temp_r4_4 + 0xB4, &sub_DllPuzzle_0000C7E0, 0xC, 3);
    {
        float q135 = -105.0f;
        float q136 = kept2;
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0xD8), q135, q136, zero);
    }
    {
        float q138 = -35.0f;
        float q139 = kept2;
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0xE4), q138, q139, zero);
    }
    {
        float q141 = 35.0f;
        float q142 = kept2;
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0xF0), q141, q142, zero);
    }
    {
        float q144 = 105.0f;
        float q145 = kept2;
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0xFC), q144, q145, zero);
    }
    sub_DllPuzzle_00000528(temp_r4_4 + 0x108, &sub_DllPuzzle_0000C7E0, 0xC, 2);
    {
        float q147 = -125.0f;
        float q148 = kept2;
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0x120), q147, q148, zero);
    }
    {
        float q150 = -63.0f;
        float q151 = kept2;
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0x12C), q150, q151, zero);
    }
    {
        float q154 = kept2;
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0x138), zero, q154, zero);
    }
    {
        float q156 = 63.0f;
        float q157 = kept2;
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0x144), q156, q157, zero);
    }
    {
        float q159 = 125.0f;
        float q160 = kept2;
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0x150), q159, q160, zero);
    }
    {
        float q162 = -125.0f;
        float q163 = kept2;
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0x168), q162, q163, zero);
    }
    {
        float q165 = -75.0f;
        float q166 = kept2;
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0x174), q165, q166, zero);
    }
    {
        float q168 = -25.0f;
        float q169 = kept2;
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0x180), q168, q169, zero);
    }
    {
        float q171 = 25.0f;
        float q172 = kept2;
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0x18C), q171, q172, zero);
    }
    {
        float q174 = 75.0f;
        float q175 = kept2;
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0x198), q174, q175, zero);
    }
    {
        float q177 = 125.0f;
        float q178 = kept2;
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0x1A4), q177, q178, zero);
    }
    {
        Vec3SetT<f32>(&M2C_FIELD(&data_DllPuzzle_000130E0, Vec3 *, 0), zero, zero, zero);
    }
    f32 h3 = one;
    {
        f32 *at = &M2C_FIELD(&data_DllPuzzle_000130E0, f32 *, 0xC);
        *at = h3;
    }
    M2C_FIELD(&data_DllPuzzle_000130E0, f32 *, 0x10) = h3;
    {
        Vec3SetT<f32>(&M2C_FIELD(&data_DllPuzzle_000130E0, Vec3 *, 0x14), zero, zero, zero);
    }
    {
        float q188 = kept1;
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0x1D4), zero, zero, q188);
    }
    u8 * h0 = temp_r4_4;
    temp_r4_5 = h0 + 0x1D4;
    {
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_5, Vec3 *, 0xC), zero, h3, zero);
    }
    {
        Vec3SetT<f32>(&M2C_FIELD(temp_r4_5, Vec3 *, 0x18), zero, zero, zero);
    }
}
