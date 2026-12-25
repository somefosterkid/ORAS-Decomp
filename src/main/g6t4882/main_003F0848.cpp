//@flags: fpreg
//! 0x003F0848 sub_main_003F0848
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "proto/sub_main_00164584.h"
#include "main/sub_main_00195BC0.h"

extern "C" void sub_main_003F0848(Vec3 *out, f32 yaw, f32 pitch) {
    f32 sinPitch;
    f32 cosPitch;
    sub_main_00164584(&sinPitch, &cosPitch, pitch * 40.743664f);
    out->x = 0.0f;
    out->y = -sinPitch;
    out->z = cosPitch;
    f32 sinYaw;
    f32 cosYaw;
    sub_main_00164584(&sinYaw, &cosYaw, yaw * 40.743664f);
    Mtx33f m;
    m.m[0][0] = cosYaw;
    m.m[0][1] = 0.0f;
    m.m[0][2] = sinYaw;
    m.m[1][0] = 0.0f;
    m.m[1][1] = 1.0f;
    m.m[1][2] = 0.0f;
    m.m[2][0] = -sinYaw;
    m.m[2][1] = 0.0f;
    m.m[2][2] = cosYaw;
    sub_main_00195BC0(out, &m, out);
}
