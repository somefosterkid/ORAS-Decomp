//@flags: fpreg
//! 0x004E12DC sub_main_004E12DC
#include "field/mmodel/MoveModel.h"
#include "proto/sub_001484D4.h"
#include "proto/sub_004DEBA4.h"

using field::mmodel::MoveModelBase;

static inline Vec3 ScaleVec3(const Vec3 &v, f32 k)
{
    Vec3 r;
    r.x = v.x * k;
    r.y = v.y * k;
    r.z = v.z * k;
    return r;
}

extern "C" void sub_main_004E12DC(MoveModelBase *self, s32 unused_1, Vec3 *outDir, Vec3 *outVel, Vec3 *outStep)
{
    MoveModelBase *self_s2 = self;
    MoveModelBase *self_s = self;
    Vec3 v = self->vec_864;
    Vec3 dir;
    if (outVel != 0) {
        *outVel = v;
    }
    if (v.x * v.x + v.y * v.y + v.z * v.z > 0.0f) {
        sub_001484D4(&v.x, &v.x);
        dir = ScaleVec3(v, -1.0f);
        v = ScaleVec3(v, -2.0f);
    } else if (self->flags_04.IsOn(26)) {
        sub_004DEBA4(self_s2, &dir);
    } else {
        dir = self_s->vec_28;
    }
    if (outStep != 0) {
        *outStep = v;
    }
    *outDir = dir;
}
