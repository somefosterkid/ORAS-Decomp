//! 0x004E065C sub_main_004E065C
#include "field/mmodel/MoveModel.h"
#include "proto/sub_001484D4.h"
#include "proto/sub_00195BC0.h"
#include "proto/sub_003EF460.h"
#include <math.h>

using field::mmodel::MoveModelBase;

static __forceinline f32 Length(const Vec3 &v)
{
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}

static __forceinline void NormalizeSelf(Vec3 *v)
{
    f32 *p = &v->x;
    sub_001484D4(p, p);
}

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

extern "C" void sub_main_004E065C(MoveModelBase *self, s32 unused_1, Vec3 *outPos, Vec3 *outDir, Vec3 *outBack)
{
    Vec3 *outPos_s = outPos;
    Vec3 *outDir_s = outDir;
    Vec3 v = self->vec_864;
    if (Length(v) > 1.0f) {
        if (outDir != 0) {
            *outDir = v;
        }
        NormalizeSelf(&v);
        v.x = -v.x;
        v.y = -v.y;
        v.z = -v.z;
        if (outBack != 0) {
            *outBack = v;
        }
        Vec3 pos;
        if (!self->flags_04.IsOn(26)) {
            pos = self->vec_1c;
        } else {
            GetPos(self, &pos);
        }
        *outPos = pos;
    } else {
        outPos->x = 0.0f;
        outPos->y = 0.0f;
        outPos_s->z = 0.0f;
        if (outDir != 0) {
            outDir_s->x = 0.0f;
            outDir_s->y = 0.0f;
            outDir_s->z = 0.0f;
        }
        if (outBack != 0) {
            outBack->x = 0.0f;
            f32 h0 = 0.0f;
            outBack->y = 0.0f;
            outBack->z = h0;
        }
    }
}
