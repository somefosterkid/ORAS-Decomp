//@flags: fpregO2
//! DllSkyTrip:0x00002134 sub_DllSkyTrip_00002134
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_g4830.h"

extern "C" void sub_DllSkyTrip_00002134(Unk_DllSkyTrip_Obj_00002134 *self)
{
    u32 i;
    Unk_DllSkyTrip_Obj_00002134::Parts *parts = &self->m_8;
    self->m_4 = 0;
    if (parts->m_0 != 0) {
        delete parts->m_0;
        parts->m_0 = 0;
    }
    i = 0;
    do {
        if (parts->m_4[i] != 0) {
            delete parts->m_4[i];
            parts->m_4[i] = 0;
        }
        i = i + 1;
    } while (i < 4);
    parts->m_14 = 0;
}
