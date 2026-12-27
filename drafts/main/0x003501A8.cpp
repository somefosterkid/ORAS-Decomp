//@flags: fpreg
//! 0x003501A8 sub_main_003501A8
#include "types.h"
#include "main/Unk_main_003501A8.h"

static __forceinline Vec3 Scale(const Vec3 &v, f32 s)
{
    Vec3 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}

static __forceinline Vec3 Add(const Vec3 &a, const Vec3 &b)
{
    Vec3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}

static __forceinline void Lerp(Vec3 *out, const Vec3 &from, const Vec3 &to, f32 t)
{
    *out = Add(Scale(to, t), Scale(from, 1.0f - t));
}

extern "C" void sub_main_003501A8(Unk_main_003501A8 *self)
{
    Unk_main_003501A8 * self_in;
    for (u32 i = 0; i < self->m_slideCount; i++) {
        if (!(!self->m_slides[i].m_1)) {
            continue;
        }
        const Unk_main_003501A8_Slide &slide = self->m_slides[i];
        if (!slide.m_active) {
            continue;
        }
        self_in = self;
        Vec3 *position = slide.m_position;
        const Vec3 &start = slide.m_start;
        const Vec3 &target = self_in->m_targets[self_in->m_slides[i].m_target];
        s32 h1_0 = slide.m_frame;
        f32 rate = self->m_ease(h1_0, self->m_frameCount);
        *position = Add(Scale(target, rate), Scale(start, 1.0f - rate));
        Unk_main_003501A8 * h0 = self;
        h0->m_slides[i].m_frame++;
        if (self->m_slides[i].m_frame > self->m_frameCount) {
            self->m_slides[i].m_active = false;
        }
    }
}
