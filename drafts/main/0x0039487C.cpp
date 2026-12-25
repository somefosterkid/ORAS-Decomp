//! 0x0039487C sub_main_0039487C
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


#include "main/Unk_CameraScale_0039487C.h"
extern "C" void sub_main_003152F8(Unk_CameraRes_0039487C *cam, f32 l, f32 r, f32 b, f32 t, f32 n, f32 f);
extern "C" void sub_main_00315B5C(Unk_CameraRes_0039487C *cam, f32 fovy, f32 aspect, f32 n, f32 f);
extern "C" void sub_main_00316C9C(Unk_CameraRes_0039487C *cam, f32 l, f32 r, f32 b, f32 t, f32 n, f32 f);
extern "C" void sub_main_004B975C(Unk_CameraRes_0039487C *cam, f32 *fovy, f32 *aspect, f32 *n, f32 *f);
extern "C" void sub_main_004B9878(Unk_CameraRes_0039487C *cam, f32 *l, f32 *r, f32 *b, f32 *t, f32 *n, f32 *f);
extern "C" void sub_main_004B992C(Unk_CameraRes_0039487C *cam, f32 *l, f32 *r, f32 *b, f32 *t, f32 *n, f32 *f);
extern "C" s32 sub_main_004CBA84(Unk_CameraOwner_0039487C *owner);

extern "C" void sub_main_0039487C(Unk_CameraOwner_0039487C *owner, f32 aspect)
{
    switch (sub_main_004CBA84(owner)) {
    case 0: {
        f32 oldAspect;
        f32 fovy;
        f32 zNear;
        f32 zFar;
        sub_main_004B975C(owner->vf21(), &fovy, &oldAspect, &zNear, &zFar);
        sub_main_00315B5C(owner->vf21(), fovy, aspect, zNear, zFar);
        break;
    }
    case 1: {
        f32 l;
        f32 r;
        f32 b;
        f32 t;
        f32 n;
        f32 f;
        sub_main_004B992C(owner->vf21(), &l, &r, &b, &t, &n, &f);
        f32 w = (t - b) * aspect;
        f32 c = l + (r - l) * 0.5f;
        l = c - w * 0.5f;
        r = c + w * 0.5f;
        sub_main_003152F8(owner->vf21(), l, r, b, t, n, f);
        break;
    }
    case 2: {
        f32 l;
        f32 r;
        f32 b;
        f32 t;
        f32 n;
        f32 f;
        sub_main_004B9878(owner->vf21(), &l, &r, &b, &t, &n, &f);
        f32 w = (t - b) * aspect;
        f32 c = l + (r - l) * 0.5f;
        l = c - w * 0.5f;
        r = c + w * 0.5f;
        sub_main_00316C9C(owner->vf21(), l, r, b, t, n, f);
        break;
    }
    }
}
