//! DllSkyTrip:0x00008500 sub_DllSkyTrip_00008500
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_this_000041CC.h"
#include "DllSkyTrip/sub_DllSkyTrip_00006C58.h"

extern "C" void sub_DllSkyTrip_00008500(Unk_DllSkyTrip_this_000041CC *self)
{
    u8 next;
    switch (self->m_2) {
    case 0:
        next = self->m_1 == 1 ? 8 : 9;
        { u8 *at = &self->m_85; *at = next; }  // needed for the match
        self->m_2 = 1;
    case 1:
        self->m_24 = self->m_24 * 0.5;
        self->m_38 = self->m_38 * 0.5;
        self->m_60 = self->m_60 * 0.95;
        break;
    }
    sub_DllSkyTrip_00006C58(self);
}
