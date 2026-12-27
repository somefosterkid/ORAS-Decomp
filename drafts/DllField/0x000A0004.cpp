//! DllField:0x000A0004 sub_DllField_000A0004
#include "types.h"
#include "DllField/Unk_DllField_0009224C.h"
#include "DllField/Unk_DllField_ViewCheck_000A0004.h"
extern "C" void sub_DllField_00000BF0(Unk_DllField_ViewSource_000A0004 *src, Unk_DllField_0009224C *out);
extern "C" void sub_DllField_00001848(Unk_DllField_ViewSource_000A0004 *src, Unk_DllField_0009224C *out);
extern "C" s32 sub_DllField_00001D90(s32 a0);


static __forceinline void SubAssign(Unk_DllField_0009224C &a, const Unk_DllField_0009224C &b)
{
    f32 x = a.x - b.x;
    f32 y = a.y - b.y;
    f32 z = a.z - b.z;
    a.x = x;
    a.y = y;
    a.z = z;
}

static __forceinline f32 DistanceSq(const Unk_DllField_0009224C &a, const Unk_DllField_0009224C &b)
{
    f32 y = a.y - b.y;
    f32 x = a.x - b.x;
    f32 z = a.z - b.z;
    return x * x + y * y + z * z;
}

static __forceinline f32 Dot(const Unk_DllField_0009224C &a, const Unk_DllField_0009224C &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

extern "C" s8 sub_DllField_000A0004(Unk_DllField_ViewCheck_000A0004 *self, Unk_DllField_ViewSource_000A0004 *source,
                                    Unk_DllField_ViewModeRef_000A0004 *mode)
{
    Unk_DllField_ViewSource_000A0004 *source_c;
    Unk_DllField_ViewModeRef_000A0004 *mode_c = mode;
    source_c = source;
    Unk_DllField_ViewModeRef_000A0004 * mode_l = mode_c;
    Unk_DllField_ViewSource_000A0004 *view = source_c->m_94;
    if (view == 0) {
        view = source_c;
    }
    Unk_DllField_0009224C pos;
    Unk_DllField_0009224C dir;
    sub_DllField_00000BF0(view, &pos);
    sub_DllField_00001848(view, &dir);
    SubAssign(dir, pos);
    sub_DllField_0009224C(&dir, &dir);
    s32 ret = sub_DllField_00001D90(mode_l->m_00->m_F4);
    s8 moved = 1;
    if (ret == 0) {
        if (!(DistanceSq(pos, self->m_04) < 324.0f)) {
            self->m_00 = moved;
        } else if (Dot(dir, self->m_10) > 0.8f) {
            moved = 0;
            self->m_00 = moved;
        } else {
            self->m_00 = moved;
        }
    } else {
        self->m_00 = moved;
    }
    if (moved) {
        self->m_04 = pos;
        self->m_10 = dir;
    }
    return self->m_00;
}
