//! 0x004E1EE8 sub_main_004E1EE8
#include "field/mmodel/MoveModel.h"
#include "main/Unk_main_data_00581C14.h"
#include "proto/sub_001484D4.h"
#include "proto/sub_00195BC0.h"
#include "proto/sub_003EF460.h"
#include "proto/sub_003F3D0C.h"
#include "proto/sub_004DEBA4.h"

using field::mmodel::MoveModelBase;

static inline bool LongerThan(const Vec3 &v, f32 limit)
{
    return v.x * v.x + v.y * v.y + v.z * v.z > limit;
}

extern "C" void sub_main_004E1EE8(MoveModelBase *self, s32 unused_1, Vec3 *outStep, Vec3 *outDir, Vec3 *outBack)
{
    f32 h0_0 = 0.8f;
    Vec3 v = self->vec_864;
    Vec3 twinVec[2];
    if (LongerThan(v, 0.8f)) {
        twinVec[0] = v;
        f32 * h1 = &twinVec[0].x;
        sub_001484D4(h1, h1);
    } else if (!(!self->flags_04.IsOn(26))) {
        sub_004DEBA4(self, &twinVec[0]);
    } else {
        Unk_Vec3f h0_1 = self->vec_28;
        twinVec[0] = h0_1;
    }
    if (outDir != 0) {
        Vec3 h0_0 = v;
        *outDir = h0_0;
    }
    if (!self->flags_04.IsOn(26)) {
        twinVec[1] = self->vec_1c;
    } else {
        MoveModelBase * self_c = self;
        Vec3 *p = &twinVec[1];
        self = self_c;
        *p = self->vec_1c;
        if (self_c->unk_e8 == 1) {
            Mtx33f rot;
            sub_003EF460(self_c, &rot);
            sub_00195BC0(p, &rot, p);
        }
    }
    sub_003F3D0C(&twinVec[1], &twinVec[0], outStep, h0_0, data_00581C14.m_limit8, 1.0f, 2.9e-5f);
    twinVec[0].x *= -0.8f;
    twinVec[0].y *= -0.8f;
    twinVec[0].z *= -0.8f;
    Vec3 * h0_1 = outBack;
    if (h0_1 != 0) {
        *outBack = twinVec[0];
    }
}
