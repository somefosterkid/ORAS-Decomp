//@flags: fpreg
//! 0x0048343C sub_main_0048343C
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


#include "MathTypes.h"
extern "C" s32 sub_00145334(void* dst, const void* src, u32 size);
extern "C" f32 * sub_main_001452D4(f32 *out, const f32 *m, const f32 *v);
extern "C" s32 sub_main_00196048(Mtx33f *out, const Mtx34 *m);


extern s32 data_005A573C;

extern "C" void sub_main_0048343C(u8 *arg0) {
    Mtx34 m;
    Mtx33f rot;
    Vec3 pos;
    s32 rec[4];
    sub_00145334(arg0, arg0 + 0x28, 0x26);
    M2C_FIELD(rec, s16 *, 0) = 0;
    M2C_FIELD(rec, s8 *, 0xC) = 0;
    M2C_FIELD(rec, s16 *, 2) = 0;
    M2C_FIELD(rec, s8 *, 4) = 1;
    M2C_FIELD(rec, s32 *, 8) = data_005A573C;
    M2C_FIELD(arg0, s8 *, 0x62) = 1;
    M2C_FIELD(arg0, s8 *, 0x63) = 0;
    { s32 arg1_2 = 0xD; sub_00145334(arg0 + 0x50, rec, arg1_2); }
    M2C_FIELD(arg0, s8 *, 0xC8) = 1;
    sub_00145334(arg0 + 0xFC, arg0 + 0x28, 0x26);
    Mtx33f * arg1_0 = &rot;
    sub_main_00196048(arg1_0, (const Mtx34 *)(arg0 + 0xCC));
    // transpose the rotation in place
    f32 a02 = rot.m[0][2];
    f32 a01 = rot.m[0][1];
    f32 a10 = rot.m[1][0];
    f32 a12 = rot.m[1][2];
    f32 a21 = rot.m[2][1];
    f32 a20 = rot.m[2][0];
    rot.m[0][1] = a10;
    rot.m[0][2] = a20;
    rot.m[1][2] = a21;
    rot.m[1][0] = a01;
    rot.m[2][0] = a02;
    rot.m[2][1] = a12;
    f32 t0 = M2C_FIELD(arg0, Mtx34 *, 0xCC).m[0][3];
    f32 t1 = M2C_FIELD(arg0, Mtx34 *, 0xCC).m[1][3];
    f32 t2 = M2C_FIELD(arg0, Mtx34 *, 0xCC).m[2][3];
    pos.Set((-(rot.m[0][0] * t0) - (rot.m[0][1] * t1)) - (rot.m[0][2] * t2), (-(rot.m[1][0] * t0) - (rot.m[1][1] * t1)) - (rot.m[1][2] * t2), (-(rot.m[2][0] * t0) - (rot.m[2][1] * t1)) - (rot.m[2][2] * t2));
    m.m[0][0] = rot.m[0][0];
    m.m[0][1] = rot.m[0][1];
    m.m[0][2] = rot.m[0][2];
    m.m[0][3] = pos.x;
    m.m[1][0] = rot.m[1][0];
    m.m[1][1] = rot.m[1][1];
    m.m[1][2] = rot.m[1][2];
    m.m[1][3] = pos.y;
    m.m[2][0] = rot.m[2][0];
    m.m[2][1] = rot.m[2][1];
    m.m[2][2] = rot.m[2][2];
    m.m[2][3] = pos.z;
    f32 *p0 = (f32 *)(arg0 + 0x100);
    sub_main_001452D4(p0, (const f32 *)(&m), p0);
    f32 *p1 = (f32 *)(arg0 + 0x10C);
    sub_main_001452D4(p1, (const f32 *)(&m), p1);
}
