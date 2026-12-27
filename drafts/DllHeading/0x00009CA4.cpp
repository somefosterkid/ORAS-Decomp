//@flags: O2
//! DllHeading:0x00009CA4 sub_DllHeading_00009CA4
#include "types.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_DllHeading_00000238(...);

extern s32 data_DllHeading_00000048;
extern s32 data_DllHeading_00000054;
extern s32 data_DllHeading_00000060;
extern s32 data_DllHeading_0000006C;
extern s32 data_DllHeading_00000078;
extern s32 data_DllHeading_00000084;
extern s32 data_DllHeading_00000090;
extern s32 data_DllHeading_0000009C;
extern s32 data_DllHeading_000000A8;
extern s32 data_DllHeading_000000B4;
extern s32 data_DllHeading_000000C0;
extern s32 data_DllHeading_000000CC;
extern s32 data_DllHeading_000000D8;
extern s32 data_DllHeading_000000E4;
extern s32 data_DllHeading_000000F0;
extern s32 data_DllHeading_000000FC;
extern s32 data_DllHeading_00000108;
extern s32 data_DllHeading_00000114;
extern s32 data_DllHeading_0000039C;
extern s32 data_DllHeading_00017ED0;
extern s32 data_DllHeading_00017EDC;
extern s32 data_DllHeading_00017EF4;
extern s32 data_DllHeading_00017F00;
extern s32 data_DllHeading_00017F18;
extern s32 data_DllHeading_00017F24;
extern s32 data_DllHeading_00017F3C;
extern s32 data_DllHeading_00017F60;
extern s32 data_DllHeading_00017FE4;
extern s32 data_DllHeading_00018008;
extern s32 data_DllHeading_0001802C;
extern s32 data_DllHeading_00018050;
extern s32 sub_DllHeading_0000A550;

