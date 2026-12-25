//@flags: fpreg
//! DllSkyTrip:0x000042E4 sub_DllSkyTrip_000042E4
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_this_000041CC.h"
#include "DllSkyTrip/sub_DllSkyTrip_00000290.h"

extern "C" f32 data_DllSkyTrip_00011468;

extern "C" void sub_DllSkyTrip_000042E4(Unk_DllSkyTrip_this_000041CC *self) {
    switch (self->m_1) {
    case 0:
        self->m_85 = 11;
        self->m_1 = 1;
        break;
    case 1:
        if (self->m_B4[0]->IsAnimDone(0)) {
            u8 zero = 0;
            u8 one = 1;
            self->m_1 = zero;
            self->m_2 = zero;
            self->m_0 = one;
        }
        break;
    }
    self->m_60 = 0.0f;
    self->m_24 -= self->m_24 * data_DllSkyTrip_00011468;
    self->m_38 -= self->m_38 * 0.2f;
    for (u32 i = 0; i < 2; i++) {
        sub_DllSkyTrip_00000290(self->m_B4[i], &self->m_C);
    }
    sub_DllSkyTrip_0000751C(self);
}
