//@flags: fpregNoai
//! DllSparring:0x00016128 sub_DllSparring_00016128
#include "DllSparring/SparringOrbit.h"
#include <math.h>

static __forceinline void VecScale(f32 k, Vec3 &v) { v.x *= k; v.y *= k; v.z *= k; }
static __forceinline Vec3 Sub(const Vec3 &a, const Vec3 &b)
{
    Vec3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static __forceinline f32 Length(const Vec3 &v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline f32 DistanceV(const Vec3 &a, const Vec3 &b) { return Length(Sub(a, b)); }
static __forceinline f32 Distance(Vec3 a, const Vec3 &b)
{
    f32 x = a.x - b.x;
    f32 y = a.y - b.y;
    f32 z = a.z - b.z;
    return sqrtf(x * x + y * y + z * z);
}
static __forceinline bool IsHit(s8 hit) { return hit != 0; }

static __forceinline void HitTarget(SparringOrbit *self, SparringOrbitTarget *target)
{
    target->m_hitPosition = self->m_position;
    self->m_step = target->m_shrinkShot ? 3 : 2;
    VecScale(0.0f, self->m_speed);
    self->m_positionFrom = self->GetPosition();
    self->m_blend = 0.0f;
    self->m_wait = 30;
    self->m_scaleFrom = self->m_scale;
}

extern "C" s32 sub_DllSparring_00016128(SparringOrbit *self, SparringShotArg *arg)
{
    s32 result = 0;
    SparringOrbitTarget *target = arg->m_target;
    switch (self->m_step) {
    case 0:
        self->vf38(1);
        self->m_step++;
    case 1:
        {
            SparringShotActor *actor = 0;
            const Vec3 &at = self->m_position;
            {
                s8 hit = 0;
                f32 radius = self->m_radius;
                for (s32 i = 0; i < 5; i++) {
                    if (sub_DllSparring_0000AEC4(target->m_actors, 0, i)) {
                        actor = sub_DllSparring_0000A828(target->m_actors, 0, i);
                        Vec3Ret pos = actor->GetPosition();
                        if (target->m_radius + radius > Distance(at, pos)) {
                            hit = target->m_hit = 1;
                        }
                    }
                }
                self->m_target = actor;
                if (--self->m_life < 0 || hit) {
                    if (!hit) {
                        result = 2;
                        self->m_effect = -1;
                    } else {
                        target->m_damage += self->m_damage;
                        SparringOrbit * h2 = self;
                        target->m_hitPosition = h2->m_position;
                        self->m_step = target->m_shrinkShot ? 3 : 2;
                        VecScale(0.0f, self->m_speed);
                        self->m_positionFrom = self->GetPosition();
                        self->m_blend = 0.0f;
                        self->m_wait = 30;
                        self->m_scaleFrom = self->m_scale;
                    }
                    self->vf46();
                }
            }
            break;
        }
    case 2:
    case 3:
        u32 h0 = self->m_step;
        u32 h1 = h0;
        if (sub_DllSparring_000092CC(self, h1 == 3)) {
            result = 2;
            self->m_effect = -1;
        }
        break;
    }
    return result;
}
