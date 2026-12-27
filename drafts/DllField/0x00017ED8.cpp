//@flags: fpreg
//! DllField:0x00017ED8 sub_DllField_00017ED8
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_17ED8.h"

extern "C" FieldEvActor *sub_DllField_00000BD0(void *sys);
extern "C" s32 sub_DllField_00000BD8(void *a0);
extern "C" Unk_DllField_17ED8_Part *sub_DllField_00000BE0(FieldGameSys *sys);
extern "C" s32 sub_DllField_00000BE8(void *a0);
extern "C" void sub_DllField_00000BF0(void *aa0, Vec3 *target);
extern "C" u32 sub_DllField_00000BF8(s32 range);
extern "C" s32 sub_DllField_00090578(FieldEvActor *actor);
extern "C" f32 sub_DllField_00090548(FieldEvActor *actor);
extern "C" f32 sub_DllField_00090560(FieldEvActor *actor);

static __forceinline f32 Dot(const Vec3 &a, const Vec3 &b)
{
    Vec3 v = b;
    return ((Vec3) a).x * v.x + ((Vec3) a).y * v.y + ((Vec3) a).z * v.z;
}

static __forceinline f32 Value1(f32 y_2, f32 y_1) { f32 r = y_1 - y_2; return r; }
static __forceinline f32 Distance(Vec3 a, Vec3 b)
{
    f32 dx = a.x - b.x;
    f32 dz = a.z - b.z;
    f32 dy = Value1(b.y, a.y);
    return sqrtf(dx * dx + dy * dy + dz * dz);
}

static __forceinline bool IsMotionEnd(FieldEvActor *actor)
{
    f32 end = sub_DllField_00090560(actor);
    f32 frame = sub_DllField_00090548(actor);
    f32 gap = end - 1.0f;
    return !(gap > frame);
}

static __forceinline bool CountDown(s32 *wait)
{
    if (*wait > 0) {
        --*wait;
        return true;
    }
    return false;
}

extern "C" void sub_DllField_00017ED8(Unk_DllField_17ED8 *self)
{
    s32 motion;
    bool blocked = false;
    if (sub_DllField_00000BD0(self->m_0c) != 0) {
        if (sub_DllField_00000BD8(self->m_34->m_60->m_1c->m_28) == 0 || sub_DllField_00090578(sub_DllField_00000BD0(self->m_0c)) != 0) {
            blocked = true;
        }
        {
            Vec3Init up(0.0f, 1.0f, 0.0f);
            f32 limit = 0.959617019f;
            const Vec3 &normal = sub_DllField_00000BE0(self->m_0c)->m_20;
            if (Dot(up, normal) < limit) {
                blocked = true;
            }
        }
        if (self->m_7e0 != 1 || blocked) {
            return;
        }
        FieldEvActor *actor = sub_DllField_00000BD0(self->m_0c);
        motion = sub_DllField_00000BE8(self->m_0c);
        s32 *wait = &self->m_7dc;
        s32 h0 = (u8) (self->m_24);
        if (((u8) (self->m_24)) == 0 || (h0) == 3 || ((u8) (self->m_24)) == 12) {
            if (motion == 0) {
                s32 h1 = 0;
                if (self->m_7dc > h1) {
                    --*wait;
                } else {
                    Vec3 pos;
                    Vec3 target;
                    sub_DllField_00000BF0(self->m_34->m_100->m_aa0, &target);
                    self->vf7(&pos);
                    f32 reach = Distance(pos, target);
                    s32 h2 = h1;
                    if (reach >= 240.0f) {
                        s32 h3 = h2;
                        self->vf3(1, h3);
                    } else {
                        self->vf3(2, h1);
                    }
                    self->m_7dc = sub_DllField_00000BF8(0x5a) + 300;
                }
            } else if (motion == 1 || motion == 2) {
                if (IsMotionEnd(actor)) {
                    self->vf3(0, 0);
                }
            }
        } else if (((u8) (self->m_24)) == 9) {
            if (motion != 0xa1) {
                if (motion == 0xa2) {
                    if (IsMotionEnd(actor)) {
                        self->vf3(0, 0);
                    }
                }
            } else {
                if (self->m_7dc > 0) {
                    --*wait;
                } else {
                    self->vf3(0xa2, 0);
                    self->m_7dc = sub_DllField_00000BF8(0x5a) + 300;
                }
            }
        }
    }
}
