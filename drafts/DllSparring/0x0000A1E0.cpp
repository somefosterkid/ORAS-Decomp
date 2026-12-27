//! DllSparring:0x0000A1E0 sub_DllSparring_0000A1E0
#include "types.h"
#include "Vec3.h"
#include <math.h>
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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

extern "C" f32 sub_DllSparring_00000418(f32, f32);
extern "C" f32 sub_DllSparring_000004B8(f32 *whole, f32 x);

static __forceinline f32 ClampAxis(f32 v, f32 hi, f32 lo) {
    f32 v_s = v;
    if (v_s >= hi) {
        return hi;
    }
    if (!(v_s > lo)) {
        return v;
    }
    return lo;
}

extern "C" s32 sub_DllSparring_0000A1E0(u8 **arg0, u8 *arg1, f32 arg_s0) {
    Vec3 sp0;
    Vec3 sp14;
    f32 spC;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 len;
    f32 cnt;
    f32 inv;
    f32 r21;
    M2C_FIELD(*arg0, void (**)(f32 *, u8 **), 0x40)(&sp14.x, arg0);
    M2C_FIELD(*arg0, void (**)(f32 *, u8 **), 0x38)(&sp0.x, arg0);
    dx = sp0.x - sp14.x;
    dy = sp0.y - sp14.y;
    dz = sp0.z - sp14.z;
    len = sqrtf(dx * dx + dy * dy + dz * dz);
    sub_DllSparring_000004B8(&spC, len / M2C_FIELD(*arg0, f32 (**)(u8 **), 0x74)(arg0));
    cnt = spC + 1.0f;
    inv = 1.0f / cnt;
    dy = dy * inv;
    dz = dz * inv;
    dx = dx * inv;
    r21 = M2C_FIELD(*arg0, f32 (**)(u8 **), 0x74)(arg0);
    s32 found = 0;
    f32 cnt_in = cnt;
    if (0.0f < cnt_in) {
        f32 neg_in_2 = ((f32) (-arg_s0));
        s32 n = 0;
        do {
            u8 * h0_0 = arg1;
            f32 ex = sp14.x - M2C_FIELD(h0_0, f32 *, 0);
            f32 ez = sp14.z - M2C_FIELD(h0_0, f32 *, 8);
            f32 ey = sp14.y - M2C_FIELD(h0_0, f32 *, 4);
            f32 ex_in = ex;
            f32 neg_in = -arg_s0;
            f32 cx = ClampAxis(ex_in, arg_s0, neg_in_2);
            f32 ey_in = ey;
            f32 cy = ClampAxis(ey_in, arg_s0, neg_in);
            f32 cz = ClampAxis(ez, arg_s0, neg_in);
            f32 ox = cx - ex_in;
            f32 oy = cy - ey;
            f32 oz = cz - ez;
            f32 rhs = oy;
            f32 hit = sub_DllSparring_00000418(sqrtf((ox * ox) + (oz * oz) + (oy * rhs)), 2.0f);
            if (!(hit >= sub_DllSparring_00000418(r21, 2.0f))) {
                return 1;
            } else {
                n += 1;
                sp14.x += dx;
                sp14.y += dy;
                sp14.z += dz;
            }
        } while ((f32)n < cnt_in);
    }
    return found;
}
