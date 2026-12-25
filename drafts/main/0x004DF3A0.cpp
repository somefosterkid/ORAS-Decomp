//@flags: fpreg
//! 0x004DF3A0 sub_main_004DF3A0
#include "field/mmodel/MoveModel.h"
#include "proto/sub_004DDDF4.h"
#include <math.h>

using field::mmodel::MoveModelBase;

static void sub_main_004DF3A0_body(MoveModelBase *self, const Vec3 *moveDir, Vec3 *outStep, Vec3 *outDir, Vec3 *outZero, s32 k0) {
    MoveModelBase *self_s = self;
    Vec3 *vel = 0;
    Vec3 v = self->vec_864;
    f32 len = sqrtf(v.y * v.y + (v.x * v.x) + v.z * v.z);
    f32 bound;
    {
        u8 mode = self->unk_59;
        if (mode == 9) {
            bound = 9.0f;
        } else if (mode == 13) {
            bound = 5.4f;
        } else if (mode >= 11 && mode <= 14) {
            bound = 3.5f;
        } else {
            bound = 5.0f;
        }
    }
    if (len > bound) {
        len = bound;
    }
    if (len < 1.0f) {
        len = 1.0f;
    }
    sub_004DDDF4(self_s, moveDir, outStep, outDir, len, 1.0f, 0.3f, 0.8f, outZero, k0, 0, vel);
}

extern "C" void sub_main_004DF3A0(MoveModelBase *self, const Vec3 *moveDir, Vec3 *outStep, Vec3 *outDir, Vec3 *outZero) {
  Vec3 *outStep_c = outStep;
  MoveModelBase * self_l = self;
  Vec3 * outStep_l = outStep_c;
  Vec3 * outDir_l = outDir;
  Vec3 * outZero_l = outZero;
    const Vec3 *moveDir_c = moveDir;
    sub_main_004DF3A0_body(self_l, moveDir_c, outStep_l, outDir_l, outZero_l, 0);
}
