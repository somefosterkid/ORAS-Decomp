//@flags: fpreg
//! DllField:0x00065AC0 sub_DllField_00065AC0
#include "types.h"
#include "MathTypes.h"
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

extern "C" void sub_DllField_00000BF0(u8 *, Vec3 *);
extern "C" void sub_DllField_00001848(u8 *, Vec3 *);
extern "C" f32 sub_DllField_00001710(f32, s32);
extern "C" void sub_DllField_00065F18(Mtx34 *, Vec3 *, f32);
extern "C" void sub_DllField_00083DC8(Vec3 *, Vec3 *, Vec3 *);
extern "C" void sub_DllField_0009224C(Vec3 *, const Vec3 *);
extern Vec3 data_00672DC4;

extern "C" void sub_DllField_00065AC0(s32 arg0, u8 **arg1, u8 *arg2) {
    Vec3 a, b, d, up, cr;
    Mtx34 m;
    u8 *h = M2C_FIELD(M2C_FIELD(arg2, u8 **, 0x14), u8 **, 0xAA4);
    sub_DllField_00000BF0(h, &a);
    sub_DllField_00001848(h, &b);
    d.x = a.x - b.x;
    f32 dz = a.z - b.z;
    d.y = a.y - b.y;
    d.z = dz;
    sub_DllField_0009224C(&d, &d);
    up = data_00672DC4;
    f32 ang = sub_DllField_00001710(up.x * d.x + up.y * d.y + up.z * d.z, 0);
    sub_DllField_00083DC8(&cr, &up, &d);
    sub_DllField_0009224C(&cr, &cr);
    sub_DllField_00065F18(&m, &cr, ang);
    u8 *o = *arg1;
    u8 *t = M2C_FIELD(M2C_FIELD(o, u8 **, 0), u8 *(**)(u8 *), 0x28)(o);
    M2C_FIELD(t, f32 *, 0x4C) = m.m[0][0];
    M2C_FIELD(t, f32 *, 0x5C) = m.m[1][0];
    M2C_FIELD(t, f32 *, 0x6C) = m.m[2][0];
    M2C_FIELD(t, f32 *, 0x50) = m.m[0][1];
    M2C_FIELD(t, f32 *, 0x60) = m.m[1][1];
    M2C_FIELD(t, f32 *, 0x70) = m.m[2][1];
    M2C_FIELD(t, f32 *, 0x54) = m.m[0][2];
    M2C_FIELD(t, f32 *, 0x64) = m.m[1][2];
    M2C_FIELD(t, f32 *, 0x74) = m.m[2][2];
    M2C_FIELD(t, s32 *, 0x88) |= 0x800;
    M2C_FIELD(o, f32 *, 0x34) = m.m[0][0];
    M2C_FIELD(o, f32 *, 0x44) = m.m[1][0];
    M2C_FIELD(o, f32 *, 0x54) = m.m[2][0];
    M2C_FIELD(o, f32 *, 0x38) = m.m[0][1];
    M2C_FIELD(o, f32 *, 0x48) = m.m[1][1];
    M2C_FIELD(o, f32 *, 0x58) = m.m[2][1];
    M2C_FIELD(o, f32 *, 0x3C) = m.m[0][2];
    M2C_FIELD(o, f32 *, 0x4C) = m.m[1][2];
    M2C_FIELD(o, f32 *, 0x5C) = m.m[2][2];
    M2C_FIELD(o, s32 *, 0x70) |= 0x800;
}
