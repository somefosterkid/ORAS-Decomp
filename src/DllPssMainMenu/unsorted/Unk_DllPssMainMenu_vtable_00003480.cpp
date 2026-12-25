#include "DllPssMainMenu/Unk_DllPssMainMenu_vtable_00003480.h"

//! DllPssMainMenu:0x00002258 Unk_DllPssMainMenu_vtable_000034ACD2Ev
//! DllPssMainMenu:0x000021E4 Unk_DllPssMainMenu_vtable_00003480D2Ev
//! DllPssMainMenu:0x000021AC Unk_DllPssMainMenu_vtable_00003480D0Ev
Unk_DllPssMainMenu_vtable_00003480::~Unk_DllPssMainMenu_vtable_00003480() {}

//! DllPssMainMenu:0x00001FDC _ZN34Unk_DllPssMainMenu_vtable_000034803vf3Ev
u32 Unk_DllPssMainMenu_vtable_00003480::vf3()
{
    Unk_DllPssMainMenu_vtable_000033D0* t = m_work;
    Unk_DllPssMainMenu_vtable_000033D0* w = t;
    u32 r = f_DllPssMainMenu_000007A0(w);
    if (w->m_4)
        w->m_4->vf8();
    if (r)
        return 0;
    return 1;
}

//! DllPssMainMenu:0x00002050 _ZN34Unk_DllPssMainMenu_vtable_000034803vf4Ev
void Unk_DllPssMainMenu_vtable_00003480::vf4()
{
    Unk_DllPssMainMenu_vtable_000033D0* w = m_work;
    if (w->m_24 != 6 && w->m_24 != 7) {
        if (w->m_4)
            w->m_4->vf9();
        PssMainMenuHandler* h = w->m_48;
        if (!h)
            h = w->m_8c;
        if (!h)
            h = w->m_4c;
        if (h)
            h->vf4(w->m_28);
    }
}
