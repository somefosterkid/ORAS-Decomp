//! 0x004E0F40 sub_main_004E0F40
#include "field/mmodel/MoveModel.h"
#include "proto/sub_00195BC0.h"
#include "proto/sub_003EF460.h"
#include <math.h>
using field::mmodel::MoveModelBase;
extern "C" void sub_main_001484D4(Vec3 *out, const Vec3 *in);
static __forceinline void GetPos(MoveModelBase *m, Vec3 *out)
{
    if (out) {
        *out = m->vec_1c;
        if (m->unk_e8 == 1) {
            Mtx33f mtx;
            sub_003EF460(m, &mtx);
            sub_00195BC0(out, &mtx, out);
        }
    }
}
static inline float Sqrt(float x) { return sqrtf(x); }
extern "C" void sub_main_004E0F40(MoveModelBase *self, s32 unused_1, Vec3 *outPos, Vec3 *outVel, Vec3 *outBack)
{
    Vec3 v = self->vec_864;
    f32 len = Sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
    if (len > 1.0f) {
        if (outVel != 0) {
            *outVel = v;
        }
        Vec3 * arg1_0 = &v;
        sub_main_001484D4(arg1_0, &v);
        v.x *= -0.6f;
        v.y *= -0.6f;
        v.z *= -0.6f;
        if (outBack != 0) {
            *outBack = v;
        }
        if (!self->flags_04.IsOn(26)) {
            *outPos = self->vec_1c;
        } else {
            GetPos(self, outPos);
        }
    } else {
        outPos->x = 0.0f;
        outPos->y = 0.0f;
        outPos->z = 0.0f;
        if (outVel != 0) {
            outVel->x = 0.0f;
            outVel->y = 0.0f;
            outVel->z = 0.0f;
        }
        if (outBack != 0) {
            outBack->x = 0.0f;
            outBack->y = 0.0f;
            outBack->z = 0.0f;
        }
    }
}
