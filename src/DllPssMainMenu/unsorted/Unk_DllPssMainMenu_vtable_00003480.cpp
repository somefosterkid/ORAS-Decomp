#include "DllPssMainMenu/Unk_DllPssMainMenu_vtable_00003480.h"

//! DllPssMainMenu:0x00002258 Unk_DllPssMainMenu_vtable_000034ACD2Ev
//! DllPssMainMenu:0x000021E4 Unk_DllPssMainMenu_vtable_00003480D2Ev
//! DllPssMainMenu:0x000021AC Unk_DllPssMainMenu_vtable_00003480D0Ev
Unk_DllPssMainMenu_vtable_00003480::~Unk_DllPssMainMenu_vtable_00003480() {}

// 0x1FDC: regs-only DIFFER (w/r4-r5 swapped), permute 1 min no match
u32 Unk_DllPssMainMenu_vtable_00003480::vf3()
{
    PssMainMenuWork* w = m_work;
    u32 r = f_DllPssMainMenu_000007A0(w);
    if (w->m_sub)
        w->m_sub->vf8();
    return r == 0;
}

//! DllPssMainMenu:0x00002050 _ZN34Unk_DllPssMainMenu_vtable_000034803vf4Ev
void Unk_DllPssMainMenu_vtable_00003480::vf4()
{
    PssMainMenuWork* w = m_work;
    if (w->m_state != 6 && w->m_state != 7) {
        if (w->m_sub)
            w->m_sub->vf9();
        PssMainMenuHandler* h = w->m_handlerA;
        if (!h)
            h = w->m_handlerC;
        if (!h)
            h = w->m_handlerB;
        if (h)
            h->vf4(w->m_arg);
    }
}
