//@flags: fpregO2
//! DllSkyTrip:0x00006C58 sub_DllSkyTrip_00006C58
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_this_000041CC.h"

extern "C" void sub_DllSkyTrip_00000290(SkyTripModelCtl *model, Vec3 *pos);
extern "C" u32 sub_DllSkyTrip_00000370(void);
extern f32 data_DllSkyTrip_00011468;
extern "C" void sub_DllSkyTrip_0000704C(Unk_DllSkyTrip_this_000041CC *self, Vec3 *v);
extern "C" void sub_DllSkyTrip_000077B8(Unk_DllSkyTrip_this_000041CC *self);

extern "C" void sub_DllSkyTrip_00006C58(Unk_DllSkyTrip_this_000041CC *self) {
        Vec3Init dir(0.0f, 0.0f, 1.0f);
        sub_DllSkyTrip_0000704C(self, &dir);
        self->m_18 = self->m_C;
        const f32 &speed = self->m_60;
        f32 y = dir.y * speed;
        f32 z = dir.z * speed;
        {
            f32 x = dir.x * speed;
            f32 *px = &self->m_C.x;
            *px = *px + x;
        }
        self->m_C.y = self->m_C.y + y;
        self->m_C.z = self->m_C.z + z;
        sub_DllSkyTrip_000077B8(self);
        for (u32 i = 0; i < 2; i++) {
            sub_DllSkyTrip_00000290(self->m_B4[i], &self->m_C);
        }
        sub_DllSkyTrip_0000751C(self);
}
