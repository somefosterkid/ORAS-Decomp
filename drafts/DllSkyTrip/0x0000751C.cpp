//@flags: fpreg
//! DllSkyTrip:0x0000751C sub_DllSkyTrip_0000751C
#include "types.h"
#include "DllSkyTrip/Mtx33fMul.h"
#include "DllSkyTrip/Unk_DllSkyTrip_this_000041CC.h"

extern "C" {
void sub_DllSkyTrip_0000C830(Unk_DllSkyTrip_this_000041CC *self, Mtx33f *out, f32 x, f32 y, f32 z);
void sub_DllSkyTrip_000004E8(Vec3 *out, const Mtx33f *m, const Vec3 *v);
}

extern "C" void sub_DllSkyTrip_0000751C(void *a0) {
    Unk_DllSkyTrip_this_000041CC *self = static_cast<Unk_DllSkyTrip_this_000041CC *>(a0);
    Mtx33f base;
    Mtx33f tilt;
    sub_DllSkyTrip_0000C830(self, &base, self->m_28, self->m_24, self->m_2C);
    sub_DllSkyTrip_0000C830(self, &tilt, self->m_34, self->m_30, self->m_38);
    Mtx33fMul(&self->m_3C, base, tilt);
    for (u32 i = 0; i < 2; i++) {
        SkyTripModelCtl *model = self->m_B4[i];
        if (model == 0) {
            sub_DllSkyTrip_00000188(0, 0, 0);
            return;
        }
        model->SetRotation(self->m_3C);
    }
    Vec3 up;
    up.Set(0.0f, 1.0f, 0.0f);
    sub_DllSkyTrip_000004E8(&self->m_6C, &self->m_3C, &up);
}
