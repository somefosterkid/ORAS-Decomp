//! DllField:0x0008D340 sub_DllField_0008D340
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/sub_DllField_00000FD0.h"
#include "DllField/sub_DllField_0008D2AC.h"
#include "DllField/sub_DllField_0008CC9C.h"

extern "C" void sub_DllField_0008D340(Unk_DllField_flow_0008C0BC_A0 *self, const Vec3 *target, const Unk_DllField_FollowView *view, s32 flag, f32 distance, f32 rate) {
    f32 outX;
    f32 outY;
    if (self->m_50 == 1 || (sub_DllField_00000330(0, 0, 0), self->m_50 == 1)) {
        Vec3 v1;
        Vec3 v2;
        Vec3 out;
        f32 t = sub_DllField_00000FD0(distance, 0.2617994f, 0.5235988f);
        f32 k = 0.06f;
        v1.Set(0.03f, 0.03f, 0.07f);
        v2.Set(k, k, k);
        sub_DllField_0008D2AC(&out, &v1, &v2, t);
        self->m_58 = out;
    }
    sub_DllField_0008CC9C(self, &outX, &outY, target, rate, view, flag);
}
