//@flags: fpreg
#include "Unk_main_vtable_005DDA9C.h"
#include "Unk_main_vtable_005DDFBC.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DF70.h"

//! DllSkyTrip:0x000038F0 Unk_DllSkyTrip_vtable_0000DF70::~Unk_DllSkyTrip_vtable_0000DF70@D1
//! DllSkyTrip:0x0000385C Unk_DllSkyTrip_vtable_0000DF70::~Unk_DllSkyTrip_vtable_0000DF70@D0
Unk_DllSkyTrip_vtable_0000DF70::~Unk_DllSkyTrip_vtable_0000DF70()
{
    for (u32 i = 0; i < 3; i++) {
        if (m_1c[i] != 0) {
            delete m_1c[i];
            m_1c[i] = 0;
        }
    }
    if (m_14 != 0) {
        delete m_14;
        m_14 = 0;
    }
    if (m_18 != 0) {
        delete m_18;
        m_18 = 0;
    }
    m_28 = 0;
    m_2c = 0;
}
