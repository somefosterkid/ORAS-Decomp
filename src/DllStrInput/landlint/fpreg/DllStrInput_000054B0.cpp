//@flags: fpreg
//! DllStrInput:0x000054B0 sub_DllStrInput_000054B0
#include "types.h"
#include "Vec3.h"
#include "Vec2f.h"
#include "DllStrInput/StrInputHelpers.h"
extern "C" void sub_DllStrInput_000004B0(void *lyt, s32 group, s32 anim, const Vec2f *scale);
extern "C" void sub_DllStrInput_000054B0(StrInputBufA *a, s32 group, s32 anim, u16 count, s32 pending)
{
    if (pending != 0) {
        Vec2f scale;
        Vec3 pos;
        scale.y = 1.0f;
        scale.x = 1.0f;
        scale.x *= (f32)(u32)pending;
        sub_DllStrInput_000004B0(a->m_4, group, anim, &scale);
        sub_DllStrInput_000001B8(&pos, a->m_4, group, anim);
        pos.x = (f32)(u32)count * 18.0f + -90.0f + (f32)(u32)(pending - 1) * 18.0f * 0.5f;
        sub_DllStrInput_000001C0(a->m_4, group, anim, &pos);
        sub_DllStrInput_000001B0(a->m_4, group, anim, 1);
    } else {
        sub_DllStrInput_000001B0(a->m_4, group, anim, 0);
    }
}
