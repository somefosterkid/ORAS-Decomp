//@flags: fpregO2
#include <math.h>
//! DllDendouDemo:0x00001D04 sub_DllDendouDemo_00001D04
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllDendouDemo_00000188(u8 *, f32 *);
extern "C" s32 sub_DllDendouDemo_00000230(s32, f32 *);
extern "C" s32 sub_DllDendouDemo_00000448(...);
extern "C" s32 sub_DllDendouDemo_00000450(...);
extern "C" f32 sub_DllDendouDemo_00000458(u16, s32, f32, f32);
extern "C" s32 sub_DllDendouDemo_00002454(f32 *);






extern f32 data_005A4314;
extern s32 data_DllDendouDemo_00000030;
extern s32 data_DllDendouDemo_0000651C;
extern s32 data_DllDendouDemo_0000652C;

extern "C" f32 sub_DllDendouDemo_00001D04(u8 *arg0, s32 arg1, s32 arg2) {
    s32 arg2_c = arg2;
    s32 arg1_c = arg1;
    f32 sp[9];
    f32 temp_s0;
    f32 temp_s1_2;
    f32 temp_s3;
    f32 var_s3;
    s32 temp_r7;
    s32 var_r1;
    u16 temp_r0_7;
    u8 *temp_r0_6;
    s32 *temp_r5;
    u8 *temp_r6;
    if (!(M2C_FIELD(&data_DllDendouDemo_0000651C, s32 *, 0x10) & 1) && (sub_DllDendouDemo_00000448(&data_DllDendouDemo_0000652C) != 0)) {
        {
            float k0 = 10.606583f;
            M2C_FIELD(&data_DllDendouDemo_00000030, Vec3 *, 0).Set(k0, 40.0f, 93.94733f);
        }
        {
            float k4 = 86.05267f;
            float k5 = 40.0f;
            float k6 = 190.60658f;
            M2C_FIELD(&data_DllDendouDemo_00000030, Vec3 *, 0xC).Set(k4, k5, k6);
        }
        {
            float k7 = -10.60657f;
            float k8 = 40.0f;
            float k9 = 266.05267f;
            M2C_FIELD(&data_DllDendouDemo_00000030, Vec3 *, 0x18).Set(k7, k8, k9);
        }
        {
            float k1 = -86.04367f;
            float k2 = 40.0f;
            float k3 = 169.39342f;
            M2C_FIELD(&data_DllDendouDemo_00000030, Vec3 *, 0x24).Set(k1, k2, k3);
        }
        M2C_FIELD(&data_DllDendouDemo_00000030, Vec3 *, 0x30).Set(13.503227f, 40.0f, 266.4566f);
        M2C_FIELD(&data_DllDendouDemo_00000030, Vec3 *, 0x3C).Set(86.05258f, 40.0f, 169.39342f);
        sub_DllDendouDemo_00000450(&data_DllDendouDemo_0000652C);
    }
    temp_r5 = ((s32 *)((u8 *)&data_DllDendouDemo_00000030 + (arg2_c * 0xC)));
    temp_r7 = M2C_FIELD(arg0, s32 *, 0x10);
    sub_DllDendouDemo_00002454(sp);
    temp_r6 = (u8 *) (temp_r7 + (arg1_c * 0x34));
    sub_DllDendouDemo_00000188(M2C_FIELD(temp_r6, u8 **, 0x24), sp);
    temp_r0_6 = M2C_FIELD(temp_r6, u8 **, 0x24);
    f32 ex = M2C_FIELD(temp_r0_6, f32 *, 0x228);
    f32 ey = M2C_FIELD(temp_r0_6, f32 *, 0x22C);
    f32 ez = M2C_FIELD(temp_r0_6, f32 *, 0x230);
    temp_r0_7 = M2C_FIELD(temp_r6, u16 *, 0x18);
    var_r1 = (temp_r0_7 - 0x100) - 0x16;
    if ((var_r1 != 0) && (var_r1 = (temp_r0_7 - 0x100) - 0x4E, (var_r1 != 0))) {
        var_r1 = (temp_r0_7 - 0x100) - 0x65;
        if ((var_r1 != 0) && (temp_r0_7 != 0x17C)) {
            var_r1 = (temp_r0_7 - 0x100) - 0x7D;
            if (var_r1 != 0) {
                var_s3 = 0.0f;
            } else {
                goto block_13;
            }
        } else {
            goto block_13;
        }
    } else {
block_13:
        var_s3 = -20.0f;
    }
    f32 arg2_155 = ((((sp[5] - sp[1]) * 0.5f) - var_s3) + ey) - M2C_FIELD(temp_r5, f32 *, 4);
    temp_s3 = ez - M2C_FIELD(temp_r5, f32 *, 8);
    f32 *at1 = &M2C_FIELD(temp_r5, f32 *, 0);
    f32 ang = sub_DllDendouDemo_00000458(temp_r0_7, var_r1, arg2_155, sqrtf((temp_s3 * temp_s3) + ((ex - *at1) * (ex - *at1)))) * 0.024543693f;
    f32 temp_s16 = 180.0f / data_005A4314;
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) (temp_s16 * ang);
    sub_DllDendouDemo_00000230(M2C_FIELD(arg0, s32 *, 0x18), sp);
    temp_s1_2 = M2C_FIELD(arg0, f32 *, 0x2C);
    f32 k55 = 0.0055555557f;
    if ((data_005A4314 * k55 * temp_s1_2) != sp[0]) {
        f32 k = 19.0f;
        temp_s0 = temp_s16 * sp[0];
        M2C_FIELD(arg0, f32 *, 0x28) = temp_s0;
        M2C_FIELD(arg0, s32 *, 0x34) = 0x13;
        {
            s8 *at = &M2C_FIELD(arg0, s8 *, 0x24);
            *at = 1;
        }
        M2C_FIELD(arg0, f32 *, 0x30) = (f32) ((temp_s1_2 - temp_s0) / k);
    }
    return 0.0f;
}
