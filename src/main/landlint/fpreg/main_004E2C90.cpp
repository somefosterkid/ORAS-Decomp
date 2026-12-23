//@flags: fpreg
//! 0x004E2C90 sub_main_004E2C90
#include "field/mmodel/MoveModel.h"
#include "proto/sub_004DDDF4.h"

using field::mmodel::MoveModelBase;

static inline f32 ClampF(f32 x, f32 lo, f32 hi)
{
    f32 lo_s = lo;
    if (x >= hi) {
        x = hi;
    } else if (x <= lo) {
        x = lo_s;
    }
    return x;
}

extern "C" void sub_main_004E2C90(MoveModelBase *self, const Vec3 *moveDir, Vec3 *outStep, Vec3 *outDir, f32 speed, Vec3 *outZero, s32 unused_s1w, Vec3 *outVel)
{
    f32 target = ClampF(speed * 2.5714285373687744f, 1.0f, 2.5714285373687744f);
    f32 limit = 0.8f;
    f32 rate = 0.3f;
    if (self->flags_04.IsOn(26)) {
        limit = 1.0f;
        rate = 0.05f;
    }
    sub_004DDDF4(self, moveDir, outStep, outDir, target, 0.2f, rate, limit, outZero, unused_s1w, 1, outVel);
}
