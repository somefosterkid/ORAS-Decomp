//! DllSkyTrip:0x00003024 sub_DllSkyTrip_00003024
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_g4830.h"

extern "C" void sub_DllSkyTrip_00003024(Unk_DllSkyTrip_Obj_00003024 *self)
{
    s8 next;
    u8 state = *self->m_2C;
    if (state != 5) {
        self->m_5 = 0;
        if (state == 6) {
            next = 5;
            self->m_6 = 0;
        } else {
            next = 0;
            self->m_6 = 0;
        }
        self->m_4 = next;
    }
}
