#include "DllLiveCup/Unk_DllLiveCup_vtable_0000BE3C.h"
#include "proto/sub_0044FC88.h"

//! DllLiveCup:0x00004060 _ZN30Unk_DllLiveCup_vtable_0000BE3C8UiEvent2Ev
//! DllLiveCup:0x00009F0C _ZThn76_N30Unk_DllLiveCup_vtable_0000BE3C8UiEvent2Ev
void Unk_DllLiveCup_vtable_0000BE3C::UiEvent2()
{
    if (m_34 == 2) {
        sub_0044FC88(0x60000, 0, -1, 0);
        m_34 = 3;
    }
}

//! DllLiveCup:0x00004094 _ZN30Unk_DllLiveCup_vtable_0000BE3C8UiEvent1Ev
//! DllLiveCup:0x00009F40 _ZThn76_N30Unk_DllLiveCup_vtable_0000BE3C8UiEvent1Ev
void Unk_DllLiveCup_vtable_0000BE3C::UiEvent1()
{
    if (m_34 == 4) {
        m_34 = 1;
    }
}
