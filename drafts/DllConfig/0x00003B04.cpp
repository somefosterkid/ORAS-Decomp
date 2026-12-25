//@flags: noai
//! DllConfig:0x00003B04 sub_DllConfig_00003B04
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



extern s32 data_DllConfig_00000048;
extern s32 data_DllConfig_00000090;
extern s32 data_DllConfig_000061E4;
extern s32 data_DllConfig_00006208;

extern "C" void sub_DllConfig_00003B04(void) {
    s32 *temp_r0_8;
    u8 *temp_r4;

    M2C_FIELD(&data_DllConfig_00000090, f32 *, 0) = 0.7f;
    M2C_FIELD(&data_DllConfig_00000090, f32 *, 4) = 0.7f;
    M2C_FIELD(&data_DllConfig_00000090, f32 *, 8) = 1.0f;
    M2C_FIELD(&data_DllConfig_00000090, f32 *, 0xC) = 1.0f;
    {  Vec3SetT<f32>(&M2C_FIELD(&data_DllConfig_00006208, Vec3 *, 0), 0.0f, (float)-290.0f, 0.0f);
     }M2C_FIELD(&data_DllConfig_00006208, f32 *, 0xC) = 1.0f;
    { f32 *at_4 = &M2C_FIELD(&data_DllConfig_00006208, f32 *, 0x10); *at_4 = 1.0f; }
    {  Vec3SetT<f32>(&M2C_FIELD(&data_DllConfig_00006208, Vec3 *, 0x14), 0.0f, (float)0.0f, 0.0f);
     }{  Vec3SetT<f32>(&M2C_FIELD(&data_DllConfig_00000048, Vec3 *, 0), (float)0.0f, 0.0f, 100.0f);
     }{  Vec3SetT<f32>(&M2C_FIELD(&data_DllConfig_00000048, Vec3 *, 0xC), 0.0f, (float)1.0f, 0.0f);
     }{  Vec3SetT<f32>(&M2C_FIELD(&data_DllConfig_00000048, Vec3 *, 0x18), 0.0f, (float)0.0f, 0.0f);
     }Vec3SetT<f32>(&M2C_FIELD(&data_DllConfig_00000048, Vec3 *, 0x24), 0.0f, -290.0f, 100.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllConfig_00000048, Vec3 *, 0x30), 0.0f, 1.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllConfig_00000048, Vec3 *, 0x3C), 0.0f, -290.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllConfig_000061E4, Vec3 *, 0), 0.0f, 0.0f, 0.0f);
    { f32 *rt_4 = &M2C_FIELD(&data_DllConfig_000061E4, f32 *, 0xc); rt_4[0] = 1.0f; rt_4[1] = 1.0f; }
    Vec3SetT<f32>(&M2C_FIELD(&data_DllConfig_000061E4, Vec3 *, 0x14), 0.0f, 0.0f, 0.0f);
    temp_r0_8 = (s32 *)((u8 *)(&data_DllConfig_00000048) - 0x48);
    Vec3SetT<f32>(&M2C_FIELD(temp_r0_8, Vec3 *, 0), 0.0f, 0.0f, 100.0f);
    temp_r4 = (u8 *)((s32 *)((u8 *)(&data_DllConfig_00000048) - 0x48));
    Vec3SetT<f32>(&M2C_FIELD(temp_r4, Vec3 *, 0xC), 0.0f, 1.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4, Vec3 *, 0x18), 0.0f, 0.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4, Vec3 *, 0x24), 0.0f, -290.0f, 100.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4, Vec3 *, 0x30), 0.0f, 1.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4, Vec3 *, 0x3C), 0.0f, -290.0f, 0.0f);
}
