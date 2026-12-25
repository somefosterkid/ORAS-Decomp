//@flags: fpreg
//! 0x004E00E4 sub_main_004E00E4
#include "field/mmodel/MoveModel.h"
#include "proto/sub_004DDDF4.h"
#include <math.h>

using field::mmodel::MoveModelBase;

//! 0x004E00E4 sub_main_004E00E4
extern "C" void sub_main_004E00E4(MoveModelBase *self, const Vec3 *moveDir, Vec3 *outStep, Vec3 *outDir, Vec3 *outZero, s32 unused_s1w, Vec3 *outVel)
{
    Vec3*outStep_c2 = outStep;
    Vec3*outStep_c = outStep_c2;
    f32 vx = self->vec_864.x;
    Vec3* outStep_c94 = outStep_c;
    f32 vz = self->vec_864.z;
    f32 len = sqrtf(vx * vx + ((f32) (self->vec_864.y)) * ((f32) (self->vec_864.y)) + vz * vz);
    if (len < 4.0f) {
        len = 4.0f;
    }
    f32 limit = 0.800000011920929f;
    f32 rate = 0.30000001192092896f;
    if (self->flags_04.IsOn(26)) {
        limit = 1.0f;
        rate = 0.05000000074505806f;
    }
    sub_004DDDF4(self, moveDir, outStep_c94, outDir, len, 0.20000000298023224f, rate, limit, outZero, unused_s1w, 1, outVel);
}
