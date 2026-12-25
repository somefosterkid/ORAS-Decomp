//! DllField:0x00086780 sub_DllField_00086780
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
#include "DllField/FieldPoseSlot.h"

extern "C" s32 sub_DllField_000009C8(Vec3 *, f32 *);
extern "C" s32 sub_DllField_00086AD4(FieldPoseWork *, FieldPose *);
extern "C" s32 sub_DllField_00086AF4(FieldPoseWork *, s32, s32, FieldPose *);
extern "C" s32 sub_DllField_00086BB0(FieldPoseSlot *, s32);
extern "C" s32 sub_DllField_00086C60(FieldPoseWork *, FieldPose *);
extern "C" s32 sub_DllField_00091614(FieldPoseWork *, s32, s32, FieldPose *);
extern "C" s32 sub_DllField_000916B0(FieldPoseWork *, Vec3 *);
extern "C" s32 sub_DllField_000A07E4(FieldPoseWork *, FieldPose *);

extern "C" s32 sub_DllField_00086780(FieldPoseSlot *arg0, FieldPose *arg1, s32 arg2) {
    FieldPoseWork sp0;
    FieldPoseWork sp38;
    Vec3 sp70;
    s32 var_r5;
    const int kHeld1 = 1;
    if (arg2 != 0) {
        arg0->rec.a.Set(arg1->a);
        arg0->rec.b = arg1->b;
        return kHeld1;
    }
    if (M2C_FIELD(arg0, u16 *, 8) == 0) {
        sub_DllField_00086AF4(&sp0, arg0->a, arg0->b, &arg0->rec);
        {
            FieldPose * arg1_in = arg1;
            var_r5 = 1;
            if (M2C_FIELD(arg1_in, u16 *, 0) == 0) {
                sp0.rec.a.Set(arg1_in->a);
                sp0.rec.b = arg1_in->b;
            } else {
                sub_DllField_00091614(&sp38, sp0.h1, sp0.h2, arg1_in);
                var_r5 = sub_DllField_000916B0(&sp38, &sp70);
                if (var_r5 != 0) {
                    sub_DllField_000009C8(&sp70, &sp0.rec.a.f[1]);
                }
            }
        }
        sub_DllField_00086AD4(&sp0, &arg0->rec);
    } else {
        sub_DllField_00091614(&sp0, arg0->a, arg0->b, &arg0->rec);
        var_r5 = sub_DllField_000A07E4(&sp0, arg1);
        sub_DllField_00086C60(&sp0, &arg0->rec);
    }
    sub_DllField_00086BB0(arg0, 1);
    arg0->flag = (s8) (var_r5 ^ kHeld1);
    return var_r5;
}
