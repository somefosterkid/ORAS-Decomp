#include "DllLiveCup/Unk_DllLiveCup_vtable_0000BF84.h"
#include "proto/sub_0044FC88.h"

//! DllLiveCup:0x00007648 _ZN30Unk_DllLiveCup_vtable_0000BF848UiEvent2Ev
//! DllLiveCup:0x0000A3A4 _ZThn76_N30Unk_DllLiveCup_vtable_0000BF848UiEvent2Ev
void Unk_DllLiveCup_vtable_0000BF84::UiEvent2()
{
    if (m_34 - 1 < 0xC && m_5a == 1) {
        sub_0044FC88(0x60003, 0, -1, 0);
        m_5a = 2;
    }
}

//! DllLiveCup:0x00007690 _ZN30Unk_DllLiveCup_vtable_0000BF848UiEvent1Ev
//! DllLiveCup:0x0000A3EC _ZThn76_N30Unk_DllLiveCup_vtable_0000BF848UiEvent1Ev
void Unk_DllLiveCup_vtable_0000BF84::UiEvent1()
{
    if (m_34 - 1 < 0xC && m_5a == 3) {
        m_5a = 0;
    }
}
