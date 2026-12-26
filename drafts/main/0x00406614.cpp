//@flags: fpreg
//! 0x00406614 sub_main_00406614
#include "types.h"
#include <math.h>
#include "MathTypes.h"
#include "RemovedCall.h"
#include "main/Unk_main_AimSpring_0040626C.h"
#include "main/Unk_sub_main_00406614.h"

typedef Unk_main_AimSpring_0040626C AimSpring;
typedef Unk_main_AimOwner_0040626C AimOwner;
typedef Unk_main_AimVec_0040626C AimVec;
typedef Unk_main_AimRate_0040626C AimRate;

extern "C" void sub_main_00195BF8(Mtx34 *out, const Mtx34 *a, const Mtx34 *b);
extern "C" Vec3 *sub_main_001452D4(Vec3 *out, const Mtx34 *m, const Vec3 *v);
extern "C" void sub_main_00406064(AimSpring *self, AimOwner *owner, const Mtx34 *mtx, const Vec3 *pos, const Vec3 *from, const AimRate *rate);
extern "C" void sub_main_0040626C(AimSpring *self, s32 index, const Vec3 *pos, const Vec3 *from, const AimRate *rate);
extern "C" void sub_main_004063C0(AimSpring *self, Vec3 *out, const Vec3 *pos, const Vec3 *from);


static __forceinline AimVec * Scale(AimVec *out, f32 s, const AimVec *a)
{
    out->x = a->x * s;
    out->y = a->y * s;
    out->z = a->z * s;
    return out;
}
static __forceinline AimVec * Sub(AimVec *const &out, const AimVec *a, const AimVec *const &b)
{
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
    return out;
}
static __forceinline AimVec * Add(AimVec *out, const AimVec *a, const AimVec *b)
{
    AimVec *out_s = out;
    out->x = a->x + b->x;
    out_s->y = a->y + b->y;
    out_s->z = a->z + b->z;
    return out_s;
}
// keeps a velocity at or below max
static __forceinline void ClampVelocity(AimSpring *self, s32 index, f32 max)
{
    f32 sq = self->m_60[index].SquareLen();
    if (max * max < sq) {
        Scale(&self->m_60[index], max / sqrtf(sq), &self->m_60[index]);
    }
}

static __forceinline bool Ask1(const f32 t) {
    if (!(t > 0.0f)) {
        return true;
    }
    return false;
}

extern "C" void sub_main_00406614(AimSpring *self, AimOwner *owner, const AimRate *rate) {
    Unk_Self_00406614 *self_t = (Unk_Self_00406614 *)self;
    Unk_Owner_00406614 *owner_t = (Unk_Owner_00406614 *)owner;
    f32 s;
    const f32 t = rate->m_0;
    Mtx34 mtx;
    sub_main_00195BF8(&mtx, &owner_t->m_4->m_4C[self_t->m_C], &self_t->m_14);
    AimVec pos;
    pos.x = mtx.m[0][3];
    pos.y = mtx.m[1][3];
    pos.z = mtx.m[2][3];
    AimVec from;
    sub_main_001452D4(&from, &mtx, &self->m_44);
    if (Ask1(t)) {
        sub_main_00406064(self, owner, &mtx, &pos, &from, rate);
        return;
    }
    sub_main_004063C0(self, &self->m_54, &pos, &from);
    if (self->m_0->m_0 > 0.0f) {
        {
            AimVec d = self->m_60[0] * (self->m_0->m_4 * t);
            self->m_60[0] -= d;
        }
        {
            s = self->m_0->m_0 * self->m_50;
            const AimVec &d = (rate->m_1C + self->m_84 + self->m_90) * s;
            Add(&self->m_60[0], &self->m_60[0], &d);
        }
        sub_main_0040626C(self, 0, &pos, &from, rate);
    }
    if (self->m_0->m_8 > 0.0f) {
        AimVec *velocity = self->m_60;
        {
            AimVec d = velocity[1] * (self->m_0->m_C * t);
            Sub(&velocity[1], &velocity[1], &d);
        }
        AimVec target;
        if (!self->m_0->m_14) {
            target = from;
        } else {
            sub_removed(0, 0, 0);
        }
        {
            s = self->m_0->m_8 * t;
            AimVec d;
            Sub(&d, &target, &self->m_54);
            Scale(&d, s, &d);
            Add(&self->m_60[1], &self->m_60[1], &d);
        }
        if (self->m_0->m_10 > 0.0f) {
            ClampVelocity(self, 1, self->m_0->m_10);
        }
        sub_main_0040626C(self, 1, &pos, &from, rate);
    }
    sub_main_00406064(self, owner, &mtx, &pos, &from, rate);
    self->m_78 = rate->m_1C;
}
