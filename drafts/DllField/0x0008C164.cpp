//! DllField:0x0008C164 sub_DllField_0008C164
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_FollowView.h"
#include "DllField/Unk_DllField_this_0008C164.h"

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" f32 sub_DllField_00000FD0(f32 value, f32 lo, f32 hi);
extern "C" void sub_DllField_0008CC9C(Unk_DllField_flow_0008C0BC_A0 *self, f32 *pWidth, f32 *pHeight, const Vec3 *pTarget, f32 time, const Unk_DllField_FollowView *view, s32 isReset);
extern "C" Vec3Ret sub_DllField_0008D2AC(const Vec3 &a, const Vec3 &b, f32 t);
extern "C" void sub_DllField_0008D340(Unk_DllField_flow_0008C0BC_A0 *self, const Vec3 *pTarget, const Unk_DllField_FollowView *view, s32 isReset, f32 width, f32 time);

static __forceinline const Unk_DllField_FollowView *View(const Unk_DllField_this_0008C164 *self)
{
    return reinterpret_cast<const Unk_DllField_FollowView *>(&self->m_4);
}

extern "C" void sub_DllField_0008C164(Unk_DllField_this_0008C164 *self, s32 isReset, const Vec3 *pTarget, s32 isDirect, f32 time)
{
    s32 h0 = isReset;
    s32 isReset_in = h0;
    f32 h1 = time;
    if (isDirect != 0) {
        sub_DllField_0008D340(&self->m_1bc[0], &self->m_6c, View(self), isReset_in, self->m_2c, h1);
        sub_DllField_0008D340(&self->m_1bc[1], pTarget, View(self), isReset_in, self->m_2c, h1);
        return;
    }
    for (s32 i = 0; i < 2; i++) {
        Vec3 * h0_0;
        f32 width = self->m_2c;
        Unk_DllField_flow_0008C0BC_A0 *point = &self->m_1bc[i];
        if (point->m_50 != 1) {
            sub_DllField_00000330(0, 0, 0);
        }
        if (point->m_50 == 1) {
            f32 k_4;
            f32 t = sub_DllField_00000FD0(width, 0.2617994f, 0.5235988f);
            f32 k_3 = 0.07f;
            f32 k_2 = 0.03f;
            f32 k_5 = 0.06f;
            k_4 = 0.06f;
            f32 k = 0.03f;
            Unk_DllField_flow_0008C0BC_A0 * h0_1 = point;
            f32 k_6 = 0.06f;
            reinterpret_cast<Vec3 &>(h0_1->m_58) = sub_DllField_0008D2AC(Vec3Init(k, k_2, k_3), Vec3Init(k_4, k_5, k_6), t);
        }
        h0_0 = &self->m_6c;
        f32 outWidth;
        f32 outHeight;
        sub_DllField_0008CC9C(point, &outWidth, &outHeight, h0_0, h1, View(self), isReset_in);
    }
}
