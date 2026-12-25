//@flags: O2
//! DllField:0x0003986C sub_DllField_0003986C
#include "types.h"
#include "Vec2f.h"
#include "Vec3f.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllField_00000950(...);
extern "C" u8 *sub_DllField_000842B8(s32);


extern Vec3f data_00672DA0;
extern s32 data_DllField_000F6FB8;
extern s32 data_DllField_00107C30;
extern s32 data_DllField_0010916C;

static inline Vec3f MakeVec3(f32 x, f32 y, f32 z) {
    Vec3f v;
    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}

extern "C" void sub_DllField_0003986C(s32 arg0) {
    u8 *b;
    u8 *p;
    b = sub_DllField_000842B8(arg0);
    M2C_FIELD(b, s32 **, 0) = &data_DllField_00107C30;
    M2C_FIELD(b, s32 *, 0x1AC) = 0;
    M2C_FIELD(b, s8 *, 0x1B0) = 0;
    M2C_FIELD(b, s32 *, 0x1B4) = 0;
    M2C_FIELD(b, s32 *, 0x1B8) = 0;
    M2C_FIELD(b, s32 *, 0x1BC) = 0;
    M2C_FIELD(b, s32 *, 0x1CC) = 0;
    M2C_FIELD(b, s32 *, 0x1D0) = 0;
    M2C_FIELD(b, s32 *, 0x1D4) = 0;
    M2C_FIELD(b, s8 *, 0x1D8) = 0;
    s8 kept = 1;
M2C_FIELD(b, s8 *, 0x1D9) =  kept;
    M2C_FIELD(b, s8 *, 0x1DA) = 0;
    M2C_FIELD(b, f32 *, 0x1DC) = 1.0f;
    M2C_FIELD(b, s8 *, 0x1E0) = 0;
    M2C_FIELD(b, s32 *, 0x1E4) = 0;
    M2C_FIELD(b, Vec3f *, 0x1E8) = MakeVec3(0.0f, 0.0f, 0.0f);
    M2C_FIELD(b, s32 **, 0x1F4) = &data_DllField_0010916C;
    M2C_FIELD(b, s8 *, 0x1F8) = 0;
    M2C_FIELD(b, s32 *, 0x1FC) = 0;
    M2C_FIELD(b, s32 *, 0x200) = 0;
    M2C_FIELD(b, s32 *, 0x204) = 0;
    M2C_FIELD(b, s32 *, 0x208) = 0;
    M2C_FIELD(b, s8 *, 0x214) = 1;
    M2C_FIELD(b, s8 *, 0x215) = 0;
    M2C_FIELD(b, s32 *, 0x220) = 0;
    M2C_FIELD(b, s32 *, 0x224) = 0;
    M2C_FIELD(b, s32 *, 0x228) = 0;
    M2C_FIELD(b, s32 *, 0x218) = 1;
    M2C_FIELD(b, s32 *, 0x21C) = -1;
    M2C_FIELD(b, s8 *, 0x23C) = 7;
    M2C_FIELD(b, u16 *, 0x23C) = (u16) (M2C_FIELD(b, u16 *, 0x23C) & ~0xFF00);
    M2C_FIELD(b, s16 *, 0x23E) = 0;
    M2C_FIELD(b, s16 *, 0x240) = 0;
    M2C_FIELD(b, f32 *, 0x244) = 0.17f;
    M2C_FIELD(b, s32 *, 0x24C) = 0;
    p = (u8 *) (sub_DllField_00000950(b + 0x254) - 0x254);
    u8 *part = p + 0x280;
    M2C_FIELD(part, Vec3f *, 0x0) = MakeVec3(data_00672DA0.x, data_00672DA0.y, data_00672DA0.z);
    u8 *part_2 = part + 0xC;
    M2C_FIELD(part_2, Vec3f *, 0x0) = MakeVec3(data_00672DA0.x, data_00672DA0.y, data_00672DA0.z);
    { f32 *at = &M2C_FIELD(part_2, f32 *, 0xC); *at  = 0.0f;
     }M2C_FIELD(p, f32 *, 0x2CC) = 0.0f;
    M2C_FIELD(p, f32 *, 0x2D0) = 1.0f;
    M2C_FIELD(p, f32 *, 0x2D4) = 1.0f;
    M2C_FIELD(p, f32 *, 0x2D8) = 1.0f;
    M2C_FIELD(p, f32 *, 0x2DC) = 1.0f;
    M2C_FIELD(p, f32 *, 0x2E0) = 1.0f;
    M2C_FIELD(p, s8 *, 0x2E4) = 0;
    M2C_FIELD(p, s8 *, 0x2E5) = -1;
    M2C_FIELD(p, s8 *, 0x2E6) = -1;
    M2C_FIELD(p, f32 *, 0x2E8) = 1.0f;
    M2C_FIELD(p, s8 *, 0x2EC) = 0;
    M2C_FIELD(p, s32 **, 0x1B4) = &data_DllField_000F6FB8;
    M2C_FIELD(p, s8 *, 0x250) = 1;
    M2C_FIELD(p, s8 *, 0x29C) = 0;
    M2C_FIELD(p, s8 *, 0x29D) = 0;
    M2C_FIELD(p, s8 *, 0x29E) = 0;
    M2C_FIELD(p, s8 *, 0x251) = 0;
    M2C_FIELD(p, s8 *, 0x2C4) = 0;
    M2C_FIELD(p, f32 *, 0x2C8) = 0.0f;
}
