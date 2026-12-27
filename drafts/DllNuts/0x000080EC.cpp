//@flags: O2
//! DllNuts:0x000080EC sub_DllNuts_000080EC
#include "types.h"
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


extern "C" s32 sub_DllNuts_00000338(...);

extern s32 data_DllNuts_00000048;
extern s32 data_DllNuts_00000054;
extern s32 data_DllNuts_000000A8;
extern s32 data_DllNuts_000000B4;
extern s32 data_DllNuts_000000C0;
extern s32 data_DllNuts_000000CC;
extern s32 data_DllNuts_000002F4;
extern s32 data_DllNuts_00010CCC;
extern s32 data_DllNuts_00010CF0;
extern s32 data_DllNuts_00010CFC;
extern s32 data_DllNuts_00010D14;
extern s32 data_DllNuts_00010D20;
extern s32 data_DllNuts_00010D38;
extern s32 data_DllNuts_00010F28;
extern s32 data_DllNuts_00010F34;
extern s32 data_DllNuts_00010F70;
extern s32 data_DllNuts_00010F94;
extern s32 data_DllNuts_00010FB8;
extern s32 sub_DllNuts_00008A44;

static __forceinline u8 *Step1(f32 zero_in) { u8 *temp_r1; sub_DllNuts_00000338 ( ( s32 * ) ( ( u8 * ) ( & data_DllNuts_00010D38 ) + 0x1B4 ) , & sub_DllNuts_00008A44 , 0xC , 5 ) ; M2C_FIELD ( & data_DllNuts_00010D38 , Vec3 * , 0x214 ) . Set ( zero_in , - 290.0f , zero_in ) ; temp_r1 = ( u8 * ) ( ( s32 * ) ( ( u8 * ) ( & data_DllNuts_00010D38 ) + 0x214 ) ) ; return temp_r1; }
static inline void Part_sub_DllNuts_000080EC(u8 *temp_r4_4, f32 zero_in) {
    M2C_FIELD(temp_r4_4, Vec3 *, 0x198).Set(75.0f, 30.0f, zero_in);
    M2C_FIELD(temp_r4_4, Vec3 *, 0x1A4).Set(125.0f, 30.0f, zero_in);
    M2C_FIELD(&data_DllNuts_00010CCC, Vec3 *, 0).Set(zero_in, -290.0f, zero_in);
    {
        f32 *at_18 = &M2C_FIELD(&data_DllNuts_00010CCC, f32 *, 0xC);
        *at_18 = 1.0f;
    }
}
extern "C" f32 sub_DllNuts_000080EC(void) {
    s32 *temp_r0;
    u8 *temp_r0_26;
    u8 *temp_r0_33;
    u8 *temp_r0_42;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    float k0;
    float k1;
    float k2;
    float k3;
    float k4;
    float k5;
    float k6;
    float k7;
    float k8;
    float k9;
    float k10;
    float k11;
    float k12;
    float k13;
    float k14;
    float k15;
    float k16;
    float k17;
    float k18;
    float k19;
    float k20;
    float k21;
    float k22;
    float k23;
    f32 zero_in;
    M2C_FIELD(&data_DllNuts_000002F4, f32 *, 8) = 1.0f;
    M2C_FIELD(&data_DllNuts_000002F4, f32 *, 0xC) = 1.0f;
    f32 kept1 = 0.7f;
    M2C_FIELD(&data_DllNuts_000002F4, f32 *, 0) = kept1;
    M2C_FIELD(&data_DllNuts_000002F4, f32 *, 4) = kept1;
    temp_r0 = (s32 *)((u8 *)(&data_DllNuts_000002F4) - 0x2B8);
    {
        k0 = 0.0f;
        k1 = -290.0f;
        k2 = 100.0f;
        M2C_FIELD(temp_r0, Vec3 *, 0).Set(k0, k1, k2);
    }
    {
        k3 = 0.0f;
        k4 = 1.0f;
        k5 = 0.0f;
        M2C_FIELD(&data_DllNuts_00000048, Vec3 *, 0).Set(k3, k4, k5);
    }
    {
        k6 = 0.0f;
        k7 = -290.0f;
        k8 = 0.0f;
        M2C_FIELD(&data_DllNuts_00000054, Vec3 *, 0).Set(k6, k7, k8);
    }
    {
        k9 = 0.0f;
        k10 = -290.0f;
        k11 = 0.0f;
        M2C_FIELD(&data_DllNuts_00010CF0, Vec3 *, 0).Set(k9, k10, k11);
    }
    M2C_FIELD(&data_DllNuts_00010CFC, f32 *, 0) = 1.0f;
    M2C_FIELD(&data_DllNuts_00010CFC, f32 *, 4) = 1.0f;
    {
        k12 = 0.0f;
        k13 = 0.0f;
        k14 = 0.0f;
        M2C_FIELD(&data_DllNuts_00010CFC, Vec3 *, 8).Set(k12, k13, k14);
    }
    {
        k15 = 0.0f;
        k16 = -290.0f;
        k17 = 0.0f;
        M2C_FIELD(&data_DllNuts_00010D14, Vec3 *, 0).Set(k15, k16, k17);
    }
    M2C_FIELD(&data_DllNuts_00010D20, f32 *, 0) = 1.0f;
    M2C_FIELD(&data_DllNuts_00010D20, f32 *, 4) = 1.0f;
    {
        k18 = 0.0f;
        k19 = 0.0f;
        k20 = 0.0f;
        M2C_FIELD(&data_DllNuts_00010D20, Vec3 *, 8).Set(k18, k19, k20);
    }
    {
        k21 = 0.0f;
        k22 = -290.0f;
        k23 = 0.0f;
        M2C_FIELD(&data_DllNuts_00010F28, Vec3 *, 0).Set(k21, k22, k23);
    }
    M2C_FIELD(&data_DllNuts_00010F34, f32 *, 0) = 1.0f;
    M2C_FIELD(&data_DllNuts_00010F34, f32 *, 4) = 1.0f;
    M2C_FIELD(&data_DllNuts_00010F34, Vec3 *, 8).Set((f32)0.0f, (f32)0.0f, (f32)0.0f);
    M2C_FIELD(&data_DllNuts_000000A8, Vec3 *, 0).Set((f32)0.0f, -290.0f, 100.0f);
    M2C_FIELD(&data_DllNuts_000000B4, Vec3 *, 0).Set((f32)0.0f, 1.0f, (f32)0.0f);
    M2C_FIELD(&data_DllNuts_000000C0, Vec3 *, 0).Set((f32)0.0f, -290.0f, (f32)0.0f);
    M2C_FIELD(&data_DllNuts_00010D38, Vec3 *, 4).Set(-108.0f, 80.0f, (f32)0.0f);
    M2C_FIELD(&data_DllNuts_00010D38, Vec3 *, 0x10).Set((f32)0.0f, 80.0f, (f32)0.0f);
    M2C_FIELD(&data_DllNuts_00010D38, Vec3 *, 0x1C).Set(108.0f, 80.0f, (f32)0.0f);
    sub_DllNuts_00000338((s32 *)((u8 *)(&data_DllNuts_00010D38) + 0x28), &sub_DllNuts_00008A44, 0xC, 7);
    M2C_FIELD(&data_DllNuts_00010D38, Vec3 *, 0x80).Set(-108.0f, 60.0f, (f32)0.0f);
    M2C_FIELD(&data_DllNuts_00010D38, Vec3 *, 0x8C).Set(-54.0f, 102.0f, (f32)0.0f);
    M2C_FIELD(&data_DllNuts_00010D38, Vec3 *, 0x98).Set((f32)0.0f, 60.0f, (f32)0.0f);
    zero_in = (f32)0.0f;
    M2C_FIELD(&data_DllNuts_00010D38, Vec3 *, 0xA4).Set(54.0f, 102.0f, zero_in);
    M2C_FIELD(&data_DllNuts_00010D38, Vec3 *, 0xB0).Set(108.0f, 60.0f, zero_in);
    sub_DllNuts_00000338((s32 *)((u8 *)(&data_DllNuts_00010D38) + 0xBC), &sub_DllNuts_00008A44, 0xC, 5);
    M2C_FIELD(&data_DllNuts_00010D38, Vec3 *, 0xFC).Set(-138.0f, 102.0f, zero_in);
    M2C_FIELD(&data_DllNuts_00010D38, Vec3 *, 0x108).Set(-92.0f, 52.0f, zero_in);
    M2C_FIELD(&data_DllNuts_00010D38, Vec3 *, 0x114).Set(-46.0f, 102.0f, zero_in);
    M2C_FIELD(&data_DllNuts_00010D38, Vec3 *, 0x120).Set(zero_in, 52.0f, zero_in);
    M2C_FIELD(&data_DllNuts_00010D38, Vec3 *, 0x12C).Set(46.0f, 102.0f, zero_in);
    M2C_FIELD(&data_DllNuts_00010D38, Vec3 *, 0x138).Set(92.0f, 52.0f, zero_in);
    M2C_FIELD(&data_DllNuts_00010D38, Vec3 *, 0x144).Set(138.0f, 102.0f, zero_in);
    sub_DllNuts_00000338((s32 *)((u8 *)(&data_DllNuts_00010D38) + 0x150), &sub_DllNuts_00008A44, 0xC, 3);
    M2C_FIELD(&data_DllNuts_00010D38, Vec3 *, 0x178).Set(-108.0f, 60.0f, zero_in);
    M2C_FIELD(&data_DllNuts_00010D38, Vec3 *, 0x184).Set(-54.0f, 102.0f, zero_in);
    M2C_FIELD(&data_DllNuts_00010D38, Vec3 *, 0x190).Set(zero_in, 60.0f, zero_in);
    M2C_FIELD(&data_DllNuts_00010D38, Vec3 *, 0x19C).Set(54.0f, 102.0f, zero_in);
    M2C_FIELD(&data_DllNuts_00010D38, Vec3 *, 0x1A8).Set(108.0f, 60.0f, zero_in);
    temp_r1 = Step1(zero_in);
    temp_r0_26 = temp_r1 + 0x14;
    M2C_FIELD(temp_r1, Vec3 *, 0xC).Set(1.0f, 1.0f, zero_in);
    M2C_FIELD(temp_r0_26, f32 *, 4) = 0.0f;
    M2C_FIELD(temp_r0_26, f32 *, 8) = 0.0f;
    M2C_FIELD(&data_DllNuts_000000CC, Vec3 *, 0).Set(zero_in, -290.0f, 100.0f);
    M2C_FIELD(&data_DllNuts_000000CC, Vec3 *, 0xC).Set(zero_in, 1.0f, zero_in);
    M2C_FIELD(&data_DllNuts_000000CC, Vec3 *, 0x18).Set(zero_in, -290.0f, zero_in);
    M2C_FIELD(&data_DllNuts_00010F70, Vec3 *, 0).Set(zero_in, -290.0f, zero_in);
    M2C_FIELD(&data_DllNuts_00010F70, f32 *, 0xC) = 1.0f;
    {
        f32 *at_13 = &M2C_FIELD(&data_DllNuts_00010F70, f32 *, 0x10);
        *at_13 = 1.0f;
    }
    M2C_FIELD(&data_DllNuts_00010F70, Vec3 *, 0x14).Set(zero_in, zero_in, zero_in);
    M2C_FIELD(&data_DllNuts_000000CC, Vec3 *, 0x24).Set(zero_in, -290.0f, 100.0f);
    temp_r4 = (u8 *)(((s32 *)((u8 *)&data_DllNuts_000000CC + 0x24)));
    M2C_FIELD(temp_r4, Vec3 *, 0xC).Set(zero_in, 1.0f, zero_in);
    temp_r0_33 = temp_r4 - 0x90;
    M2C_FIELD(temp_r4, Vec3 *, 0x18).Set(zero_in, -290.0f, zero_in);
    M2C_FIELD(temp_r0_33, Vec3 *, 0).Set(-120.0f, -480.0f, zero_in);
    temp_r4_2 = temp_r4 - 0x90;
    M2C_FIELD(temp_r4_2, Vec3 *, 0xC).Set(zero_in, -480.0f, zero_in);
    M2C_FIELD(temp_r4_2, Vec3 *, 0x18).Set(120.0f, -480.0f, zero_in);
    M2C_FIELD(&data_DllNuts_00010F94, Vec3 *, 0).Set(zero_in, zero_in, zero_in);
    M2C_FIELD(&data_DllNuts_00010F94, f32 *, 0xC) = 1.0f;
    M2C_FIELD(&data_DllNuts_00010F94, f32 *, 0x10) = 1.0f;
    M2C_FIELD(&data_DllNuts_00010F94, Vec3 *, 0x14).Set(zero_in, zero_in, zero_in);
    M2C_FIELD(temp_r4_2, Vec3 *, 0xB4).Set(-180.0f, 260.0f, zero_in);
    M2C_FIELD(&data_DllNuts_00010FB8, Vec3 *, 0).Set(zero_in, -290.0f, zero_in);
    M2C_FIELD(&data_DllNuts_00010FB8, f32 *, 0xC) = 1.0f;
    M2C_FIELD(&data_DllNuts_00010FB8, f32 *, 0x10) = 1.0f;
    M2C_FIELD(&data_DllNuts_00010FB8, Vec3 *, 0x14).Set(zero_in, zero_in, zero_in);
    M2C_FIELD(temp_r4_2, Vec3 *, 0xC0).Set(zero_in, -290.0f, 100.0f);
    temp_r4_3 = temp_r4_2 + 0xC0;
    temp_r0_42 = temp_r4_3 + 0x24;
    u8 * temp_r4_3_in = temp_r4_3;
    M2C_FIELD(temp_r4_3_in, Vec3 *, 0xC).Set(0.0f, 1.0f, 0.0f);
    M2C_FIELD(temp_r4_3_in, Vec3 *, 0x18).Set(0.0f, -290.0f, 0.0f);
    M2C_FIELD(temp_r4_3_in, Vec3 *, 0x24).Set(-0.0f, 30.0f, 0.0f);
    temp_r4_4 = temp_r4_3_in + 0x24;
    sub_DllNuts_00000338(temp_r4_4 + 0xC, &sub_DllNuts_00008A44, 0xC, 5);
    M2C_FIELD(temp_r4_4, Vec3 *, 0x48).Set(-40.0f, 30.0f, 0.0f);
    M2C_FIELD(temp_r4_4, Vec3 *, 0x54).Set(40.0f, 30.0f, zero_in);
    sub_DllNuts_00000338(temp_r4_4 + 0x60, &sub_DllNuts_00008A44, 0xC, 4);
    M2C_FIELD(temp_r4_4, Vec3 *, 0x90).Set(-70.0f, 30.0f, zero_in);
    M2C_FIELD(temp_r4_4, Vec3 *, 0x9C).Set(zero_in, 30.0f, zero_in);
    M2C_FIELD(temp_r4_4, Vec3 *, 0xA8).Set(70.0f, 30.0f, zero_in);
    sub_DllNuts_00000338(temp_r4_4 + 0xB4, &sub_DllNuts_00008A44, 0xC, 3);
    M2C_FIELD(temp_r4_4, Vec3 *, 0xD8).Set(-105.0f, 30.0f, zero_in);
    M2C_FIELD(temp_r4_4, Vec3 *, 0xE4).Set(-35.0f, 30.0f, zero_in);
    M2C_FIELD(temp_r4_4, Vec3 *, 0xF0).Set(35.0f, 30.0f, zero_in);
    M2C_FIELD(temp_r4_4, Vec3 *, 0xFC).Set(105.0f, 30.0f, zero_in);
    sub_DllNuts_00000338(temp_r4_4 + 0x108, &sub_DllNuts_00008A44, 0xC, 2);
    M2C_FIELD(temp_r4_4, Vec3 *, 0x120).Set(-125.0f, 30.0f, zero_in);
    M2C_FIELD(temp_r4_4, Vec3 *, 0x12C).Set(-63.0f, 30.0f, zero_in);
    M2C_FIELD(temp_r4_4, Vec3 *, 0x138).Set(zero_in, 30.0f, zero_in);
    M2C_FIELD(temp_r4_4, Vec3 *, 0x144).Set(63.0f, 30.0f, zero_in);
    M2C_FIELD(temp_r4_4, Vec3 *, 0x150).Set(125.0f, 30.0f, zero_in);
    M2C_FIELD(temp_r4_4, Vec3 *, 0x168).Set(-125.0f, 30.0f, zero_in);
    M2C_FIELD(temp_r4_4, Vec3 *, 0x174).Set(-75.0f, 30.0f, zero_in);
    M2C_FIELD(temp_r4_4, Vec3 *, 0x180).Set(-25.0f, 30.0f, zero_in);
    M2C_FIELD(temp_r4_4, Vec3 *, 0x18C).Set(25.0f, 30.0f, zero_in);
    Part_sub_DllNuts_000080EC(temp_r4_4, zero_in);
    M2C_FIELD(&data_DllNuts_00010CCC, f32 *, 0x10) = 1.0f;
    M2C_FIELD(&data_DllNuts_00010CCC, Vec3 *, 0x14).Set(zero_in, zero_in, zero_in);
    M2C_FIELD((temp_r4_4 - 0xC0), Vec3 *, 0).Set(zero_in, -290.0f, 100.0f);
    temp_r4_5 = temp_r4_4 - 0xC0;
    M2C_FIELD(temp_r4_5, Vec3 *, 0xC).Set(zero_in, 1.0f, zero_in);
    M2C_FIELD(temp_r4_5, Vec3 *, 0x18).Set(zero_in, -290.0f, zero_in);
    return (f32)0.0f;
}
