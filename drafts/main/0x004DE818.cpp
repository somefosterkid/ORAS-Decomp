//! 0x004DE818 sub_main_004DE818
#include "field/mmodel/MoveModel.h"
#include "proto/sub_00195BC0.h"
#include "proto/sub_003EF460.h"
#include "proto/sub_003F3A80.h"

using field::mmodel::MoveModelBase;

static __forceinline Vec3 *AddTo(Vec3 *o, const Vec3 *a, const Vec3 *b)
{
    f32 x = a->x + b->x;
    f32 y = a->y + b->y;
    f32 z = a->z + b->z;
    o->x = x;
    Vec3 *o_in1 = o;
    o_in1->y = y;
    o_in1->z = z;
    return o_in1;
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

extern "C" void sub_main_004DE818(MoveModelBase *self, Vec3 *out)
{
    if (out == 0) {
        return;
    }
    Vec3 pos;
    GetPos(self, &pos);
    Vec3 v;
    sub_003F3A80(&v, self->unk_150, self->unk_151, &pos);
    v.x += self->unk_890;
    v.y += self->unk_891;
    v.z += self->unk_892;
    Vec3 t;
    AddTo(&t, &self->vec_138, &self->vec_12c);
    AddTo(&t, &t, &self->vec_120);
    AddTo(out, &t, &v);
}
