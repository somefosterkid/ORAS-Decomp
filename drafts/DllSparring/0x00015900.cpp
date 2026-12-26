//@flags: fpreg
//! DllSparring:0x00015900 sub_DllSparring_00015900
#include "DllSparring/SparringOrbit.h"
#include <math.h>

static __forceinline void VecScale(Vec3 &v, f32 k) { v.x *= k; v.y *= k; v.z *= k; }
static __forceinline Vec3 Sub(const Vec3 &a, const Vec3 &b)
{
    Vec3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static __forceinline f32 Length(const Vec3 &v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline f32 DistanceV(Vec3 a, const Vec3 &b) { return Length(Sub(a, b)); }
static __forceinline f32 Distance(const Vec3 &a, const Vec3 &b)
{
    f32 x = a.x - b.x;
    f32 y = a.y - b.y;
    f32 z = a.z - b.z;
    return sqrtf(x * x + y * y + z * z);
}
static __forceinline bool IsHit(s8 hit) { return hit != 0; }

extern "C" f32 sub_DllSparring_00000418(f32 base, f32 exponent);
static __forceinline Vec3 Scaled(const Vec3 &v, f32 k) { Vec3 r; r.x = v.x * k; r.y = v.y * k; r.z = v.z * k; return r; }
static __forceinline Vec3 Normalized(const Vec3 &v) { return Scaled(v, 1.0f / Length(v)); }
static __forceinline void Shift(Vec3 &p, const Vec3 &d) { f32 x = p.x + d.x; f32 y = p.y + d.y; f32 z = p.z + d.z; p.x = x; p.y = y; p.z = z; }
static __forceinline void SubTo(Vec3 &r, const Vec3 &a, const Vec3 &b) { r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; }
static __forceinline void NormTo(Vec3 &r, const Vec3 &v) { f32 k = 1.0f / Length(v); r.x = v.x * k; r.y = v.y * k; r.z = v.z * k; }
static __forceinline void ScaleTo(Vec3 &r, const Vec3 &v, f32 k) { r.x = v.x * k; r.y = v.y * k; r.z = v.z * k; }

static __forceinline void HitTarget(SparringOrbit *self, SparringOrbitTarget *target)
{
    target->m_hitPosition = self->m_position;
    self->m_step = target->m_shrinkShot ? 3 : 2;
    VecScale(self->m_speed, 0.0f);
    self->m_positionFrom = self->GetPosition();
    self->m_blend = 0.0f;
    self->m_wait = 30;
    self->m_scaleFrom = self->m_scale;
}

extern "C" s32 sub_DllSparring_00015900(SparringOrbit *self, SparringShotArg *arg)
{
    s32 result = 0;
    {
        SparringOrbitTarget *target = arg->m_target;
        switch (self->m_step) {
        case 0:
            self->vf38(1);
            self->m_step++;
        case 1:
            {
                sub_DllSparring_000155EC(self, target);
                const SparringOrbitParam *param = self->m_state.m_param;
                SparringShotActor *actor = 0;
                f32 a = param->m_extentX;
                f32 b = param->m_extentY;
                f32 c = param->m_extentZ;
                s8 hit = 0;
                for (s32 i = 0; i < 5; i++) {
                    if (sub_DllSparring_0000AEC4(target->m_actors, 0, i)) {
                        {
                            SparringShotActor * rc = sub_DllSparring_0000A828(target->m_actors, 0, i);
                            SparringShotActor * h0 = rc;
actor = h0;
                        }
                        Vec3Ret pos = actor->GetPosition();
                        Vec3 dir = Sub(self->m_position, pos);
                        f32 radius = target->m_radius;
                        Shift(pos, Scaled(Normalized(dir), radius));
                        f32 x = sub_DllSparring_00000418(pos.x - self->m_position.x, 2.0f);
                        f32 y = sub_DllSparring_00000418(pos.y - self->m_position.y, 2.0f);
                        f32 z = sub_DllSparring_00000418(pos.z - self->m_position.z, 2.0f);
                        if (x / sub_DllSparring_00000418(a, 2.0f) + y / sub_DllSparring_00000418(b, 2.0f) + z / sub_DllSparring_00000418(c, 2.0f) <= 1.0f) {
                            hit = 1;
                            target->m_hit = hit;
                        }
                    }
                }
                self->m_target = actor;
                if (DistanceV(self->m_state.m_eye, self->m_state.m_start) >= 300.0f || hit) {
                    if (hit) {
                        target->m_damage += self->m_damage * param->m_damage;
                        target->m_hitPosition = self->m_position;
                        self->m_step = target->m_shrinkShot ? 3 : 2;
                        VecScale(self->m_speed, 0.0f);
                        Vec3Ret from = self->GetPosition();
                        self->m_positionFrom = from;
                        self->m_blend = 0.0f;
                        self->m_wait = 30;
                        self->m_scaleFrom = self->m_scale;
                    } else {
                        result = 2;
                        self->m_effect = -1;
                    }
                    self->vf46();
                }
                break;
            }
        case 2:
        case 3:
            if (sub_DllSparring_000092CC(self, self->m_step == 3)) {
                result = 2;
                self->m_effect = -1;
            }
            break;
        }
    }
    return result;
}
