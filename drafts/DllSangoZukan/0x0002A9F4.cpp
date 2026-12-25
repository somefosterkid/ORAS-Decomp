//@flags: noai
//! DllSangoZukan:0x0002A9F4 sub_DllSangoZukan_0002A9F4
#include "VecTemplate.h"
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



extern s32 data_DllSangoZukan_00000064;
extern s32 data_DllSangoZukan_00000070;
extern s32 data_DllSangoZukan_0000007C;
extern s32 data_DllSangoZukan_00000098;
extern s32 data_DllSangoZukan_000000A4;
extern s32 data_DllSangoZukan_000000B0;
extern s32 data_DllSangoZukan_000000BC;
extern s32 data_DllSangoZukan_00037E9C;
extern s32 data_DllSangoZukan_00037EA8;
extern s32 data_DllSangoZukan_00037EC0;
extern s32 data_DllSangoZukan_00037ECC;
extern s32 data_DllSangoZukan_00037EE4;

//! DllSangoZukan:0x0002A9F4 sub_DllSangoZukan_0002A9F4
extern "C" void sub_DllSangoZukan_0002A9F4(void) {

    int k67 = 0x2DC;

    int k67_t88 = k67;

    int k91 = 0x224;

    int k16 = k67_t88;

    int k8 = k91;

    s32* p_data_DllSangoZukan_0000007C55 = &data_DllSangoZukan_0000007C;

    float k49 = 1.0f;

    M2C_FIELD(&(*p_data_DllSangoZukan_0000007C55), f32 *, 8) = k49;
    M2C_FIELD(&(*p_data_DllSangoZukan_0000007C55), f32 *, 0xC) = k49;
    
    M2C_FIELD(&(*p_data_DllSangoZukan_0000007C55), f32 *, 0) = 0.7f;
    M2C_FIELD(&(*p_data_DllSangoZukan_0000007C55), f32 *, 4) = 0.7f;
    Vec3SetT<f32>(&M2C_FIELD(&(*p_data_DllSangoZukan_0000007C55), Vec3 *, 0x10), 0.0f, 0.75f, 1.45f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00000098, Vec3 *, 0), 0.0f, -0.8f, 0.95f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_000000A4, Vec3 *, 0), -45.0f, 30.0f, 90.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_000000B0, Vec3 *, 0), 0.0f, 30.0f, 120.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_000000BC, Vec3 *, 0), 45.0f, 30.0f, 90.0f);
    s32* p_data_DllSangoZukan_00037E9C96 = &data_DllSangoZukan_00037E9C;
    Vec3SetT<f32>(&M2C_FIELD(&(*p_data_DllSangoZukan_00037E9C96), Vec3 *, 0), 0.0f, 0.0f, 0.0f);
    { s32* p_data_DllSangoZukan_00037EA859 = &data_DllSangoZukan_00037EA8; s32 * p_data_DllSangoZukan_00037EA859_t3 = p_data_DllSangoZukan_00037EA859; f32 *rt_2 = &M2C_FIELD(&(*p_data_DllSangoZukan_00037EA859_t3), f32 *, 0); rt_2[0] = k49; rt_2[1] = k49; }
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EA8, Vec3 *, 8), 0.0f, 0.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EC0, Vec3 *, 0), 0.0f, -290.0f, 0.0f);
    float k49_t1 = k49;
    float k49_t30 = k49_t1;
    s32* p_data_DllSangoZukan_00037ECC83 = &data_DllSangoZukan_00037ECC;
    M2C_FIELD(&(*p_data_DllSangoZukan_00037ECC83), f32 *, 0) = k49_t30;
    M2C_FIELD(&(*p_data_DllSangoZukan_00037ECC83), f32 *, 4) = k49;
    Vec3SetT<f32>(&M2C_FIELD(&(*p_data_DllSangoZukan_00037ECC83), Vec3 *, 8), 0.0f, 0.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00000064, Vec3 *, 0), 0.0f, -105.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00000070, Vec3 *, 0), 0.0f, -135.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 4), 0.0f, 36.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x10), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x20), 0.0f, 21.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x2C), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x3C), 0.0f, 13.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x48), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x58), 0.0f, 28.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x64), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x74), 0.0f, 26.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x80), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x90), 0.0f, 29.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x9C), 1.0f, 1.0f, 1.0f);
    int k50 = 0xAC;
    u8 a_9 = k50;
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, a_9), 0.0f, 21.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0xB8), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0xC8), 0.0f, 14.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0xD4), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0xE4), 0.0f, 14.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0xF0), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x100), 0.0f, 17.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x10C), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x11C), 0.0f, 38.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x128), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x138), 0.0f, 19.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x144), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x154), 0.0f, 25.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x160), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x170), 0.0f, 18.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x17C), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x18C), 0.0f, 32.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x198), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x1A8), 0.0f, 24.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x1B4), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x1C4), 0.0f, 38.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x1D0), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x1E0), 0.0f, 24.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x1EC), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x1FC), 0.0f, 21.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x208), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x218), 0.0f, 12.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, k8), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x234), 0.0f, 17.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x240), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x250), 0.0f, 28.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x25C), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x26C), 0.0f, 11.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x278), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x288), 0.0f, 27.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x294), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x2A4), 0.0f, 39.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x2B0), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x2C0), 0.0f, 25.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x2CC), 1.0f, 1.0f, 1.0f);
    int k16_t12 = k16;
    int a_11 = k16_t12;
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, a_11), 0.0f, 18.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x2E8), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x2F8), 0.0f, 35.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x304), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x314), 0.0f, 22.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x320), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x330), 0.0f, 13.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x33C), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x34C), 0.0f, 45.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x358), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x368), 0.0f, 26.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x374), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x384), 0.0f, -14.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x390), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x3A0), 0.0f, 18.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x3AC), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x3BC), 0.0f, 18.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x3C8), 1.0f, 1.0f, 1.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x3D8), 0.0f, 42.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllSangoZukan_00037EE4, Vec3 *, 0x3E4), 1.0f, 1.0f, 1.0f);
}
