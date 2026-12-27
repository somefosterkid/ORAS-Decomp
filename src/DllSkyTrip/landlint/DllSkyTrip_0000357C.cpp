//! DllSkyTrip:0x0000357C sub_DllSkyTrip_0000357C
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_Flyer.h"

extern "C" void sub_DllSkyTrip_0000357C(Unk_DllSkyTrip_FlyerCamera *self) {
    Unk_DllSkyTrip_Flyer *flyer = self->m_2c;
    if (flyer->IsFlight(3) || flyer->IsFlight(4)) {
        self->SetMode(2);
    } else if (flyer->m_84 == 8 || flyer->m_84 == 9) {
        self->SetMode(1);
    }
}
