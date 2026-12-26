//@flags: fpreg
//! DllSkyTrip:0x000050EC sub_DllSkyTrip_000050EC
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_this_000041CC.h"
#include "DllSkyTrip/sub_DllSkyTrip_00000290.h"
#include "DllSkyTrip/sub_DllSkyTrip_00000370.h"
extern f32 data_DllSkyTrip_00011468;

static inline void Part_sub_DllSkyTrip_000050EC(Unk_DllSkyTrip_this_000041CC *self, u32 index) {
    do {
        sub_DllSkyTrip_00000290(self->m_B4[index], &self->m_C);
        index += 1;
    } while (index < 2U);
    sub_DllSkyTrip_0000751C(self);
}
extern "C" void sub_DllSkyTrip_000050EC(Unk_DllSkyTrip_this_000041CC *self, s32 value) {
    u32 value2;
    if (self->m_84 == 1) {
        SkyTripModelCtl *skyTripModelCtl = self->m_B4[0];
        if (skyTripModelCtl->IsAnimDone(0) != 0) {
            self->m_85 = 0;
        }
    } else if (self->m_84 != 0) {
        self->m_85 = 0;
    } else {
        if (self->m_B4[0]->GetFrame(0) == 0.0f) {
            value2 = sub_DllSkyTrip_00000370();
            if ((((u32) value2 % 3U)) != 0) {
            } else {
                self->m_85 = 1;
            }
        }
    }
    self->m_60 = 0.0f;
    self->m_24 = self->m_24 - (self->m_24 * data_DllSkyTrip_00011468);
    self->m_38 = self->m_38 - (self->m_38 * 0.2f);
    Part_sub_DllSkyTrip_000050EC(self, 0);
}
