//@flags: fpreg
//! DllField:0x000793A0 sub_DllField_000793A0
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_000793A0.h"

extern "C" void sub_DllField_00004018(Unk_DllField_000793A0_Target *target, Vec3 *pos, f32 *scale, Vec3 *extra);
extern "C" void sub_DllField_00004120(Unk_DllField_000793A0_Camera *camera, s32 value);
extern "C" void sub_DllField_00004128(Unk_DllField_000793A0_Camera *camera, s32 value);
extern "C" void sub_DllField_00004130(Unk_DllField_000793A0_Camera *camera, Vec3 *pos, Vec3 *offset, f32 scale);

static __forceinline bool IsSame(const Vec3 &a, const Vec3 &b)
{
    return a.x == b.x && a.y == b.y && a.z == b.z;
}

static __forceinline void DefaultPos(Vec3 *pos, const Unk_DllField_000793A0_Self *self)
{
    *pos = self->m_140;
    pos->y = 2753.20947f;
    pos->z += 100.0f;
}

static __forceinline void AdjustScale(f32 *scale, const f32 low, const f32 high)
{
    f32 value = *scale;
    if (-value >= 0.1f) {
        *scale = high;
    } else {
        *scale = low + value * (high - low) * -10.0f;
    }
}

static __forceinline void Part1(Unk_DllField_000793A0_Self *obj1, f32 scale_1, Unk_DllField_000793A0_Flags *obj2)
{
    obj1->m_1EC = scale_1;
    obj2->m_1434 = 1;
}

static __forceinline void Step1(Unk_DllField_000793A0_Self *self, Unk_DllField_000793A0_Target *target, f32 &scale, Vec3 &pos) {
    sub_DllField_00004018(target, &pos, &scale, &pos);
            if (!(scale > 0.0f)) {
                AdjustScale(&scale, 0.65f, 0.73f);
                DefaultPos(&pos, self);
            }
}
extern "C" void sub_DllField_000793A0(Unk_DllField_000793A0_Self *self, Unk_DllField_000793A0_Target *target)
{
    
    Unk_DllField_000793A0_Self * self_self = self;
    Unk_DllField_000793A0_Owner * h2 = self_self->m_60;
    Unk_DllField_000793A0_Camera *camera = h2->m_1C->m_20;
    
    Vec3 pos;
    Vec3 offset;
    pos.Set(0.0f, 0.0f, 0.0f);
    f32 h6 = 0.0f;
    offset.Set(0.0f, 0.0f, h6);
    f32 h0 = self_self->m_140.z;
    f32 scale = 0.94f;
    DefaultPos(&pos, self_self);
    bool tracked = false;
    if (target != 0) {
        if (target->m_40 != 0) {
            Unk_DllField_000793A0_Self *self_in1 = self;
            Step1(self_in1, target, scale, pos);
            tracked = true;
        }
        sub_DllField_00004120(camera, 8);
    } else {
        s32 val = 8;
        sub_DllField_00004128(camera, val);
    }
    offset.x = self_self->m_140.x - pos.x;
    f32 h7 = pos.y;
    f32 h1 = pos.z;
    offset.y = self_self->m_140.y - h7;
    offset.z = h0 - h1;
    Unk_DllField_000793A0_Camera *camera_in = camera;
    if (tracked) {
        f32 h4 = offset.x;
        s32 h5 = (s32)offset.y;
        f32 h3 = offset.z;
        Vec3 whole;
        { f32 ld0 = (f32)(s32)h3; whole.Set((f32)(s32)h4, (f32)h5, ld0);
         }if (!IsSame(whole, self_self->m_1E0) || self_self->m_1EC != scale) {
            Unk_DllField_000793A0_Flags * v_100 = self_self->m_100;
            self_self->m_1E0 = whole;
            Part1(self_self, scale, v_100);
        }
    }
    Vec3 * arg1_2 = &offset;
    sub_DllField_00004130(camera_in, &pos, arg1_2, scale);
}
