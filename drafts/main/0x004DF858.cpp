//@flags: fpreg
//! 0x004DF858 sub_main_004DF858
#include "field/mmodel/MoveModel.h"
#include "proto/sub_004DDDF4.h"
#include <math.h>

using field::mmodel::MoveModelBase;

static __forceinline f32 Step1(MoveModelBase *self, f32 vz) {
    {
        u32 tz = *(u32 *)&self->vec_864.z;
        vz = *(f32 *)&tz;
    }
    return vz;
}
extern "C" void sub_main_004DF858(MoveModelBase *self, const Vec3 *moveDir, Vec3 *outStep, Vec3 *outDir, Vec3 *outZero, Vec3 *outVel)
{
    f32 vx;
    f32 vy;
    f32 vz;
    {
        u32 tx = *(u32 *)&self->vec_864.x;
        vx = *(f32 *)&tx;
    }
    {
        u32 ty = *(u32 *)&self->vec_864.y;
        vy = *(f32 *)&ty;
    }
    vz = Step1(self, vz);
    f32 len = sqrtf(vx * vx + vy * vy + vz * vz);
    f32 bound;
    u8 mode = self->unk_59;
    switch (mode) {
    case 9:
        {
            bound = 9.0f;
        }
        break;
    case 13:
        {
            bound = 5.4f;
        }
        break;
    default:
        {
            if (mode >= 11 && mode <= 14) {
                bound = 3.5f;
            } else {
                bound = 5.0f;
            }
        }
        break;
    }
    if (len > bound) {
        len = bound;
    }
    if (len < 1.0f) {
        len = 1.0f;
    }
    sub_004DDDF4(self, moveDir, outStep, outDir, len, 1.0f, 0.3f, 0.8f, outZero, 0, 0, outVel);
}