static __forceinline u8 * Step1(u8 *temp_r4_4) {
    u8 *temp_r4_5;
    {
        float q196 = -290.0f;
        float q197 = 100.0f;
        M2C_FIELD(temp_r4_4, Vec3 *, 0x1D4).Set(0.0f, q196, q197);
    }
    temp_r4_5 = temp_r4_4 + 0x1D4;
    return temp_r4_5;
}
static __forceinline u8 * Step2(u8 *temp_r4) {
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    {
        float q103 = -200.0f;
        M2C_FIELD(temp_r4, Vec3 *, 0x24).Set(((float) (-120.0f)), q103, 0.0f);
    }
    temp_r4_2 = temp_r4 + 0x24;
    {
        float q106 = -200.0f;
        { f32 arg1_4 = 0.0f; M2C_FIELD(temp_r4_2, Vec3 *, 0xC).Set(0.0f, q106, arg1_4); }
    }
    {
        float q108 = 120.0f;
        float q109 = -200.0f;
        M2C_FIELD(temp_r4_2, Vec3 *, 0x18).Set(q108, q109, 0.0f);
    }
    {
        float q112 = -290.0f;
        M2C_FIELD(&data_DllHeading_00017FE4, Vec3 *, 0).Set(0.0f, q112, 0.0f);
    }
    M2C_FIELD(&data_DllHeading_00017FE4, f32 *, 0xC) = 1.0f;
    M2C_FIELD(&data_DllHeading_00017FE4, f32 *, 0x10) = 1.0f;
    {
        M2C_FIELD(&data_DllHeading_00017FE4, Vec3 *, 0x14).Set(0.0f, 0.0f, 0.0f);
    }
    {
        float q118 = -290.0f;
        float q119 = 100.0f;
        M2C_FIELD(temp_r4_2, Vec3 *, 0x24).Set(0.0f, q118, q119);
    }
    temp_r4_3 = temp_r4_2 + 0x24;
    {
        M2C_FIELD(temp_r4_3, Vec3 *, 0xC).Set(0.0f, 1.0f, 0.0f);
    }
    {
        float q124 = -290.0f;
        M2C_FIELD(temp_r4_3, Vec3 *, 0x18).Set(0.0f, q124, 0.0f);
    }
    {
        float q127 = 30.0f;
        const f32 q126 = -0.0f;
        M2C_FIELD(temp_r4_3, Vec3 *, 0x24).Set(q126, q127, 0.0f);
    }
    temp_r4_4 = temp_r4_3 + 0x24;
    sub_DllHeading_00000238(temp_r4_4 + 0xC, &sub_DllHeading_0000A550, 0xC, 5);
    {
        float q129 = -40.0f;
        float q130 = 30.0f;
        M2C_FIELD(temp_r4_4, Vec3 *, 0x48).Set(q129, q130, 0.0f);
    }
    return temp_r4_4;
}
extern "C" void sub_DllHeading_00009CA4(void) {
    
    f32 h12 = 0.7f;
    f32 h9 = 1.0f;
    f32 h6 = 1.0f;
    M2C_FIELD(&data_DllHeading_0000039C, f32 *, 0) = h12;
    f32 depth = -290.0f;
    
    
    u8 *temp_r4_2;
    f32 h0 = 1.0f;
    u8 *temp_r4_3;
    
    
    
    M2C_FIELD(&data_DllHeading_0000039C, f32 *, 4) = h12;
    M2C_FIELD(&data_DllHeading_0000039C, f32 *, 8) = h0;
    M2C_FIELD(&data_DllHeading_0000039C, f32 *, 0xC) = 1.0f;
    s32 * temp_r0 = (s32 *)((u8 *)(&data_DllHeading_0000039C) - 0x360);
    f32 kept1 = 100.0f;
    {
        float q1 = -290.0f;
        M2C_FIELD(temp_r0, Vec3 *, 0).Set(0.0f, q1, kept1);
    }
    f32 h7 = h6;
    {
        M2C_FIELD(&data_DllHeading_00000048, Vec3 *, 0).Set(0.0f, h7, 0.0f);
    }
    {
        float q7 = -290.0f;
        M2C_FIELD(&data_DllHeading_00000054, Vec3 *, 0).Set(0.0f, q7, 0.0f);
    }
    {
        float q10 = -290.0f;
        M2C_FIELD(&data_DllHeading_00017ED0, Vec3 *, 0).Set(0.0f, q10, 0.0f);
    }
    M2C_FIELD(&data_DllHeading_00017EDC, f32 *, 0) = 1.0f;
    M2C_FIELD(&data_DllHeading_00017EDC, f32 *, 4) = 1.0f;
    {
        M2C_FIELD(&data_DllHeading_00017EDC, Vec3 *, 8).Set(0.0f, 0.0f, 0.0f);
    }
    {
        float q16 = -290.0f;
        f32 h4 = 0.0f;
        float a_11 = q16;
        M2C_FIELD(&data_DllHeading_00000060, Vec3 *, 0).Set(h4, a_11, kept1);
    }
    {
        M2C_FIELD(&data_DllHeading_0000006C, Vec3 *, 0).Set(0.0f, 1.0f, 0.0f);
    }
    f32 h1 = 0.0f;
    {
        float q22 = -290.0f;
        M2C_FIELD(&data_DllHeading_00000078, Vec3 *, 0).Set(h1, q22, 0.0f);
    }
    {
        float q25 = 480.0f;
        float q24 = -100.0f;
        M2C_FIELD(&data_DllHeading_00000084, Vec3 *, 0).Set(q24, q25, 0.0f);
    }
    s32 h11 = 0;
    {
        float q28 = 480.0f;
        M2C_FIELD(&data_DllHeading_00000090, Vec3 *, 0).Set(0.0f, q28, 0.0f);
    }
    {
        float q31 = 480.0f;
        M2C_FIELD(&data_DllHeading_0000009C, Vec3 *, 0).Set(kept1, q31, 0.0f);
    }
    {
        float q34 = 580.0f;
        float q33 = -100.0f;
        M2C_FIELD(&data_DllHeading_000000A8, Vec3 *, 0).Set(q33, q34, 0.0f);
    }
    {
        float q37 = 580.0f;
        M2C_FIELD(&data_DllHeading_000000B4, Vec3 *, 0).Set(0.0f, q37, 0.0f);
    }
    {
        float q40 = 580.0f;
        M2C_FIELD(&data_DllHeading_000000C0, Vec3 *, 0).Set(kept1, q40, 0.0f);
    }
    {
        float q43 = -290.0f;
        M2C_FIELD(&data_DllHeading_00017EF4, Vec3 *, 0).Set(0.0f, q43, 0.0f);
    }
    f32 h10 = kept1;
    M2C_FIELD(&data_DllHeading_00017F00, f32 *, h11) = 1.0f;
    M2C_FIELD(&data_DllHeading_00017F00, f32 *, 4) = 1.0f;
    {
        M2C_FIELD(&data_DllHeading_00017F00, Vec3 *, 8).Set(0.0f, 0.0f, 0.0f);
    }
    {
        float q49 = -290.0f;
        M2C_FIELD(&data_DllHeading_000000CC, Vec3 *, 0).Set(0.0f, q49, h10);
    }
    {
        M2C_FIELD(&data_DllHeading_000000D8, Vec3 *, 0).Set(0.0f, 1.0f, 0.0f);
    }
    {
        float q55 = -290.0f;
        M2C_FIELD(&data_DllHeading_000000E4, Vec3 *, 0).Set(0.0f, q55, 0.0f);
    }
    {
        M2C_FIELD(&data_DllHeading_00017F18, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
    }
    M2C_FIELD(&data_DllHeading_00017F24, f32 *, 0) = 1.0f;
    M2C_FIELD(&data_DllHeading_00017F24, f32 *, 4) = 1.0f;
    {
        M2C_FIELD(&data_DllHeading_00017F24, Vec3 *, 8).Set(0.0f, 0.0f, 0.0f);
    }
    {
        M2C_FIELD(&data_DllHeading_000000F0, Vec3 *, 0).Set(0.0f, 0.0f, h10);
    }
    {
        M2C_FIELD(&data_DllHeading_000000FC, Vec3 *, 0).Set(0.0f, 1.0f, 0.0f);
    }
    {
        M2C_FIELD(&data_DllHeading_00000108, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
    }
    {
        M2C_FIELD(&data_DllHeading_00017F3C, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
    }
    {
        f32 *rt_6 = &M2C_FIELD(&data_DllHeading_00017F3C, f32 *, 0xc);
        rt_6[0] = 1.0f;
        rt_6[1] = h9;
    }
    {
        M2C_FIELD(&data_DllHeading_00017F3C, Vec3 *, 0x14).Set(0.0f, 0.0f, 0.0f);
    }
    {
        M2C_FIELD(&data_DllHeading_00000114, Vec3 *, 0).Set(0.0f, 0.0f, h10);
    }
    {
        M2C_FIELD(&data_DllHeading_00000114, Vec3 *, 0xC).Set(0.0f, 1.0f, 0.0f);
    }
    {
        M2C_FIELD(&data_DllHeading_00000114, Vec3 *, 0x18).Set(0.0f, 0.0f, 0.0f);
    }
    {
        float q88 = -290.0f;
        M2C_FIELD(&data_DllHeading_00017F60, Vec3 *, 0).Set(0.0f, q88, 0.0f);
    }
    {
        f32 *at_12 = &M2C_FIELD(&data_DllHeading_00017F60, f32 *, 0xC);
        *at_12 = 1.0f;
    }
    M2C_FIELD(&data_DllHeading_00017F60, f32 *, 0x10) = 1.0f;
    {
        M2C_FIELD(&data_DllHeading_00017F60, Vec3 *, 0x14).Set(0.0f, 0.0f, 0.0f);
    }
    f32 h2 = h10;
    {
        float q94 = -290.0f;
        M2C_FIELD(&data_DllHeading_00000114, Vec3 *, 0x24).Set(0.0f, q94, h2);
    }
    u8 * temp_r4 = (u8 *)((s32 *)((u8 *)(&data_DllHeading_00000114) + 0x24));
    {
        u8 *temp_r4_c = temp_r4 + 0xC;
        M2C_FIELD(temp_r4_c, Vec3 *, 0x0).Set(0.0f, 1.0f, 0.0f);
    }
    {
        M2C_FIELD(temp_r4, Vec3 *, 0x18).Set(0.0f, ((float) (-290.0f)), 0.0f);
    }
    u8 * temp_r4_4 = Step2(temp_r4);
    {
        float q132 = 40.0f;
        float q133 = 30.0f;
        M2C_FIELD(temp_r4_4, Vec3 *, 0x54).Set(q132, q133, 0.0f);
    }
    sub_DllHeading_00000238(temp_r4_4 + 0x60, &sub_DllHeading_0000A550, 0xC, 4);
    {
        float q135 = -70.0f;
        float q136 = 30.0f;
        M2C_FIELD(temp_r4_4, Vec3 *, 0x90).Set(q135, q136, 0.0f);
    }
    {
        float q139 = 30.0f;
        M2C_FIELD(temp_r4_4, Vec3 *, 0x9C).Set(0.0f, q139, 0.0f);
    }
    {
        float q141 = 70.0f;
        float q142 = 30.0f;
        M2C_FIELD(temp_r4_4, Vec3 *, 0xA8).Set(q141, q142, 0.0f);
    }
    sub_DllHeading_00000238(temp_r4_4 + 0xB4, &sub_DllHeading_0000A550, 0xC, 3);
    {
        float q144 = -105.0f;
        float q145 = 30.0f;
        M2C_FIELD(temp_r4_4, Vec3 *, 0xD8).Set(q144, q145, 0.0f);
    }
    {
        float q147 = -35.0f;
        float q148 = 30.0f;
        M2C_FIELD(temp_r4_4, Vec3 *, 0xE4).Set(q147, q148, 0.0f);
    }
    {
        float q150 = 35.0f;
        float q151 = 30.0f;
        M2C_FIELD(temp_r4_4, Vec3 *, 0xF0).Set(q150, q151, 0.0f);
    }
    {
        float q153 = 105.0f;
        float q154 = 30.0f;
        M2C_FIELD(temp_r4_4, Vec3 *, 0xFC).Set(q153, q154, 0.0f);
    }
    sub_DllHeading_00000238(temp_r4_4 + 0x108, &sub_DllHeading_0000A550, 0xC, 2);
    {
        float q156 = -125.0f;
        float q157 = 30.0f;
        M2C_FIELD(temp_r4_4, Vec3 *, 0x120).Set(q156, q157, 0.0f);
    }
    {
        float q160 = 30.0f;
        M2C_FIELD(temp_r4_4, Vec3 *, 0x12C).Set(-63.0f, q160, 0.0f);
    }
    {
        float q163 = 30.0f;
        M2C_FIELD(temp_r4_4, Vec3 *, 0x138).Set(0.0f, q163, 0.0f);
    }
    {
        float q165 = 63.0f;
        float q166 = 30.0f;
        M2C_FIELD(temp_r4_4, Vec3 *, 0x144).Set(q165, q166, 0.0f);
    }
    {
        float q168 = 125.0f;
        float q169 = 30.0f;
        M2C_FIELD(temp_r4_4, Vec3 *, 0x150).Set(q168, q169, 0.0f);
    }
    {
        float q172 = 30.0f;
        M2C_FIELD(temp_r4_4, Vec3 *, 0x168).Set(-125.0f, q172, 0.0f);
    }
    {
        float q174 = -75.0f;
        float q175 = 30.0f;
        M2C_FIELD(temp_r4_4, Vec3 *, 0x174).Set(q174, q175, 0.0f);
    }
    {
        float q177 = -25.0f;
        float q178 = 30.0f;
        f32 h3 = 0.0f;
        M2C_FIELD(temp_r4_4, Vec3 *, 0x180).Set(q177, q178, h3);
    }
    {
        float q180 = 25.0f;
        float q181 = 30.0f;
        M2C_FIELD(temp_r4_4, Vec3 *, 0x18C).Set(q180, q181, 0.0f);
    }
    {
        float q183 = 75.0f;
        float q184 = 30.0f;
        u8 * h13 = temp_r4_4;
        M2C_FIELD(h13, Vec3 *, 0x198).Set(q183, q184, 0.0f);
    }
    {
        float q186 = 125.0f;
        float q187 = 30.0f;
        M2C_FIELD(temp_r4_4, Vec3 *, 0x1A4).Set(q186, q187, 0.0f);
    }
    {
        float q190 = -290.0f;
        M2C_FIELD(&data_DllHeading_0001802C, Vec3 *, 0).Set(0.0f, q190, 0.0f);
    }
    {
        f32 *at = &M2C_FIELD(&data_DllHeading_0001802C, f32 *, 0xC);
        *at = 1.0f;
    }
    M2C_FIELD(&data_DllHeading_0001802C, f32 *, 0x10) = 1.0f;
    {
        M2C_FIELD(&data_DllHeading_0001802C, Vec3 *, 0x14).Set(0.0f, 0.0f, 0.0f);
    }
    f32 h8 = 1.0f;
    u8 * temp_r4_5 = Step1(temp_r4_4);
    {
        M2C_FIELD(temp_r4_5, Vec3 *, 0xC).Set(0.0f, 1.0f, 0.0f);
    }
    {
        float q202 = -290.0f;
        M2C_FIELD(temp_r4_5, Vec3 *, 0x18).Set(0.0f, q202, 0.0f);
    }
    {
        float q205 = -290.0f;
        M2C_FIELD(&data_DllHeading_00018008, Vec3 *, 0).Set(0.0f, q205, 0.0f);
    }
    {
        f32 *at_17 = &M2C_FIELD(&data_DllHeading_00018008, f32 *, 0xC);
        *at_17 = 1.0f;
    }
    M2C_FIELD(&data_DllHeading_00018008, f32 *, 0x10) = h8;
    {
        M2C_FIELD(&data_DllHeading_00018008, Vec3 *, 0x14).Set(0.0f, 0.0f, 0.0f);
    }
    {
        float q211 = -290.0f;
        h0 = 0.0f;
        M2C_FIELD(((u8 *) (temp_r4_5 - 0x24)), Vec3 *, 0).Set(h0, q211, h10);
    }
    u8 * temp_r4_6 = temp_r4_5 - 0x24;
    {
        M2C_FIELD(temp_r4_6, Vec3 *, 0xC).Set(0.0f, h8, 0.0f);
    }
    {
        float q217 = -290.0f;
        M2C_FIELD(temp_r4_6, Vec3 *, 0x18).Set(0.0f, q217, 0.0f);
    }
    {
        f32 h5 = 0.0f;
        float q220 = -290.0f;
        M2C_FIELD(&data_DllHeading_00018050, Vec3 *, 0).Set(h5, q220, 0.0f);
    }
    M2C_FIELD(&data_DllHeading_00018050, f32 *, 0xC) = h8;
    M2C_FIELD(&data_DllHeading_00018050, f32 *, 0x10) = h8;
    {
        M2C_FIELD(&data_DllHeading_00018050, Vec3 *, 0x14).Set(0.0f, 0.0f, 0.0f);
    }
}
