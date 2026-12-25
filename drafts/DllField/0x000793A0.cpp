//@flags: fpreg
//! DllField:0x000793A0 sub_DllField_000793A0
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_000793A0.h"

extern "C" void sub_DllField_00004018(Unk_DllField_000793A0_Target *target, Vec3 *pos, f32 *scale);
extern "C" void sub_DllField_00004120(Unk_DllField_000793A0_Camera *camera, s32 arg1);
extern "C" void sub_DllField_00004128(Unk_DllField_000793A0_Camera *camera, s32 arg1);
extern "C" void sub_DllField_00004130(Unk_DllField_000793A0_Camera *camera, const Vec3 *pos, const Vec3 *offset, f32 scale);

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

static __forceinline void Part1(Unk_DllField_000793A0_Self *obj1, f32 scale_1, Unk_DllField_000793A0_Flags *obj2) { obj1 -> m_1EC = scale_1 ; obj2 -> m_1434 = 1 ; }
extern "C" void sub_DllField_000793A0(Unk_DllField_000793A0_Self *self, Unk_DllField_000793A0_Target *target)
{
    Unk_DllField_000793A0_Camera *camera = self->m_60->m_1C->m_20;
    f32 scale;
    Vec3 pos;
    Vec3 offset;
    pos.Set(0.0f, 0.0f, 0.0f);
    offset.Set(0.0f, 0.0f, 0.0f);
    scale = 0.94f;
    DefaultPos(&pos, self);
    bool tracked = false;
    if (target != 0) {
        if (target->m_40 != 0) {
            sub_DllField_00004018(target, &pos, &scale);
            if (!(scale > 0.0f)) {
                AdjustScale(&scale, 0.65f, 0.73f);
                DefaultPos(&pos, self);
            }
            tracked = true;
        }
        sub_DllField_00004120(camera, 8);
    } else {
        s32 val = 8;
        sub_DllField_00004128(camera, val);
    }
    {
        
        offset = Vec3Init(self->m_140.x - pos.x, self->m_140.y - pos.y, self->m_140.z - pos.z);
    }
    Unk_DllField_000793A0_Camera * camera_in = camera;
    if (tracked) {
        Vec3 whole;
        whole.Set((f32)(s32)offset.x, (f32)(s32)offset.y, (f32)(s32)offset.z);
        if (!IsSame(whole, self->m_1E0) || self->m_1EC != scale) {
            self->m_1E0 = whole;
            
            Part1(self, scale, self->m_100);
        }
    }
    sub_DllField_00004130(camera_in, &pos, &offset, scale);
}
