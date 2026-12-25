//! DllPorocCase:0x0000E49C sub_DllPorocCase_0000E49C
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



extern s32 data_DllPorocCase_00000024;
extern s32 data_DllPorocCase_000000F4;
extern s32 data_DllPorocCase_00000128;
extern s32 data_DllPorocCase_00000134;

extern "C" void sub_DllPorocCase_0000E49C(void) {
    f32 *at_39;
    u8 *temp_r0;
    u8 *temp_r0_12;
    u8 *temp_r0_13;
    u8 *temp_r0_14;
    u8 *temp_r0_15;
    u8 *temp_r0_16;
    s32 *temp_r0_5;
    u8 *temp_r4;
    u8 *temp_r4_2;
    f32 k = 0.7f;
    f32 k_2 = 0.7f;
    f32 k_3 = 1.0f;
    f32 k_3_in = k_3;
    M2C_FIELD(&data_DllPorocCase_00000024, Vec3 *, 0).Set(k, k_2, k_3_in);
    {
        s8 *at_0 = &M2C_FIELD(&data_DllPorocCase_000000F4, s8 *, 0);
        *at_0 = 0xFF;
    }
    M2C_FIELD(&data_DllPorocCase_000000F4, s8 *, 1) = 0;
    M2C_FIELD(&data_DllPorocCase_000000F4, s8 *, 2) = 0;
    M2C_FIELD(&data_DllPorocCase_000000F4, s8 *, 3) = 0xFF;
    M2C_FIELD(&data_DllPorocCase_000000F4, s8 *, 4) = 0;
    M2C_FIELD(&data_DllPorocCase_000000F4, s8 *, 5) = 0;
    M2C_FIELD(&data_DllPorocCase_000000F4, s8 *, 6) = 0xFF;
    M2C_FIELD(&data_DllPorocCase_000000F4, s8 *, 7) = 0xFF;
    M2C_FIELD(&data_DllPorocCase_000000F4, s8 *, 8) = 0xFF;
    M2C_FIELD(&data_DllPorocCase_000000F4, s8 *, 9) = 0x80;
    M2C_FIELD(&data_DllPorocCase_000000F4, s8 *, 0xA) = 0x80;
    M2C_FIELD(&data_DllPorocCase_000000F4, s8 *, 0xB) = 0xFF;
    M2C_FIELD(&data_DllPorocCase_000000F4, s8 *, 0xC) = 0;
    M2C_FIELD(&data_DllPorocCase_000000F4, s8 *, 0xD) = 0xD0;
    M2C_FIELD(&data_DllPorocCase_000000F4, s8 *, 0xE) = 0;
    M2C_FIELD(&data_DllPorocCase_000000F4, s8 *, 0xF) = 0xFF;
    {
        s8 *at_15 = &M2C_FIELD(&data_DllPorocCase_000000F4, s8 *, 0x10);
        *at_15 = 0xC0;
    }
    {
        s8 *at_15 = &M2C_FIELD(&data_DllPorocCase_000000F4, s8 *, 0x11);
        *at_15 = 0xC0;
    }
    M2C_FIELD(&data_DllPorocCase_000000F4, s8 *, 0x12) = 0;
    M2C_FIELD(&data_DllPorocCase_000000F4, s8 *, 0x13) = 0xFF;
    temp_r0 = (u8 *)((s32 *)((u8 *)(&data_DllPorocCase_000000F4) + 0x14));
    M2C_FIELD(&data_DllPorocCase_000000F4, s8 *, 0x14) = 0x80;
    u8 * temp_r0_in = temp_r0;
    M2C_FIELD(temp_r0_in, s8 *, 1) = 0;
    M2C_FIELD(temp_r0_in, s8 *, 2) = 0;
    M2C_FIELD(temp_r0_in, s8 *, 3) = 0xFF;
    M2C_FIELD(temp_r0_in, s8 *, 4) = 0;
    M2C_FIELD(temp_r0_in, s8 *, 5) = 0;
    M2C_FIELD(temp_r0_in, s8 *, 6) = 0x80;
    M2C_FIELD(temp_r0_in, s8 *, 7) = 0xFF;
    M2C_FIELD(temp_r0_in, s8 *, 8) = 0x80;
    M2C_FIELD(temp_r0_in, s8 *, 9) = 0x40;
    M2C_FIELD(temp_r0_in, s8 *, 0xA) = 0x40;
    M2C_FIELD(temp_r0_in, s8 *, 0xB) = 0xFF;
    M2C_FIELD(temp_r0_in, s8 *, 0xC) = 0;
    M2C_FIELD(temp_r0_in, s8 *, 0xD) = 0x60;
    M2C_FIELD(temp_r0_in, s8 *, 0xE) = 0;
    M2C_FIELD(temp_r0_in, s8 *, 0xF) = 0xFF;
    M2C_FIELD(temp_r0_in, s8 *, 0x10) = 0x60;
    M2C_FIELD(temp_r0_in, s8 *, 0x11) = 0x60;
    M2C_FIELD(temp_r0_in, s8 *, 0x12) = 0;
    M2C_FIELD(temp_r0_in, s8 *, 0x13) = 0xFF;
    M2C_FIELD(temp_r0_in, Vec3 *, 0x14).Set(0.0f, 0.75f, 1.45f);
    M2C_FIELD(&data_DllPorocCase_00000128, Vec3 *, 0).Set(0.0f, -0.8f, 0.95f);
    M2C_FIELD(&data_DllPorocCase_00000134, Vec3 *, 0).Set(-45.0f, 30.0f, 90.0f);
    M2C_FIELD(&data_DllPorocCase_00000134, Vec3 *, 0xC).Set(0.0f, 30.0f, 120.0f);
    M2C_FIELD(&data_DllPorocCase_00000134, Vec3 *, 0x18).Set(45.0f, 30.0f, 90.0f);
    temp_r0_5 = (s32 *)((u8 *)(&data_DllPorocCase_00000134) - 0x100);
    M2C_FIELD(temp_r0_5, Vec3 *, 0).Set(0.0f, 0.0f, 1.0f);
    {
        at_39 = &M2C_FIELD(temp_r0_5, f32 *, 0xC);
        *at_39 = 1.0f;
    }
    temp_r4 = (u8 *)((s32 *)((u8 *)(&data_DllPorocCase_00000134) - 0x100));
    u8 * temp_r4_l = temp_r4;
    M2C_FIELD(temp_r4_l, Vec3 *, 0x10).Set(0.0f, 0.0f, 1.0f);
    {
        f32 *at_40 = &M2C_FIELD(((u8 *) (temp_r4_l + 0x10)), f32 *, 0xC);
        *at_40 = 1.0f;
    }
    M2C_FIELD(temp_r4_l, Vec3 *, 0x20).Set(0.0f, 0.0f, 1.0f);
    {
        f32 *at_41 = &M2C_FIELD(((u8 *) (temp_r4_l + 0x20)), f32 *, 0xC);
        *at_41 = 1.0f;
    }
    M2C_FIELD(temp_r4_l, Vec3 *, 0x30).Set(0.0f, 0.0f, 1.0f);
    {
        f32 *at_42 = &M2C_FIELD(((u8 *) (temp_r4_l + 0x30)), f32 *, 0xC);
        *at_42 = 1.0f;
    }
    M2C_FIELD(temp_r4_l, Vec3 *, 0x40).Set(0.0f, 0.0f, 1.0f);
    {
        f32 *at_43 = &M2C_FIELD(((u8 *) (temp_r4_l + 0x40)), f32 *, 0xC);
        *at_43 = 1.0f;
    }
    M2C_FIELD(temp_r4_l, Vec3 *, 0x50).Set(0.0f, 0.0f, 1.0f);
    u8 * temp_r4_in = temp_r4_l;
    {
        f32 *at_44 = &M2C_FIELD(((u8 *) (temp_r4_in + 0x50)), f32 *, 0xC);
        *at_44 = 1.0f;
    }
    M2C_FIELD(temp_r4_in, Vec3 *, 0x60).Set(1.0f, 0.0f, 0.0f);
    {
        f32 *at_45 = &M2C_FIELD(((u8 *) (temp_r4_l + 0x60)), f32 *, 0xC);
        *at_45 = 0.8f;
    }
    temp_r4_2 = temp_r4_in + 0x60;
    M2C_FIELD(temp_r4_2, Vec3 *, 0x10).Set(1.0f, 0.0f, 0.0f);
    temp_r0_12 = temp_r4_2 + 0x10;
    {
        f32 *at_46 = &M2C_FIELD(temp_r0_12, f32 *, 0xC);
        *at_46 = 0.8f;
    }
    M2C_FIELD(temp_r4_2, Vec3 *, 0x20).Set(1.0f, 0.0f, 0.0f);
    temp_r0_13 = temp_r4_2 + 0x20;
    {
        f32 *at_47 = &M2C_FIELD(temp_r0_13, f32 *, 0xC);
        *at_47 = 0.8f;
    }
    M2C_FIELD(temp_r4_2, Vec3 *, 0x30).Set(1.0f, 0.0f, 0.0f);
    temp_r0_14 = temp_r4_2 + 0x30;
    {
        f32 *at_48 = &M2C_FIELD(temp_r0_14, f32 *, 0xC);
        *at_48 = 0.8f;
    }
    M2C_FIELD(temp_r4_2, Vec3 *, 0x40).Set(1.0f, 0.0f, 0.0f);
    temp_r0_15 = temp_r4_2 + 0x40;
    {
        f32 *at_49 = &M2C_FIELD(temp_r0_15, f32 *, 0xC);
        *at_49 = 0.8f;
    }
    M2C_FIELD(temp_r4_2, Vec3 *, 0x50).Set(1.0f, 0.0f, 0.0f);
    temp_r0_16 = temp_r4_2 + 0x50;
    {
        f32 *at_50 = &M2C_FIELD(temp_r0_16, f32 *, 0xC);
        *at_50 = 0.8f;
    }
}
