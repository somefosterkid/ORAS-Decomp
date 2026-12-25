//@flags: O2
//! DllField:0x000812EC sub_DllField_000812EC
#include "types.h"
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


#include "Vec3.h"
#include "MathTypes.h"
extern "C" s32 sub_DllField_00000B80(Vec3 *, Mtx33f *, u8 *);
extern "C" s32 sub_DllField_00001D50(s32, u8);
extern "C" s32 sub_DllField_00001F88(...);
extern "C" s32 sub_DllField_000835C4(Mtx33f *, u8 *, s32, f32);
static __forceinline f32 Rate(const u8 *p) { return (f32) p[0x1C] / (f32) p[0x1D]; }
extern "C" s32 sub_DllField_000812EC(u8 *arg0, s32 unused, s32 arg2) {
    u8 *arg0_s = arg0;
    Mtx33f sp0;
    Vec3 sp24;
    s32 temp_r0_2;
    u8 *temp_r4;

    temp_r4 = arg0 + 0x10;
    u8 *arg0_s10 = arg0 + 0x10;
    ++M2C_FIELD(temp_r4, u8 *, 0x1C);
    f32 t = Rate(temp_r4);
    sub_DllField_000835C4(&sp0, temp_r4 + 0x10, arg2, M2C_FIELD(arg0_s10, f32 *, 0x0) * t);
    sub_DllField_00000B80(&sp24, &sp0, temp_r4 + 4);
    sub_DllField_00001F88(M2C_FIELD(arg0, s32 *, 0), &sp24);
    if ((u32) M2C_FIELD(temp_r4, u8 *, 0x1C) < (u32) M2C_FIELD(temp_r4, u8 *, 0x1D)) {
        return 2;
    }
    sub_DllField_00001D50(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0_s, u8 *, 0xA));
    temp_r0_2 = M2C_FIELD(arg0_s, s32 *, 0xC);
    if ((s32) (temp_r0_2 + 1) >= 0) {
        M2C_FIELD(arg0_s, s32 *, 0xC) = (s32) (temp_r0_2 + 1);
    }
    return 1;
}
