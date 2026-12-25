//@flags: fpregO2
//! 0x004E04B0 sub_main_004E04B0
#include "field/mmodel/MoveModel.h"
#include "main/Unk_main_data_00581C14.h"
#include "proto/sub_00195BC0.h"
#include "proto/sub_003EF460.h"
#include "proto/sub_003F3D0C.h"
#include "proto/sub_004DF91C.h"
#include <math.h>

using field::mmodel::MoveModelBase;

//! 0x004E04B0 sub_main_004E04B0
extern "C" void sub_main_004E04B0(MoveModelBase *self, const Vec3 *moveDir, Vec3 *outStep, Vec3 *outDir, Vec3 *outBack)
{
    Vec3* outDir_c61;
    Vec3 dir;
    sub_004DF91C(self, moveDir, &dir);
    outDir_c61 = outDir;
    if (outDir_c61 != 0) {
        Vec3 v = self->vec_864;
        f32 len = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
        outDir_c61->x = dir.x * len;
        outDir_c61->y = dir.y * len;
        outDir_c61->z = dir.z * len;
    }
    const f32 slowRate = 0.05f;
    f32 rate = 0.8f;
    Vec3 pos;
    if (!self->flags_04.IsOn(26)) {
        pos = self->vec_1c;
    } else {
        rate = 0.05f;
        MoveModelBase * self_in = self;
        Vec3 *p = &pos;
        *p = self_in->vec_1c;
        if (self_in->unk_e8 == 1) {
            Mtx33f rot;
            sub_003EF460(self_in, &rot);
            sub_00195BC0(p, &rot, p);
        }
    }
    sub_003F3D0C(&pos, &dir, outStep, rate, data_00581C14.m_limit8, 1.0f, 2.9e-5f);
    const f32 k = -0.6f;
    dir.x *= k;
    dir.y *= -0.6f;
    dir.z *= -0.6f;
    if (outBack != 0) {
        *outBack = dir;
    }
}
