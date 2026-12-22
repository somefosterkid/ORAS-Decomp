//@flags: fpreg
//! 0x004E32B0 sub_main_004E32B0
#include "field/mmodel/MoveModel.h"
#include "proto/sub_004DDDF4.h"

using field::mmodel::MoveModelBase;

//! 0x004E32B0 sub_main_004E32B0
extern "C" void sub_main_004E32B0(MoveModelBase *self, const Vec3 *moveDir, Vec3 *outStep, Vec3 *outDir, Vec3 *outZero, s32 unused_s1w, Vec3 *outVel)
{
    float k73 = 4.5f;
    f32 limit = 0.8f;
    const Vec3*moveDir_c = moveDir;
    f32 rate = 0.3f;
    if (self->flags_04.IsOn(26)) {
        limit = 1.0f;
        rate = 0.05f;
    }
    { float k0 = k73; sub_004DDDF4(self, moveDir_c, outStep, outDir, k0, 0.2f, rate, limit, outZero, unused_s1w, 1, outVel);
 }}
