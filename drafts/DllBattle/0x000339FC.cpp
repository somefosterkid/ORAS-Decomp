//! DllBattle:0x000339FC sub_DllBattle_000339FC
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_Mover_000339FC.h"

extern "C" void sub_DllBattle_0006165C(Vec3 *out, const Vec3 *in, const Vec3 *fallback);
extern "C" void sub_DllBattle_00033D48(Unk_DllBattle_MoveSystem_000339FC *self, Unk_DllBattle_Mover_000339FC *obj, Vec3 *prev);
extern "C" s32 sub_DllBattle_000338EC(Unk_DllBattle_MoveSystem_000339FC *self, Unk_DllBattle_MoveCurve_000339FC *a,
                                      Unk_DllBattle_MoveCurve_000339FC *b, s32 frame, Vec3 *out);

static __forceinline void Set(Vec3 &d, f32 x, f32 y, f32 z)
{
    d.x = x;
    d.y = y;
    d.z = z;
}
static __forceinline void Add(Vec3 &d, const Vec3 &v)
{
    d.x += v.x;
    d.y += v.y;
    d.z += v.z;
}
static __forceinline void Normalize(Vec3 &out, const Vec3 &in, const Vec3 &zero)
{
    sub_DllBattle_0006165C(&out, &in, &zero);
}

extern "C" void sub_DllBattle_000339FC(Unk_DllBattle_MoveSystem_000339FC *self, Unk_DllBattle_Mover_000339FC *obj) {
    f32 speed;
    Vec3 next = *obj->m_8->vf2();
    Vec3 prev = next;
    const Vec3 *pos;
    f32 rate;
    speed = obj->m_1C;
    f32 speed_l = speed;
    Vec3 vel;
    {
        f32 x = obj->m_10.x * speed_l;
        f32 y = obj->m_10.y * speed_l;
        f32 z = obj->m_10.z * speed_l;
        vel.x = x;
        vel.y = y;
        vel.z = z;
    }
    Add(next, vel);
    obj->m_8->vf3(next);
    switch (self->m_12C) {
    case 0:
        break;
    case 1:
        {
            Vec3 target;
            {
                f32 x = self->m_134.x;
                f32 y = self->m_134.y;
                f32 z = self->m_134.z;
                target.x = x;
                target.y = y;
                target.z = z;
            }
            if (!self->m_14C) {
                Add(target, *self->vf2());
            }
            pos = obj->m_8->vf2();
            Vec3 dir;
            {
                f32 x = target.x - pos->x;
                f32 y = target.y - pos->y;
                f32 z = target.z - pos->z;
                dir.x = x;
                dir.y = y;
                dir.z = z;
            }
            Vec3 move;
            Set(move, vel.x, vel.y, vel.z);
            switch (self->m_130) {
            case 0:
                break;
            case 1:
                dir.x = 0.0f;
                break;
            case 2:
                dir.y = 0.0f;
                break;
            case 4:
                dir.y = 0.0f;
                dir.z = 0.0f;
                break;
            case 5:
                dir.x = 0.0f;
            case 3:
                dir.z = 0.0f;
                break;
            case 6:
                dir.x = 0.0f;
                dir.y = 0.0f;
                break;
            }
            Vec3 zero = Vec3Init(0.0f, 0.0f, 0.0f);
            Normalize(dir, dir, zero);
            rate = self->m_150;
            f32 s_in_2 = rate;
            dir.x *= s_in_2;
            f32 s_in = rate;
            dir.y *= s_in;
            dir.z *= s_in;
            move.x += dir.x;
            move.y += dir.y;
            move.z += dir.z;
            obj->m_1C = sqrtf(move.y * move.y + (move.x * move.x) + move.z * move.z);
            Normalize(obj->m_10, move, zero);
            break;
        }
    }
    if (obj->m_1C != 0.0f) {
        obj->m_1C *= obj->m_20;
    }
    sub_DllBattle_00033D48(self, obj, &prev);
    Vec3 first;
    if (sub_DllBattle_000338EC(self, &self->m_184, &self->m_198, obj->m_C, &first)) {
        obj->m_8->vf10(first);
    }
    Vec3 second;
    if (sub_DllBattle_000338EC(self, &self->m_1D4, &self->m_1E8, obj->m_C, &second)) {
        obj->m_8->vf22(second);
    }
    obj->m_8->vf50();
    if (++obj->m_C > self->m_EC) {
        if (obj->m_8->m_B4) {
            obj->m_8->vf53();
        } else if (self->m_B0->m_94) {
            obj->m_4 = 0;
            obj->m_8->vf49();
            delete obj->m_8;
            obj->m_8 = 0;
        }
    }
}
