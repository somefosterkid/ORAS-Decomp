//@flags: fpreg
//! DllSkyTrip:0x00002384 sub_DllSkyTrip_00002384
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" f32 sub_DllSkyTrip_000002D0();
extern "C" s32 sub_DllSkyTrip_000081C8(f32 *, void *);


//! DllSkyTrip:0x00002384 sub_DllSkyTrip_00002384
extern "C" void sub_DllSkyTrip_00002384(u8 *arg0) {
    Vec3 d;
    Vec3 b;
    f32 temp_s17;
    f32 temp_s18;
    Vec3 a;
    f32 temp_s19;
    f32 temp_s1;
    f32 temp_s20;
    f32 temp_s21_c;
    f32 temp_s1_c;
    f32 temp_s22;
    f32 var_s0;

    temp_s22 = M2C_FIELD(arg0, f32 *, 0x20);
    temp_s21_c = (M2C_FIELD(arg0, f32 *, 0x2C));
    temp_s20 = M2C_FIELD(arg0, f32 *, 0x24);
    temp_s18 = M2C_FIELD(arg0, f32 *, 0x28);
    temp_s19 = M2C_FIELD(arg0, f32 *, 0x30);
    temp_s17 = M2C_FIELD(arg0, f32 *, 0x34);
    if ((temp_s22 == temp_s21_c) && (temp_s20 == temp_s19) && (temp_s18 == temp_s17)) {
        return;
    }
    {  a.Set(0.0f, 0.0f, -1.0f);
     }d.x = temp_s22 - temp_s21_c;
    d.y = temp_s20 - temp_s19;
    d.z = temp_s18 - temp_s17;
    sub_DllSkyTrip_000081C8(&d.x, &d.x);
    b.Set(0.0f, 0.0f, 0.0f);
    Vec3 a_t90 = a;
    Vec3 d_t4 = d;
    var_s0 = (((a_t90.x * d_t4.z) - (d_t4.x * a_t90.z)) > 0.0f) ? sub_DllSkyTrip_000002D0() : -sub_DllSkyTrip_000002D0();
    b.y = var_s0;
    temp_s1 = M2C_FIELD(arg0, f32 *, 0x3C);
    temp_s1_c = temp_s1;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) (temp_s1_c + ((var_s0 - temp_s1_c) * 0.01f));
}
