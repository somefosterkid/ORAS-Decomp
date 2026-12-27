//! DllSkyTrip:0x00008458 _ZN30Unk_DllSkyTrip_vtable_0000DF10D1Ev
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DF10.h"

Unk_DllSkyTrip_vtable_0000DF10::~Unk_DllSkyTrip_vtable_0000DF10()
{
    if (m_10 != 0) {
        m_10->vf1();
        m_10 = 0;
    }
    if (m_14 != 0) {
        m_14->vf1();
        m_14 = 0;
    }
    if (m_18 != 0) {
        m_18->vf1();
        m_18 = 0;
    }
}
