//@flags: fpreg
//~ 0x00406460 sub_main_00406460
#include "types.h"
#include <math.h>
#include "MathTypes.h"
#include "main/Unk_main_AimSpring_0040626C.h"
#include "proto/sub_00196048.h"

typedef Unk_main_AimSpring_0040626C AimSpring;
typedef Unk_main_AimOwner_0040626C AimOwner;
typedef Unk_main_AimParam_0040626C AimParam;

extern "C" void sub_main_00195BF8(Mtx34 *out, const Mtx34 *a, const Mtx34 *b);
extern "C" void sub_main_003F02AC(Vec3 *out, const Vec3 *pos, const Mtx34 *mtx);

static __forceinline f32 Length(const Vec3 &p)
{
    f32 sq = p.x * p.x + p.y * p.y + p.z * p.z;
    return sqrtf(sq);
}
static __forceinline Mtx33f *ToMtx33(Mtx33f *out, const Mtx34 *m)
{
    sub_00196048(out, m);
    return out;
}
static __forceinline void MtxSet(Mtx34 *out, const Mtx33f *r, const Vec3 *t) {
    out->m[0][0] = r->m[0][0];
    out->m[0][1] = r->m[0][1];
    out->m[0][2] = r->m[0][2];
    out->m[0][3] = t->x;
    out->m[1][0] = r->m[1][0];
    out->m[1][1] = r->m[1][1];
    out->m[1][2] = r->m[1][2];
    out->m[1][3] = t->y;
    out->m[2][0] = r->m[2][0];
    out->m[2][1] = r->m[2][1];
    out->m[2][2] = r->m[2][2];
    out->m[2][3] = t->z;
}
static __forceinline void Transpose(Mtx33f *out, const Mtx33f *p)
{
    out->m[0][0] = p->m[0][0];
    f32 a01 = p->m[0][1];
    f32 a02 = p->m[0][2];
    out->m[1][1] = p->m[1][1];
    out->m[2][2] = p->m[2][2];
    f32 a12 = p->m[1][2];
    out->m[0][1] = p->m[1][0];
    out->m[0][2] = p->m[2][0];
    out->m[1][2] = p->m[2][1];
    out->m[1][0] = a01;
    out->m[2][0] = a02;
    out->m[2][1] = a12;
}
static __forceinline Mtx34 *InverseRigid(Mtx34 *out, const Mtx34 *m)
{
    Mtx33f r;
    ToMtx33(&r, m);
    Transpose(&r, &r);
    Vec3 t;
    t.Set(-r.m[0][0] * m->m[0][3] - r.m[0][1] * m->m[1][3] - r.m[0][2] * m->m[2][3],
          -r.m[1][0] * m->m[0][3] - r.m[1][1] * m->m[1][3] - r.m[1][2] * m->m[2][3],
          -r.m[2][0] * m->m[0][3] - r.m[2][1] * m->m[1][3] - r.m[2][2] * m->m[2][3]);
    MtxSet(out, &r, &t);
    return out;
}
extern "C" void sub_main_00406460(AimSpring *self, AimOwner *owner, s32 joint, s32 parent, s32 target, const AimParam *param)
{
    self->m_0 = param;
    self->m_4 = param->m_0 >= 0.0f;
    self->m_8 = joint;
    self->m_C = parent;
    const Mtx34 *mats = owner->m_4->m_4C; const Mtx34 *ma = &mats[joint]; const Mtx34 *mb = &mats[parent];  // needed for the match
    Mtx34 inv;
    InverseRigid(&inv, mb); sub_main_00195BF8(&self->m_14, &inv, ma);
    const Mtx34 *mc = &owner->m_4->m_4C[target];
    self->m_54.x = mc->m[0][3];
    self->m_54.y = mc->m[1][3];
    self->m_54.z = mc->m[2][3];
    sub_main_003F02AC(&self->m_44, &self->m_54, ma);
    self->m_10 = Length(self->m_44);
}
