//@flags: O2
//! DllField:0x00089030 sub_DllField_00089030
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


extern "C" s32 sub_DllField_00004578(u8 *);

extern f32 data_005A56F8;
extern s32 data_005A56FC;
extern s32 data_005A5700;

extern "C" void sub_DllField_00089030(u8 *arg0) {
    s32 v_0;
    s32 sp0;
    sub_DllField_00004578(arg0);
    {
        float k0 = 0.0f;
        float k1 = 0.0f;
        float k2 = 0.0f;
        M2C_FIELD(&sp0, Vec3 *, 0) = Vec3Init(k0, k1, k2);
    }
    M2C_FIELD(arg0, M2C_UNK32 *, 0xB8) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 8);
    M2C_FIELD(arg0, M2C_UNK32 *, 0xB0) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 0);
    M2C_FIELD((arg0 + 0xB0), M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 4);
    {
        float k3 = 0.0f;
        float k4 = 0.0f;
        float k5 = 0.0f;
        M2C_FIELD(&sp0, Vec3 *, 0) = Vec3Init(k3, k4, k5);
    }
    M2C_FIELD(arg0, M2C_UNK32 *, 0xC4) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 8);
    M2C_FIELD(arg0, M2C_UNK32 *, 0xBC) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 0);
    M2C_FIELD((arg0 + 0xBC), M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 4);
    {
        float k6 = 0.0f;
        float k7 = 0.0f;
        float k8 = 0.0f;
        M2C_FIELD(&sp0, Vec3 *, 0) = Vec3Init(k6, k7, k8);
    }
    M2C_FIELD(arg0, M2C_UNK32 *, 0xD0) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 8);
    M2C_FIELD(arg0, M2C_UNK32 *, 0xC8) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 0);
    M2C_FIELD((arg0 + 0xC8), M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 4);
    {
        float k9 = 0.0f;
        float k10 = 0.0f;
        float k11 = 0.0f;
        M2C_FIELD(&sp0, Vec3 *, 0) = Vec3Init(k9, k10, k11);
    }
    M2C_FIELD(arg0, M2C_UNK32 *, 0xDC) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 8);
    M2C_FIELD(arg0, M2C_UNK32 *, 0xD4) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 0);
    M2C_FIELD((arg0 + 0xD4), M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 4);
    {
        f32 *at_8 = &M2C_FIELD(arg0, f32 *, 0xE0);
        *at_8 = 10.0f;
    }
    {
        s32 *at_8 = &M2C_FIELD(arg0, s32 *, 0xE4);
        *at_8 = 1;
    }
    {
        float k12 = 0.0f;
        float k13 = 0.0f;
        float k14 = 0.0f;
        M2C_FIELD(&sp0, Vec3 *, 0) = Vec3Init(k12, k13, k14);
    }
    M2C_FIELD(arg0, M2C_UNK32 *, 0x104) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 8);
    M2C_FIELD(arg0, M2C_UNK32 *, 0xFC) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 0);
    M2C_FIELD((arg0 + 0xFC), M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 4);
    {
        float k15 = 0.0f;
        float k16 = 0.0f;
        float k17 = 0.0f;
        M2C_FIELD(&sp0, Vec3 *, 0) = Vec3Init(k15, k16, k17);
    }
    M2C_FIELD(arg0, M2C_UNK32 *, 0x110) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 8);
    M2C_FIELD(arg0, M2C_UNK32 *, 0x108) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 0);
    M2C_FIELD((arg0 + 0x108), M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 4);
    {
        float k18 = 0.0f;
        float k19 = 0.0f;
        float k20 = 0.0f;
        M2C_FIELD(&sp0, Vec3 *, 0) = Vec3Init(k18, k19, k20);
    }
    M2C_FIELD(arg0, M2C_UNK32 *, 0x114) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 0);
    M2C_FIELD(((u8 *) (arg0 + 0x114)), M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 4);
    u8 * arg0_in = arg0;
    M2C_FIELD(((u8 *) (arg0 + 0x114)), M2C_UNK32 *, 8) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 8);
    M2C_FIELD(arg0_in, f32 *, 0x120) = 10.0f;
    {
        s32 *at = &M2C_FIELD(arg0_in, s32 *, 0x124);
        at[0] = (s32) data_005A5700;
        v_0 = M2C_FIELD(&data_005A56F8, s32 *, 0);
        at[1] = v_0;
    }
    {
        s32 *at_2 = &M2C_FIELD(arg0_in, s32 *, 0x12C);
        *at_2 = (s32) data_005A56FC;
    }
    M2C_FIELD(arg0_in, f32 *, 0x130) = 1.0f;
    M2C_FIELD(arg0_in, f32 *, 0x134) = (f32) (data_005A56F8 + 5.0f);
}
