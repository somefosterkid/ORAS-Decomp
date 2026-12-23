//@flags: fpreg
//! 0x004E31D8 sub_main_004E31D8
#include "field/mmodel/MoveModel.h"
#include "proto/sub_004DDDF4.h"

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

extern "C" void sub_main_004E31D8(MoveModelBase *self, const Vec3 *moveDir, Vec3 *outStep, Vec3 *outDir, f32 speed, Vec3 *outZero, s32 unused_s1w, Vec3 *outVel)
{
    f32 target = ClampF(speed * 1.5f, 1.0f, 1.5f);
    { float k0 = 0.8f; { float k1 = 0.3f; sub_004DDDF4(self, moveDir, outStep, outDir, target, 0.2f, k1, k0, outZero, unused_s1w, 1, outVel);
  }}}
