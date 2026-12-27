//@flags: fpreg
#include <math.h>
//! 0x002FAFAC sub_main_002FAFAC
#include "types.h"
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
#include "main/Unk_main_002FAFAC.h"
extern "C" void sub_main_00164584(f32 *, f32 *, f32);
extern "C" f32 sub_main_0019BD60(u32 *);
extern "C" f32 sub_main_0019BDA8(u32 *);

static inline f32 NextRate(u32 *const &seed) {
    u32 *seed_s = seed;
    *seed = *seed_s * 0x343FD + 0x269EC3;
    return (f32)(*seed_s >> 16) * 0.000015258789f;
}

static inline f32 RadiusRate(const f32 &t, const f32 &inner) {
    if (inner == 0.0f) {
        return sqrtf(t);
    }
    if (inner == 1.0f) {
        return 1.0f;
    }
    return sqrtf(t + (1.0f - t) * (inner * inner));
}

static __forceinline Vec3 Step1(u32 *seed, Unk_Emitter_002FAFAC *self, f32 &base) {
    if (self->m_0->m_24) {
        base = self->m_0->m_10;
    } else {
        base = NextRate(seed) * 3.1415927f * 2.0f;
    }
    Vec3 scale = self->m_0->m_18;
    if (fabsf(scale.x) < 1e-05f) {
        scale.x = 0.00001f;
    }
    if (fabsf(scale.y) < 1e-05f) {
        scale.y = 0.00001f;
    }
    return scale;
}
extern "C" void sub_main_002FAFAC(Unk_Emitter_002FAFAC * self, s32 n, u32 * seed, Vec3 * out) {
    Unk_Emitter_002FAFAC *self_s = self;
    u32 * h6 = seed;
    s32 h5 = n;
    Unk_Emitter_002FAFAC * h4 = self;
    Unk_Emitter_002FAFAC * h2 = h4;
    f32 h1 = 1e-05f;
    f32 base;
    u32 * h0 = h6;
    Vec3 scale = Step1(h0, h2, base);
    if (fabsf(scale.z) < h1) {
        scale.z = 0.00001f;
    }
    s32 i = 0;
    while (i < h5) {
        f32 h3 = 0.0f;
        f32 r = RadiusRate(NextRate(h0), self_s->m_0->m_8);
        f32 angle = base + NextRate(h0) * self_s->m_0->m_C;
        if (self_s->m_0->m_14 != 0.0f) {
            angle += sub_main_0019BDA8(h0) * self_s->m_0->m_14;
        }
        f32 sn = 0.0f;
        f32 cs = 1.0f;
        if (angle != h3) {
            sub_main_00164584(&sn, &cs, angle * 40.743664f);
        }
        f32 x = sn * r;
        f32 x_in = x;
        f32 y = sub_main_0019BD60(h0) * scale.y;
        out[i].z = r * (-cs * scale.z);
        out[i].x = x_in * scale.x;
        out[i].y = y;
        i++;
    }
}
