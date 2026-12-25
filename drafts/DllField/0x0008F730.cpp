//@flags: fpreg
#include <math.h>
#include <string.h>
//! DllField:0x0008F730 sub_DllField_0008F730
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
extern "C" s32 sub_DllField_00000B70(f32 *, f32 *, f32);
extern "C" void sub_DllField_00000B80(Vec3 *out, f32 *m, Vec3 *v);
extern "C" s32 sub_DllField_00000B90(s32);
extern "C" f32 sub_DllField_00000B98(s32);
extern "C" f32 sub_DllField_00000BA0(s32);
extern "C" s32 sub_DllField_00000E08(s32);
extern "C" f32 sub_DllField_00000E58(s32);
extern "C" f32 sub_DllField_00000E60(s32);
extern "C" f32 sub_DllField_00000FD0(f32, f32, f32);
extern "C" s32 sub_DllField_000046E0(s32, int);
extern "C" s32 sub_DllField_000046E8(s32, int);
extern "C" s32 sub_DllField_00087904(s32, s32);












extern s32 data_DllField_000F3020;

static __forceinline f32 ClampSigned(f32 v)
{
    f32 r = sub_DllField_00000FD0(fabsf(v), 0.1f, 1.0f);
    return v >= 0.0f ? r : -r;
}

extern "C" void sub_DllField_0008F730(u8 *arg0) {
    s32 var_r5;
    f32 mat[9];
    Vec3 sp30;
    f32 temp_s17;
    f32 temp_s17_2;
    f32 temp_s17_3;
    f32 temp_s17_4;
    f32 var_s0;
    f32 var_s0_2;
    f32 var_s0_3;
    f32 var_s0_4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r6;
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        return;
    }
    temp_r7 = M2C_FIELD(((u8 *)&data_DllField_000F3020 + (M2C_FIELD(arg0, u8 *, 0) * 4)), s32 *, 0);
    {
    f32 sinv;
    f32 cosv;
    sub_DllField_00000B70(&sinv, &cosv, M2C_FIELD(arg0, f32 *, 4) * 40.743664f);
    mat[0] = cosv;
    mat[1] = 0.0f;
    mat[2] = sinv;
    mat[3] = 0.0f;
    mat[4] = 1.0f;
    mat[5] = 0.0f;
    mat[6] = -sinv;
    mat[7] = 0.0f;
    mat[8] = cosv;
    }
    temp_s17 = sub_DllField_00000BA0(M2C_FIELD(arg0, s32 *, 0x10)) * M2C_FIELD(arg0, f32 *, 0xC);
    var_s0 = ClampSigned(temp_s17);
    sp30.x = var_s0;
    M2C_FIELD(arg0, f32 *, 0x34) = var_s0;
    sp30.y = 0.0f;
    temp_s17_2 = sub_DllField_00000B98(M2C_FIELD(arg0, s32 *, 0x10)) * M2C_FIELD(arg0, f32 *, 8);
    var_s0_2 = ClampSigned(temp_s17_2);
    sp30.z = var_s0_2;
    M2C_FIELD(arg0, f32 *, 0x38) = var_s0_2;
    sub_DllField_00000B80(&sp30, mat, &sp30);
    {
        f32 *at_2 = &M2C_FIELD(arg0, f32 *, 0x1C);
        *at_2 = sp30.x;
    }
    M2C_FIELD(arg0, f32 *, 0x20) = sp30.z;
    temp_s17_3 = sub_DllField_00000E60(M2C_FIELD(arg0, s32 *, 0x10)) * M2C_FIELD(arg0, f32 *, 0xC);
    var_s0_3 = ClampSigned(temp_s17_3);
    sp30.x = var_s0_3;
    sp30.y = 0.0f;
    temp_s17_4 = sub_DllField_00000E58(M2C_FIELD(arg0, s32 *, 0x10)) * M2C_FIELD(arg0, f32 *, 8);
    var_s0_4 = ClampSigned(temp_s17_4);
    sp30.z = var_s0_4;
    sub_DllField_00000B80(&sp30, mat, &sp30);
    M2C_FIELD(arg0, f32 *, 0x2C) = sp30.x;
    M2C_FIELD(arg0, f32 *, 0x30) = sp30.z;
    temp_r6 = sub_DllField_00000E08(M2C_FIELD(arg0, s32 *, 0x10));
    temp_r5 = sub_DllField_00000B90(M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 0x14) = sub_DllField_00087904(temp_r6, temp_r7);
    M2C_FIELD(arg0, s32 *, 0x18) = sub_DllField_00087904(temp_r5, temp_r7);
    var_r5 = 0;
    if (sub_DllField_000046E0(M2C_FIELD(arg0, s32 *, 0x10), 4) == 0) {
        goto block_11;
    }
    var_r5 = 4;
block_11:
    if (sub_DllField_000046E0(M2C_FIELD(arg0, s32 *, 0x10), 8) == 0) {
        goto block_13;
    }
    var_r5 |= 8;
block_13:
    if (sub_DllField_000046E0(M2C_FIELD(arg0, s32 *, 0x10), 1) == 0) {
        goto block_15;
    }
    var_r5 |= 1;
block_15:
    if (sub_DllField_000046E0(M2C_FIELD(arg0, s32 *, 0x10), 2) == 0) {
        goto block_17;
    }
    var_r5 |= 2;
block_17:
    var_r6 = 0;
    if (sub_DllField_000046E8(M2C_FIELD(arg0, s32 *, 0x10), 4) == 0) {
        goto block_19;
    }
    var_r6 = 4;
block_19:
    if (sub_DllField_000046E8(M2C_FIELD(arg0, s32 *, 0x10), 8) == 0) {
        goto block_21;
    }
    var_r6 |= 8;
block_21:
    if (sub_DllField_000046E8(M2C_FIELD(arg0, s32 *, 0x10), 1) == 0) {
        goto block_23;
    }
    var_r6 |= 1;
block_23:
    if (sub_DllField_000046E8(M2C_FIELD(arg0, s32 *, 0x10), 2) == 0) {
        goto block_25;
    }
    var_r6 |= 2;
block_25:
    M2C_FIELD(arg0, s32 *, 0x24) = sub_DllField_00087904(var_r5, temp_r7);
    M2C_FIELD(arg0, s32 *, 0x28) = sub_DllField_00087904(var_r6, temp_r7);
}
