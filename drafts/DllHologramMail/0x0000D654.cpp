//@flags: noai
//! DllHologramMail:0x0000D654 sub_DllHologramMail_0000D654
#include "VecTemplate.h"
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



extern s32 data_DllHologramMail_00000030;
extern s32 data_DllHologramMail_0000003C;
extern s32 data_DllHologramMail_00000108;
extern s32 data_DllHologramMail_000001C8;

extern "C" void sub_DllHologramMail_0000D654(void) {
    u8 *temp_r4;
    u8 *temp_r4_2;
    f32 *rt_0;
    f32 *rt_0_c;
    {
        rt_0 = &M2C_FIELD(&data_DllHologramMail_000001C8, f32 *, 0);
        rt_0_c = rt_0;
        f32 word0 = (f32) (0.7f);
        f32 word1 = (f32) (0.7f);
        f32 word2 = (f32) (1.0f);
        f32 word3 = (f32) (1.0f);
        rt_0_c[0] = word0;
        rt_0_c[1] = word1;
        rt_0_c[2] = word2;
        rt_0_c[3] = word3;
    }
    {
        Vec3SetT<f32>(&M2C_FIELD(&data_DllHologramMail_000001C8, Vec3 *, -0x1A4), 125.0f, 105.0f, 504.0f);
    }
    Vec3SetT<f32>(&M2C_FIELD(&data_DllHologramMail_00000030, Vec3 *, 0), -35.0f, 125.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllHologramMail_0000003C, Vec3 *, 0), 0.0f, 1.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllHologramMail_00000108, Vec3 *, 0), 55.0f, 0.0f, 280.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllHologramMail_00000108, Vec3 *, 0xC), 0.0f, 0.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllHologramMail_00000108, Vec3 *, 0x18), 0.0f, 0.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllHologramMail_00000108, Vec3 *, 0x24), 0.0f, 0.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllHologramMail_00000108, Vec3 *, 0x30), 30.0f, 0.0f, 290.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllHologramMail_00000108, Vec3 *, 0x3C), 80.0f, 0.0f, 270.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllHologramMail_00000108, Vec3 *, 0x48), 0.0f, 0.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllHologramMail_00000108, Vec3 *, 0x54), 0.0f, 0.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllHologramMail_00000108, Vec3 *, 0x60), 10.0f, 0.0f, 280.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllHologramMail_00000108, Vec3 *, 0x6C), 50.0f, 0.0f, 250.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllHologramMail_00000108, Vec3 *, 0x78), 95.0f, 0.0f, 260.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllHologramMail_00000108, Vec3 *, 0x84), 0.0f, 0.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllHologramMail_00000108, Vec3 *, 0x90), 0.0f, 0.0f, 270.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllHologramMail_00000108, Vec3 *, 0x9C), 10.0f, 0.0f, 210.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllHologramMail_00000108, Vec3 *, 0xA8), 55.0f, 0.0f, 210.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllHologramMail_00000108, Vec3 *, 0xB4), 90.0f, 0.0f, 230.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllHologramMail_00000108, Vec3 *, -0xC0), 0.0f, 0.3f, 0.0f);
    temp_r4 = (u8 *)((s32 *)((u8 *)(&data_DllHologramMail_00000108) - 0xC0));
    u8 *temp_r4_s = temp_r4;
    Vec3SetT<f32>(&M2C_FIELD(temp_r4, Vec3 *, 0xC), 0.0f, 0.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_s, Vec3 *, 0x18), 0.0f, 0.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_s, Vec3 *, 0x24), 0.0f, 0.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_s, Vec3 *, 0x30), 0.0f, 0.5f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_s, Vec3 *, 0x3C), 0.0f, 0.2f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_s, Vec3 *, 0x48), 0.0f, 0.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_s, Vec3 *, 0x54), 0.0f, 0.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_s, Vec3 *, 0x60), 0.0f, 0.5f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_s, Vec3 *, 0x6C), 0.0f, 0.3f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_s, Vec3 *, 0x78), 0.0f, 0.2f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_s, Vec3 *, 0x84), 0.0f, 0.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_s, Vec3 *, 0x90), 0.0f, 0.5f, 0.0f);
    const f32 &k = 0.4f;
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_s, Vec3 *, 0x9C), 0.0f, k, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_s, Vec3 *, 0xA8), 0.0f, 0.2f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_s, Vec3 *, 0xB4), 0.0f, 0.1f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_s, Vec3 *, 0x190), 0.0f, 0.75f, 1.45f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_s, Vec3 *, 0x19C), 0.0f, -0.8f, 0.95f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_s, Vec3 *, 0x1A8), -45.0f, 30.0f, 90.0f);
    temp_r4_2 = temp_r4_s + 0x1A8;
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_2, Vec3 *, 0xC), 0.0f, 30.0f, 120.0f);
    const f32 &k_2 = 45.0f;
    u8 * temp_r4_2_in = temp_r4_2;
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_2_in, Vec3 *, 0x18), k_2, 30.0f, 90.0f);
}
