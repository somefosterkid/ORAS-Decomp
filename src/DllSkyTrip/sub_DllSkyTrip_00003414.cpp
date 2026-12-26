//! DllSkyTrip:0x00003414 sub_DllSkyTrip_00003414
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_struct_00002BEC.h"

static __forceinline void SetState(Unk_DllSkyTrip_struct_00002BEC *self, u8 s)
{
    self->m_5 = 0;
    self->m_6 = 0;
    self->m_4 = s;
}

extern "C" void sub_DllSkyTrip_00003414(Unk_DllSkyTrip_struct_00002BEC *self)
{
    u8 mode = *self->m_2c;
    if (mode != 2 && mode != 3) {
        if (mode == 4) {
            SetState(self, 3);
        } else {
            SetState(self, 1);
        }
    }
}
