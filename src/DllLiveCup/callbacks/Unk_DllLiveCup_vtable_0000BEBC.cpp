#include "DllLiveCup/Unk_DllLiveCup_vtable_0000BEBC.h"
#include "proto/sub_0044FC88.h"

//! DllLiveCup:0x00005D6C _ZN30Unk_DllLiveCup_vtable_0000BEBC8UiEvent3Ev
//! DllLiveCup:0x0000A070 _ZThn76_N30Unk_DllLiveCup_vtable_0000BEBC8UiEvent3Ev
void Unk_DllLiveCup_vtable_0000BEBC::UiEvent3()
{
    if (m_34 == 7) {
        sub_0044FC88(0x60000, 0, -1, 0);
        m_34 = 6;
    }
}

//! DllLiveCup:0x00005E60 _ZN30Unk_DllLiveCup_vtable_0000BEBC8UiEvent1Ev
//! DllLiveCup:0x0000A164 _ZThn76_N30Unk_DllLiveCup_vtable_0000BEBC8UiEvent1Ev
void Unk_DllLiveCup_vtable_0000BEBC::UiEvent1()
{
    if (m_34 == 1) {
        m_34 = 2;
    } else if (m_34 == 3) {
        m_34 = 0;
    } else if (m_34 == 0xc || m_34 == 0xf || m_34 == 0x12) {
        m_38 = 1;
        m_39 = 0x12;
    }
}
