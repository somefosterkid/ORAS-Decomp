//! 0x0014DCA4 sub_main_0014DCA4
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


#include "MathTypes.h"
extern "C" s32 sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);
extern "C" void sub_main_0016461C(Mtx44 *, u8);

static inline void SetOrtho(Mtx44 *m, f32 l, f32 r, f32 b, f32 t, f32 n, f32 f, u8 dir) {
    f32 invH;
    f32 invD = 1.0f / (f - n);
    f32 invW = 1.0f / (r - l);
    invH = 1.0f / (t - b);
    m->m[0][1] = 0.0f;
    m->m[0][2] = 0.0f;
    m->m[1][0] = 0.0f;
    m->m[1][2] = 0.0f;
    m->m[2][0] = 0.0f;
    m->m[2][1] = 0.0f;
    m->m[3][0] = 0.0f;
    m->m[3][1] = 0.0f;
    m->m[3][2] = 0.0f;
    m->m[3][3] = 1.0f;
    m->m[0][0] = invW * 2.0f;
    m->m[0][3] = -((r + l) * invW);
    m->m[1][1] = invH * 2.0f;
    m->m[1][3] = -((b + t) * invH);
    m->m[2][2] = invD;
    m->m[2][3] = n * invD;
    sub_main_0016461C(m, dir);
}

static inline void SetFrustum(Mtx44 *m, f32 l, f32 r, f32 b, f32 t, f32 n, f32 f, u8 dir) {
    f32 invH = 1.0f / (t - b);
    f32 invW = 1.0f / (r - l);
    m->m[0][1] = 0.0f;
    m->m[0][3] = 0.0f;
    m->m[1][0] = 0.0f;
    m->m[1][3] = 0.0f;
    m->m[2][0] = 0.0f;
    m->m[2][1] = 0.0f;
    m->m[3][0] = 0.0f;
    m->m[3][1] = 0.0f;
    m->m[3][2] = -1.0f;
    m->m[3][3] = 0.0f;
    f32 f_in = f;
    m->m[0][0] = n * 2.0f * invW;
    m->m[0][2] = (r + l) * invW;
    m->m[1][1] = n * 2.0f * invH;
    m->m[1][2] = (t + b) * invH;
    m->m[2][2] = f_in * ((f32) (1.0f / (f_in - n)));
    m->m[2][3] = f_in * n * ((f32) (1.0f / (f_in - n)));
    sub_main_0016461C(m, dir);
}

static inline f32 Cot(f32 idx, f32 &s, f32 &c) {
    sub_main_00164584(&s, &c, idx);
    return c / s;
}

static inline void SetPerspective(Mtx44 *m, f32 fovy, f32 aspect, f32 n, f32 f, u8 dir, f32 &s, f32 &c) {
    f32 cot = Cot(fovy * 0.5f * 40.743664f, s, c);
    f32 invD = 1.0f / (f - n);
    m->m[0][1] = 0.0f;
    m->m[0][2] = 0.0f;
    m->m[0][3] = 0.0f;
    m->m[1][0] = 0.0f;
    m->m[1][2] = 0.0f;
    m->m[1][3] = 0.0f;
    m->m[2][0] = 0.0f;
    m->m[2][1] = 0.0f;
    m->m[3][0] = 0.0f;
    m->m[3][1] = 0.0f;
    m->m[3][2] = -1.0f;
    m->m[3][3] = 0.0f;
    m->m[0][0] = cot / aspect;
    m->m[1][1] = cot;
    m->m[2][2] = f * invD;
    m->m[2][3] = n * f * invD;
    sub_main_0016461C(m, dir);
}

extern "C" void sub_main_0014DCA4(u8 *arg0) {
    f32 s;
    f32 c;
    if (M2C_FIELD(arg0, u8 *, 0x45) != 0) {
        return;
    }
    switch (M2C_FIELD(arg0, u8 *, 0x24)) {
    default:
        SetOrtho(&M2C_FIELD(arg0, Mtx44 *, 0x78), M2C_FIELD(arg0, f32 *, 0x28), M2C_FIELD(arg0, f32 *, 0x2C), M2C_FIELD(arg0, f32 *, 0x30), M2C_FIELD(arg0, f32 *, 0x34), M2C_FIELD(arg0, f32 *, 0x38), M2C_FIELD(arg0, f32 *, 0x3C), M2C_FIELD(arg0, u8 *, 0x40));
        break;
    case 0:
        SetFrustum(&M2C_FIELD(arg0, Mtx44 *, 0x78), M2C_FIELD(arg0, f32 *, 0x28), M2C_FIELD(arg0, f32 *, 0x2C), M2C_FIELD(arg0, f32 *, 0x30), M2C_FIELD(arg0, f32 *, 0x34), M2C_FIELD(arg0, f32 *, 0x38), M2C_FIELD(arg0, f32 *, 0x3C), M2C_FIELD(arg0, u8 *, 0x40));
        break;
    case 1:
        SetPerspective(&M2C_FIELD(arg0, Mtx44 *, 0x78), M2C_FIELD(arg0, f32 *, 0x28), M2C_FIELD(arg0, f32 *, 0x2C), M2C_FIELD(arg0, f32 *, 0x38), M2C_FIELD(arg0, f32 *, 0x3C), M2C_FIELD(arg0, u8 *, 0x40), s, c);
        break;
    }
}
