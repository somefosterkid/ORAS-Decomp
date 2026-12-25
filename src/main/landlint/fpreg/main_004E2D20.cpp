//@flags: fpreg
//! 0x004E2D20 sub_main_004E2D20
#include "field/mmodel/MoveModel.h"
#include "proto/sub_004DDDF4.h"
#include <math.h>

using field::mmodel::MoveModelBase;

static inline f32 ClampF(f32 x, f32 lo, f32 hi)
{
    if (x >= hi) {
        x = hi;
    } else if (x <= lo) {
        x = lo;
    }
    return x;
}

extern "C" void sub_main_004E2D20(MoveModelBase *self, const Vec3 *moveDir, Vec3 *outStep, Vec3 *outDir, f32 speed, Vec3 *outZero, s32 unused_6, Vec3 *outVel)
{
    Vec3 v = self->vec_864;
    f32 len = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    f32 target = ClampF(speed * 1.9f, 0.16071428f, 1.9f);
    f32 ad = target - len;
    f32 d = ad;
    ad = ad >= 0.0f ? ad : -ad;
    if (ad > 0.4f) {
        target = len + d * 0.2f;
    }
    sub_004DDDF4(self, moveDir, outStep, outDir, target, 1.0f, 0.3f, 0.8f, outZero, 0, 0, outVel);
}
